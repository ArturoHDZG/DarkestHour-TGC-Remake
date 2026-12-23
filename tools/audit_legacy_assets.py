#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Legacy / Unused Asset Auditor & Indexed Quarantine Manager (tools/audit_legacy_assets.py).

Phase 1 (Read-only audit):
  python3 tools/audit_legacy_assets.py --report

Phase 2 (Indexed move to legacy/ preserving mirror structure):
  python3 tools/audit_legacy_assets.py --move --tier A
  python3 tools/audit_legacy_assets.py --move --tier A,B --categories config_ledgers,scenarios_archive

Lookup & Restore:
  python3 tools/audit_legacy_assets.py --search <query>
  python3 tools/audit_legacy_assets.py --restore <path_or_substring>

Safety rules (Europa Engine / Darkest Hour):
  - Never touches mod/db/events/ automatically (already 574/574 registered).
  - Handles implicit DH conventions: leader/minister/team pics, <tag>_model_X_Y.bmp,
    music playlists without extensions, case-insensitive event pictures, and dynamic skins/flags.
  - Classifies findings into 3 strict confidence tiers:
      A = Safe dev logs / archive folders / stray junk (zero runtime impact)
      B = High-confidence orphans verified against full reference graph
      C = Grey zone / manual review only (never auto-moved)
"""

import argparse
import collections
import datetime
import hashlib
import json
import os
import re
import shutil
import sys

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MOD_ROOT = os.path.join(REPO_ROOT, "mod")
LEGACY_ROOT = os.path.join(REPO_ROOT, "legacy")
MANIFEST_JSON = os.path.join(LEGACY_ROOT, "LEGACY_MANIFEST.json")
LEGACY_INDEX_MD = os.path.join(LEGACY_ROOT, "INDEX.md")
REPORT_MD = os.path.join(REPO_ROOT, "docs", "LEGACY_AUDIT_REPORT.md")
CACHE_JSON = os.path.join(REPO_ROOT, "tools", "cache", "legacy_audit.json")

META_TAGS = {"MIN", "REB", "ALI", "END", "U00", "U07", "DEFAULT"}
JUNK_NAMES = {
    ".ds_store", "thumbs.db", "desktop.ini", "ehthumbs.db",
    "savedebug.txt", "settings.cfg",
}
JUNK_EXTS = {".bak", ".old", ".orig", ".tmp", ".swp", ".swo", ".psd", ".xcf", ".zip", ".rar", ".7z"}
AUDIO_EXTS = {".mp3", ".wav", ".ogg", ".wma"}
IMG_EXTS = {".bmp", ".png", ".jpg", ".jpeg", ".gif", ".tga"}


def rel_mod(path: str) -> str:
    return os.path.relpath(path, REPO_ROOT).replace("\\", "/")


def human_size(num: int) -> str:
    for unit in ("B", "KB", "MB", "GB"):
        if num < 1024 or unit == "GB":
            return f"{num:.1f} {unit}" if unit != "B" else f"{num} B"
        num /= 1024.0
    return f"{num} B"


def sha256_file(path: str) -> str:
    h = hashlib.sha256()
    with open(path, "rb") as f:
        while True:
            chunk = f.read(65536)
            if not chunk:
                break
            h.update(chunk)
    return h.hexdigest()


def read_text(path: str) -> str:
    with open(path, "r", encoding="latin-1", errors="ignore") as f:
        return f.read()


def load_valid_tags() -> set:
    tags = set(META_TAGS)
    cc_path = os.path.join(MOD_ROOT, "db", "country.csv")
    if os.path.isfile(cc_path):
        for line in read_text(cc_path).splitlines():
            s = line.strip()
            if not s or s.startswith("#") or s.lower().startswith("country;"):
                continue
            tag = s.split(";", 1)[0].strip().upper()
            if re.fullmatch(r"[A-Z0-9]{2,3}", tag):
                tags.add(tag)
    return tags


def load_db_index_list(filename: str) -> set:
    p = os.path.join(MOD_ROOT, "db", filename)
    out = set()
    if not os.path.isfile(p):
        return out
    for line in read_text(p).splitlines():
        s = line.split("#", 1)[0].strip().replace("\\", "/")
        if s:
            out.add(os.path.basename(s).lower())
    return out


def collect_all_event_and_scenario_text() -> tuple:
    """Returns (event_pics_refs, ai_refs, song_refs, include_refs, pic_refs, tech_pic_refs)."""
    event_pics = set()
    ai_refs = set()
    song_refs = set()
    include_refs = set()
    pic_refs = set()
    tech_refs = set()

    re_pic = re.compile(r'\bpicture\s*=\s*"?([^"\r\n#};]+)', re.IGNORECASE)
    re_style_pic = re.compile(r'\b(?:image|pic|sprite|loadscreen|background|propaganda|panel)\s*=\s*"?([^"\r\n#};]+)', re.IGNORECASE)
    re_ai = re.compile(r'\b(?:switch|ai)\s*=\s*"?([^"\r\n#};]+\.ai)"?', re.IGNORECASE)
    re_ai_cmd = re.compile(r'\btype\s*=\s*ai\b[^}\r\n]*\bwhich\s*=\s*"?([^"\r\n#};]+)"?', re.IGNORECASE)
    re_songs = re.compile(r'\btype\s*=\s*songs\b[^}\r\n]*\bwhich\s*=\s*"?([^"\r\n#};]+)"?', re.IGNORECASE)
    re_inc = re.compile(r'\binclude\s*=\s*"?([^"\r\n#};]+)"?', re.IGNORECASE)

    def scan_text(txt: str, is_tech: bool = False):
        for m in re_pic.finditer(txt):
            val = m.group(1).strip().replace("\\", "/").lower()
            base = os.path.basename(val)
            stem = os.path.splitext(base)[0]
            event_pics.add(base)
            event_pics.add(stem)
            pic_refs.add(base)
            pic_refs.add(stem)
            if is_tech:
                tech_refs.add(base)
                tech_refs.add(stem)
        for m in re_style_pic.finditer(txt):
            val = m.group(1).strip().replace("\\", "/").lower()
            base = os.path.basename(val)
            stem = os.path.splitext(base)[0]
            event_pics.add(base)
            event_pics.add(stem)
            pic_refs.add(base)
            pic_refs.add(stem)
            # scenario data refs
            include_refs.add(val)
            include_refs.add(base)
        for m in re_ai.finditer(txt):
            val = m.group(1).strip().replace("\\", "/").lower().lstrip("/")
            if val.startswith("ai/"):
                val = val[3:]
            ai_refs.add(val)
            ai_refs.add(os.path.basename(val))
        for m in re_ai_cmd.finditer(txt):
            val = m.group(1).strip().replace("\\", "/").lower().lstrip("/")
            if val.startswith("ai/"):
                val = val[3:]
            ai_refs.add(val)
            ai_refs.add(os.path.basename(val))
        for m in re_songs.finditer(txt):
            val = m.group(1).strip().replace("\\", "/").lower()
            song_refs.add(os.path.basename(val))
            song_refs.add(os.path.splitext(os.path.basename(val))[0])
        for m in re_inc.finditer(txt):
            val = m.group(1).strip().replace("\\", "/").lower().lstrip("/")
            include_refs.add(val)
            include_refs.add(os.path.basename(val))

    # Events
    ev_dir = os.path.join(MOD_ROOT, "db", "events")
    for root, _, files in os.walk(ev_dir):
        for fn in files:
            if fn.lower().endswith(".txt"):
                scan_text(read_text(os.path.join(root, fn)))

    # Tech files
    tech_dir = os.path.join(MOD_ROOT, "db", "tech")
    for fn in os.listdir(tech_dir):
        if fn.lower().endswith(".txt"):
            scan_text(read_text(os.path.join(tech_dir, fn)), is_tech=True)

    # Scenarios (.eug, .inc, .txt)
    sc_dir = os.path.join(MOD_ROOT, "scenarios")
    for root, _, files in os.walk(sc_dir):
        if "/archive" in root.replace("\\", "/").lower():
            continue
        for fn in files:
            if fn.lower().endswith((".eug", ".inc", ".txt")):
                scan_text(read_text(os.path.join(root, fn)))

    # Also scan AI files for recursive switch/ai references
    ai_dir = os.path.join(MOD_ROOT, "ai")
    for root, _, files in os.walk(ai_dir):
        for fn in files:
            if fn.lower().endswith(".ai"):
                txt = read_text(os.path.join(root, fn))
                for m in re_ai.finditer(txt):
                    val = m.group(1).strip().replace("\\", "/").lower().lstrip("/")
                    if val.startswith("ai/"):
                        val = val[3:]
                    ai_refs.add(val)
                    ai_refs.add(os.path.basename(val))

    return event_pics, ai_refs, song_refs, include_refs, pic_refs, tech_refs


def collect_db_portrait_refs() -> tuple:
    """Returns (all_pics_lower, leader_ids, minister_ids, team_ids)."""
    pics = set()
    leader_ids = set()
    minister_ids = set()
    team_ids = set()

    # Leaders CSV: Col 1=ID, Col 14=Picture
    ld_dir = os.path.join(MOD_ROOT, "db", "leaders")
    for fn in os.listdir(ld_dir):
        if not fn.lower().endswith(".csv"):
            continue
        for line in read_text(os.path.join(ld_dir, fn)).splitlines():
            cols = line.split(";")
            if len(cols) > 14 and cols[1].strip().isdigit():
                leader_ids.add(cols[1].strip())
                pv = cols[14].strip().lower()
                if pv:
                    pics.add(pv)
                    pics.add(os.path.splitext(pv)[0])
                    pics.add(f"{os.path.splitext(pv)[0]}.bmp")

    # Ministers CSV: Col 0=ID, Col 9=Picturename
    mn_dir = os.path.join(MOD_ROOT, "db", "ministers")
    for fn in os.listdir(mn_dir):
        if not fn.lower().endswith(".csv"):
            continue
        for line in read_text(os.path.join(mn_dir, fn)).splitlines():
            cols = line.split(";")
            if len(cols) > 9 and cols[0].strip().isdigit():
                minister_ids.add(cols[0].strip())
                pv = cols[9].strip().lower()
                if pv:
                    pics.add(pv)
                    pics.add(os.path.splitext(pv)[0])
                    pics.add(f"{os.path.splitext(pv)[0]}.bmp")

    # Tech Teams CSV: Col 0=ID, Col 2=Pic Name
    tm_dir = os.path.join(MOD_ROOT, "db", "tech", "teams")
    if os.path.isdir(tm_dir):
        team_files = [os.path.join(tm_dir, fn) for fn in os.listdir(tm_dir) if fn.lower().endswith(".csv")]
    else:
        team_files = [os.path.join(MOD_ROOT, "db", "tech", fn) for fn in os.listdir(os.path.join(MOD_ROOT, "db", "tech")) if fn.lower().endswith(".csv")]
    for p in team_files:
        for line in read_text(p).splitlines():
            cols = line.split(";")
            if len(cols) > 2 and cols[0].strip().isdigit():
                team_ids.add(cols[0].strip())
                pv = cols[2].strip().lower()
                if pv:
                    pics.add(pv)
                    pics.add(os.path.splitext(pv)[0])
                    pics.add(f"{os.path.splitext(pv)[0]}.bmp")

    return pics, leader_ids, minister_ids, team_ids


def collect_music_playlist_refs() -> set:
    refs = set()
    music_dir = os.path.join(MOD_ROOT, "music")
    for fn in os.listdir(music_dir):
        if fn.lower().endswith(".txt"):
            for line in read_text(os.path.join(music_dir, fn)).splitlines():
                s = line.split("#", 1)[0].strip().lower()
                if s:
                    refs.add(s)
                    refs.add(os.path.splitext(s)[0])
    return refs


def collect_unit_model_limits() -> dict:
    """Returns dict mapping model_index_or_type -> info (for informational Tier C)."""
    div_dir = os.path.join(MOD_ROOT, "db", "units", "divisions")
    types = {}
    if os.path.isdir(div_dir):
        for fn in os.listdir(div_dir):
            if fn.lower().endswith(".txt"):
                txt = read_text(os.path.join(div_dir, fn))
                cnt = len(re.findall(r"\bmodel\s*=\s*\{", txt, re.IGNORECASE))
                types[os.path.splitext(fn)[0].lower()] = cnt
    return types


def run_audit() -> dict:
    valid_tags = load_valid_tags()
    valid_leaders_csv = load_db_index_list("leaders.txt")
    valid_ministers_csv = load_db_index_list("ministers.txt")
    valid_teams_csv = load_db_index_list("teams.txt")

    event_pics, ai_refs, song_refs, include_refs, pic_refs, tech_refs = collect_all_event_and_scenario_text()
    db_pics, leader_ids, minister_ids, team_ids = collect_db_portrait_refs()
    music_refs = collect_music_playlist_refs() | song_refs
    all_pic_refs = db_pics | pic_refs

    findings = []

    def add(path: str, tier: str, category: str, reason: str):
        if not os.path.isfile(path):
            return
        findings.append({
            "path": rel_mod(path),
            "tier": tier,
            "category": category,
            "reason": reason,
            "size": os.path.getsize(path),
        })

    seen_paths = set()

    def add_unique(path: str, tier: str, category: str, reason: str):
        rp = rel_mod(path)
        if rp in seen_paths or not os.path.isfile(path):
            return
        seen_paths.add(rp)
        add(path, tier, category, reason)

    # --- TIER A: Safe dev logs / archives / junk ---
    # 1. Normalization / ledger CSVs in mod/config/
    cfg_dir = os.path.join(MOD_ROOT, "config")
    for fn in sorted(os.listdir(cfg_dir)):
        fl = fn.lower()
        if fl.endswith(".csv") and ("ledger" in fl or "normalization" in fl):
            add_unique(os.path.join(cfg_dir, fn), "A", "config_ledgers", "Internal build/normalization CSV log (not read by Darkest Hour)")

    # 2. Any /archive/ directory inside mod/scenarios/
    sc_dir = os.path.join(MOD_ROOT, "scenarios")
    for root, dirs, files in os.walk(sc_dir):
        parts = [p.lower() for p in root.replace("\\", "/").split("/")]
        if "archive" in parts:
            for fn in sorted(files):
                add_unique(os.path.join(root, fn), "A", "scenarios_archive", "Archived/retired file inside scenarios/**/archive/")

    # 3. OS/editor junk & stray archives/backups inside mod/
    for root, dirs, files in os.walk(MOD_ROOT):
        for fn in files:
            fl = fn.lower()
            ext = os.path.splitext(fl)[1]
            if fl in JUNK_NAMES or ext in JUNK_EXTS:
                add_unique(os.path.join(root, fn), "A", "junk_backups", f"OS/editor/backup artifact ({fn})")

    # 4. Stray non-BMP reference images inside mod/gfx/interface/models/ (e.g., .jpg wikipedia downloads)
    models_dir = os.path.join(MOD_ROOT, "gfx", "interface", "models")
    if os.path.isdir(models_dir):
        for fn in sorted(os.listdir(models_dir)):
            ext = os.path.splitext(fn.lower())[1]
            if ext not in {".bmp"}:
                add_unique(os.path.join(models_dir, fn), "A", "models_non_bmp", f"Non-BMP stray file in gfx/interface/models/ (DH expects .bmp)")

    # --- TIER B: High-confidence verifiable orphans ---
    # 5. DB CSVs not listed in leaders.txt / ministers.txt / teams.txt
    ld_dir = os.path.join(MOD_ROOT, "db", "leaders")
    for fn in sorted(os.listdir(ld_dir)):
        if fn.lower().endswith(".csv") and fn.lower() not in valid_leaders_csv:
            add_unique(os.path.join(ld_dir, fn), "B", "db_unregistered_leaders", "CSV not registered in db/leaders.txt")

    mn_dir = os.path.join(MOD_ROOT, "db", "ministers")
    for fn in sorted(os.listdir(mn_dir)):
        if fn.lower().endswith(".csv") and fn.lower() not in valid_ministers_csv:
            add_unique(os.path.join(mn_dir, fn), "B", "db_unregistered_ministers", "CSV not registered in db/ministers.txt")

    tm_dir = os.path.join(MOD_ROOT, "db", "tech", "teams")
    if os.path.isdir(tm_dir):
        for fn in sorted(os.listdir(tm_dir)):
            if fn.lower().endswith(".csv") and fn.lower() not in valid_teams_csv:
                add_unique(os.path.join(tm_dir, fn), "B", "db_unregistered_teams", "CSV not registered in db/teams.txt")

    # 6. Scenarios .inc files in 1900/ or 1914/ not included anywhere (skipping archive/)
    for scen in ("1900", "1914"):
        sdir = os.path.join(sc_dir, scen)
        if not os.path.isdir(sdir):
            continue
        for root, _, files in os.walk(sdir):
            if "archive" in [p.lower() for p in root.replace("\\", "/").split("/")]:
                continue
            for fn in sorted(files):
                if not fn.lower().endswith(".inc"):
                    continue
                rel_s = os.path.relpath(os.path.join(root, fn), sc_dir).replace("\\", "/").lower()
                if rel_s not in include_refs and fn.lower() not in include_refs:
                    add_unique(os.path.join(root, fn), "B", "scenarios_unused_inc", f"Not referenced by any include = in scenarios/{scen}.eug or .inc")

    # 7. Scenarios/data/ files (legacy NWO bmps & propaganda not referenced by active countries/scenarios)
    sc_data = os.path.join(sc_dir, "data")
    if os.path.isdir(sc_data):
        for fn in sorted(os.listdir(sc_data)):
            fl = fn.lower()
            if fl.startswith("nwo_scenario_"):
                add_unique(os.path.join(sc_data, fn), "B", "scenarios_data_legacy_nwo", "Legacy NWO bookmark image (no matching scenario .eug)")
            elif fl.startswith("propaganda_"):
                m = re.match(r"propaganda_([a-z0-9]{2,3})(?:_(\d{4}|ww1))?\.bmp$", fl)
                if m:
                    tag = m.group(1).upper()
                    if tag not in valid_tags:
                        add_unique(os.path.join(sc_data, fn), "B", "scenarios_data_dead_tag", f"Propaganda image for unknown tag '{tag}'")
                    elif m.group(2) in {"1945", "1950", "1953", "1956", "1959", "1964", "1979"}:
                        add_unique(os.path.join(sc_data, fn), "C", "scenarios_data_future_propaganda", f"Future Cold War propaganda image ({m.group(2)}) — keep if planning Cold War scenarios")
            elif fl not in include_refs:
                add_unique(os.path.join(sc_data, fn), "C", "scenarios_data_unreferenced", "Unreferenced file in scenarios/data/ (manual review)")

    # 8. Unreferenced music tracks (check playlists + event songs)
    music_refs_norm = set(music_refs)
    for mr in list(music_refs):
        if mr.startswith("the "):
            music_refs_norm.add(mr[4:])
    music_dir = os.path.join(MOD_ROOT, "music")
    for fn in sorted(os.listdir(music_dir)):
        ext = os.path.splitext(fn.lower())[1]
        if ext in AUDIO_EXTS:
            stem = os.path.splitext(fn.lower())[0]
            stem_nothe = stem[4:] if stem.startswith("the ") else stem
            if fn.lower() not in music_refs_norm and stem not in music_refs_norm and stem_nothe not in music_refs_norm:
                add_unique(os.path.join(music_dir, fn), "B", "music_unreferenced", "Audio track not listed in any music/*.txt playlist or event")

    # 9. Unreferenced AI files (be careful: top-level <TAG>_*.ai may be loaded by engine/scenario)
    ai_dir = os.path.join(MOD_ROOT, "ai")
    for root, _, files in os.walk(ai_dir):
        for fn in sorted(files):
            if not fn.lower().endswith(".ai"):
                continue
            full_p = os.path.join(root, fn)
            rel_ai = os.path.relpath(full_p, ai_dir).replace("\\", "/").lower()
            fn_l = fn.lower()
            # Engine default patterns: <tag>_<year>.ai or default.ai or minor_default.ai
            if rel_ai in ai_refs or fn_l in ai_refs:
                continue
            if fn_l in {"default.ai", "minor_default.ai"}:
                continue
            # If inside switch/ or Majors/ or AAR/, unreferenced is high-confidence candidate; otherwise Tier C
            if "switch/" in rel_ai or "aar/" in rel_ai or "majors/" in rel_ai:
                add_unique(full_p, "B", "ai_unreferenced", "AI file not referenced in scenarios, events, or other AI files")
            else:
                add_unique(full_p, "C", "ai_other_unreferenced", "AI file not explicitly referenced (verify if loaded implicitly by tag/year)")

    # 10. Unreferenced event pictures in mod/gfx/events_pics/
    ep_dir = os.path.join(MOD_ROOT, "gfx", "events_pics")
    if os.path.isdir(ep_dir):
        for fn in sorted(os.listdir(ep_dir)):
            fl = fn.lower()
            ext = os.path.splitext(fl)[1]
            if ext not in IMG_EXTS:
                continue
            stem = os.path.splitext(fl)[0]
            if fl not in event_pics and stem not in event_pics:
                add_unique(os.path.join(ep_dir, fn), "B", "events_pics_unused", "No picture = reference found in db/events/, db/tech/, or scenarios/")

    # 11. Unreferenced portraits in mod/gfx/interface/pics/
    pics_dir = os.path.join(MOD_ROOT, "gfx", "interface", "pics")
    if os.path.isdir(pics_dir):
        for fn in sorted(os.listdir(pics_dir)):
            fl = fn.lower()
            ext = os.path.splitext(fl)[1]
            if ext not in IMG_EXTS:
                continue
            stem = os.path.splitext(fl)[0]
            if fl in all_pic_refs or stem in all_pic_refs:
                continue
            # Protect standard engine fallback names
            if any(k in stem for k in ("unknown", "empty", "minister_", "leader_", "no_pic", "blank", "generic", "prov_")):
                continue
            # Pure numeric portraits (like 100000.bmp) not matching any leader/minister/team ID or pic name
            if stem.isdigit():
                add_unique(os.path.join(pics_dir, fn), "B", "pics_orphan_numeric", "Numeric portrait not referenced by any leader, minister, team, or event")
            else:
                add_unique(os.path.join(pics_dir, fn), "B", "pics_orphan_named", "Named portrait/logo not referenced by any leader, minister, team, or event")

    # 12. Skins for nonexistent tags
    skins_dir = os.path.join(MOD_ROOT, "gfx", "skins")
    for entry in sorted(os.listdir(skins_dir)):
        ep = os.path.join(skins_dir, entry)
        if not os.path.isdir(ep):
            continue
        base_tag = entry.split("_", 1)[0].upper()
        if base_tag not in valid_tags and entry.upper() not in valid_tags:
            for root, _, files in os.walk(ep):
                for fn in sorted(files):
                    add_unique(os.path.join(root, fn), "B", "skins_dead_tag", f"Skin folder '{entry}' has no matching tag in db/country.csv")

    # 13. Models for nonexistent tags (ill_div_<TAG>_*, <TAG>_model_* — skip numeric generic ill_div_<unit_type>_<lvl>)
    if os.path.isdir(models_dir):
        for fn in sorted(os.listdir(models_dir)):
            fl = fn.lower()
            if not fl.endswith(".bmp"):
                continue
            tag = None
            m1 = re.match(r"^(?:ill_div|ill_brig|ill_unit)_([a-z][a-z0-9]{2})_", fl)
            m2 = re.match(r"^([a-z][a-z0-9]{2})_model_", fl)
            if m1:
                tag = m1.group(1).upper()
            elif m2:
                tag = m2.group(1).upper()
            if tag and tag not in valid_tags and tag not in {"AUX", "AIR", "NAV", "SEA", "INF", "CAV", "MOT", "MEC", "ARM", "MAR", "PAR", "MTN", "GAR", "MIL", "SUB", "TRA"}:
                add_unique(os.path.join(models_dir, fn), "B", "models_dead_tag", f"Model image for unknown tag '{tag}' (not in db/country.csv)")

    # --- TIER C: Grey zone / manual review only ---
    # 14. Unreferenced tech pictures in mod/gfx/interface/tech/
    tpic_dir = os.path.join(MOD_ROOT, "gfx", "interface", "tech")
    if os.path.isdir(tpic_dir):
        for fn in sorted(os.listdir(tpic_dir)):
            fl = fn.lower()
            stem = os.path.splitext(fl)[0]
            if stem in {"team_noteam"}:
                continue
            if fl not in tech_refs and stem not in tech_refs:
                add_unique(os.path.join(tpic_dir, fn), "C", "tech_pics_unreferenced", "Tech image not matched by literal picture = in db/tech/*.txt (DH may load by tech ID or future branch)")

    # 15. Map flags/shields/counters for unknown tags
    for sub in ("flags", "shields", "counters"):
        mdir = os.path.join(MOD_ROOT, "gfx", "map", sub)
        if not os.path.isdir(mdir):
            continue
        for fn in sorted(os.listdir(mdir)):
            fl = fn.lower()
            if not fl.endswith(".bmp"):
                continue
            m = re.match(r"^(?:flag|icon|shield|counter)_([a-z0-9]{2,3})(?:_|\.)", fl)
            if m:
                tag = m.group(1).upper()
                if tag not in valid_tags:
                    add_unique(os.path.join(mdir, fn), "C", f"map_{sub}_unknown_tag", f"Map graphic prefix tag '{tag}' not in db/country.csv (verify if alt-history/vanilla)")

    # 16. Empty directories inside mod/
    empty_dirs = []
    for root, dirs, files in os.walk(MOD_ROOT):
        if not dirs and not files:
            empty_dirs.append(rel_mod(root))

    # Summarize
    tier_stats = collections.defaultdict(lambda: {"count": 0, "bytes": 0})
    cat_stats = collections.defaultdict(lambda: {"tier": "", "count": 0, "bytes": 0})
    for f in findings:
        tier_stats[f["tier"]]["count"] += 1
        tier_stats[f["tier"]]["bytes"] += f["size"]
        c = cat_stats[f["category"]]
        c["tier"] = f["tier"]
        c["count"] += 1
        c["bytes"] += f["size"]

    result = {
        "generated_at": datetime.datetime.now(datetime.timezone.utc).isoformat(),
        "valid_tags_count": len(valid_tags),
        "empty_dirs": sorted(empty_dirs),
        "tier_summary": {k: dict(v) for k, v in sorted(tier_stats.items())},
        "category_summary": {k: dict(v) for k, v in sorted(cat_stats.items(), key=lambda kv: (kv[1]["tier"], -kv[1]["bytes"]))},
        "findings": findings,
    }
    return result


def write_report(data: dict):
    os.makedirs(os.path.dirname(CACHE_JSON), exist_ok=True)
    with open(CACHE_JSON, "w", encoding="utf-8") as f:
        json.dump(data, f, indent=2, ensure_ascii=False)

    os.makedirs(os.path.dirname(REPORT_MD), exist_ok=True)
    lines = [
        "# Legacy & Unused Assets Audit Report (Phase 1 — Read-Only)",
        "",
        f"- **Generated:** `{data['generated_at']}`",
        f"- **Valid tags (`db/country.csv` + meta):** `{data['valid_tags_count']}`",
        f"- **Empty directories inside `mod/`:** `{len(data['empty_dirs'])}`",
        "",
        "## Summary by Confidence Tier",
        "",
        "| Tier | Meaning | Files | Size |",
        "| :--- | :--- | ---: | ---: |",
    ]
    labels = {
        "A": "Safe dev logs / archives / stray junk (100% safe to move)",
        "B": "High-confidence verifiable orphans (review before moving)",
        "C": "Grey zone / manual review only (never auto-moved)",
    }
    total_c, total_b = 0, 0
    for t in ("A", "B", "C"):
        st = data["tier_summary"].get(t, {"count": 0, "bytes": 0})
        total_c += st["count"]
        total_b += st["bytes"]
        lines.append(f"| **{t}** | {labels[t]} | `{st['count']:,}` | **{human_size(st['bytes'])}** |")
    lines.append(f"| **TOTAL** | All flagged candidates | `{total_c:,}` | **{human_size(total_b)}** |")

    lines.extend([
        "",
        "## Breakdown by Category",
        "",
        "| Tier | Category | Files | Size | Sample Files |",
        "| :---: | :--- | ---: | ---: | :--- |",
    ])
    samples = collections.defaultdict(list)
    for item in data["findings"]:
        if len(samples[item["category"]]) < 3:
            samples[item["category"]].append(os.path.basename(item["path"]))

    for cat, st in data["category_summary"].items():
        smp = ", ".join(f"`{s}`" for s in samples[cat])
        lines.append(f"| **{st['tier']}** | `{cat}` | `{st['count']:,}` | {human_size(st['bytes'])} | {smp} |")

    if data["empty_dirs"]:
        lines.extend(["", "## Empty Directories Inside `mod/`", ""])
        for d in data["empty_dirs"][:50]:
            lines.append(f"- `{d}`")

    lines.extend([
        "",
        "## Next Step (Phase 2 — Nothing Has Been Moved Yet)",
        "",
        "Full file-level index saved to gitignored `tools/cache/legacy_audit.json`.",
        "",
        "Example commands once approved:",
        "- `python3 tools/audit_legacy_assets.py --move --tier A`",
        "- `python3 tools/audit_legacy_assets.py --move --tier A,B --categories config_ledgers,scenarios_archive,...`",
        "- `python3 tools/audit_legacy_assets.py --search <keyword>`",
        "- `python3 tools/audit_legacy_assets.py --restore <path_or_substr>`",
        "",
    ])
    with open(REPORT_MD, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def load_manifest() -> dict:
    if os.path.isfile(MANIFEST_JSON):
        with open(MANIFEST_JSON, "r", encoding="utf-8") as f:
            return json.load(f)
    return {"entries": []}


def save_manifest(manifest: dict):
    os.makedirs(LEGACY_ROOT, exist_ok=True)
    with open(MANIFEST_JSON, "w", encoding="utf-8") as f:
        json.dump(manifest, f, indent=2, ensure_ascii=False)

    # Human-readable INDEX.md grouped by category
    by_cat = collections.defaultdict(lambda: {"tier": "", "count": 0, "bytes": 0})
    for e in manifest["entries"]:
        c = by_cat[e["category"]]
        c["tier"] = e["tier"]
        c["count"] += 1
        c["bytes"] += e["size_bytes"]

    lines = [
        "# Legacy Assets Quarantine Index",
        "",
        f"Total archived assets: **`{len(manifest['entries']):,}`** (**{human_size(sum(e['size_bytes'] for e in manifest['entries']))}**)",
        "",
        "Use `python3 tools/audit_legacy_assets.py --search <text>` to locate files or `--restore <path>` to move any file back into `mod/`.",
        "",
        "| Tier | Category | Files | Size |",
        "| :---: | :--- | ---: | ---: |",
    ]
    for cat, st in sorted(by_cat.items(), key=lambda kv: (kv[1]["tier"], -kv[1]["bytes"])):
        lines.append(f"| **{st['tier']}** | `{cat}` | `{st['count']:,}` | {human_size(st['bytes'])} |")
    lines.append("")
    with open(LEGACY_INDEX_MD, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))


def cmd_move(tiers: set, categories: set):
    if not os.path.isfile(CACHE_JSON):
        data = run_audit()
        write_report(data)
    else:
        with open(CACHE_JSON, "r", encoding="utf-8") as f:
            data = json.load(f)

    manifest = load_manifest()
    existing = {e["original_path"] for e in manifest["entries"]}
    moved, moved_bytes = 0, 0
    now = datetime.datetime.now(datetime.timezone.utc).isoformat()

    for item in data["findings"]:
        if item["tier"] not in tiers:
            continue
        if categories and item["category"] not in categories:
            continue
        orig_rel = item["path"]
        if not orig_rel.startswith("mod/"):
            continue
        src = os.path.join(REPO_ROOT, orig_rel)
        if not os.path.isfile(src):
            continue
        dst_rel = "legacy/" + orig_rel[len("mod/"):]
        dst = os.path.join(REPO_ROOT, dst_rel)
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        digest = sha256_file(src)
        shutil.move(src, dst)
        if orig_rel not in existing:
            manifest["entries"].append({
                "original_path": orig_rel,
                "legacy_path": dst_rel,
                "tier": item["tier"],
                "category": item["category"],
                "reason": item["reason"],
                "size_bytes": item["size"],
                "sha256": digest,
                "moved_at": now,
            })
            existing.add(orig_rel)
        moved += 1
        moved_bytes += item["size"]

    # Clean empty dirs created by moves inside mod/
    removed_dirs = 0
    for root, dirs, files in os.walk(MOD_ROOT, topdown=False):
        if root == MOD_ROOT:
            continue
        if not dirs and not files:
            try:
                os.rmdir(root)
                removed_dirs += 1
            except OSError:
                pass

    save_manifest(manifest)
    print(f"MOVED: {moved:,} files ({human_size(moved_bytes)}) -> legacy/ | removed empty dirs: {removed_dirs}")


def cmd_search(query: str):
    q = query.lower()
    manifest = load_manifest()
    hits = [e for e in manifest["entries"] if q in e["original_path"].lower() or q in e["category"].lower() or q in e["reason"].lower()]
    print(f"Matches in legacy/ manifest: {len(hits)}")
    for e in hits[:50]:
        print(f"  [{e['tier']}] {e['category']:24s} {human_size(e['size_bytes']):>9s}  {e['original_path']}")


def cmd_restore(target: str):
    t = target.lower().replace("\\", "/")
    manifest = load_manifest()
    kept = []
    restored = 0
    for e in manifest["entries"]:
        if t in e["original_path"].lower() or t in e["legacy_path"].lower():
            src = os.path.join(REPO_ROOT, e["legacy_path"])
            dst = os.path.join(REPO_ROOT, e["original_path"])
            if os.path.isfile(src):
                os.makedirs(os.path.dirname(dst), exist_ok=True)
                shutil.move(src, dst)
                print(f"RESTORED: {e['legacy_path']} -> {e['original_path']}")
                restored += 1
            else:
                kept.append(e)
        else:
            kept.append(e)
    manifest["entries"] = kept
    save_manifest(manifest)
    print(f"Total restored: {restored}")


def main():
    parser = argparse.ArgumentParser(description="Audit and quarantine legacy/unused assets into legacy/.")
    parser.add_argument("--report", action="store_true", help="Run read-only scan and write docs/LEGACY_AUDIT_REPORT.md")
    parser.add_argument("--move", action="store_true", help="Move selected assets into legacy/ with manifest")
    parser.add_argument("--tier", default="A", help="Comma-separated tiers to move (default: A)")
    parser.add_argument("--categories", default="", help="Optional comma-separated category filter")
    parser.add_argument("--search", help="Search moved assets inside legacy/LEGACY_MANIFEST.json")
    parser.add_argument("--restore", help="Restore matching assets from legacy/ back to mod/")
    args = parser.parse_args()

    if args.search:
        cmd_search(args.search)
        return
    if args.restore:
        cmd_restore(args.restore)
        return
    if args.move:
        tiers = {t.strip().upper() for t in args.tier.split(",") if t.strip()}
        if "C" in tiers:
            print("WARNING: Tier C is manual review only; refusing to auto-move Tier C.", file=sys.stderr)
            tiers.discard("C")
        cats = {c.strip() for c in args.categories.split(",") if c.strip()}
        cmd_move(tiers, cats)
        return

    # Default: read-only report
    data = run_audit()
    write_report(data)
    print(f"REPORT SAVED: {rel_mod(REPORT_MD)} & {rel_mod(CACHE_JSON)}")
    for t in ("A", "B", "C"):
        st = data["tier_summary"].get(t, {"count": 0, "bytes": 0})
        print(f"  Tier {t}: {st['count']:>6,} files | {human_size(st['bytes']):>10s}")
    print(f"  Empty dirs: {len(data['empty_dirs'])}")
    print("\nTop categories:")
    for cat, st in data["category_summary"].items():
        print(f"  [{st['tier']}] {cat:32s} {st['count']:>6,} files | {human_size(st['bytes']):>10s}")


if __name__ == "__main__":
    main()
