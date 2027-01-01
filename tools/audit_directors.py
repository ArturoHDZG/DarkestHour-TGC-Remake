#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Master Directors, Decision Isolation, Staggered AI Chance & Revolt AI Coverage Audit.

Enforces 7 mandatory laws across closed eras & scenarios (extensible for future eras 3/4/5):
  1. Geopolitical Guard Check (Closed Eras):
     Any event outside official Director files with type = war|alliance|peace|
     make_puppet|country|independence must carry a Director/mode guard flag or
     be explicitly justified in SCRIPTED_ALLOWLIST.
  2. Geopolitical Decision Isolation (Closed Eras):
     Any geopolitical decision must be gated away from deterministic Director modes.
  3. Staggered Historical ai_chance Curve (Closed Eras):
     Multi-option gameplay events (2-4 options) must strictly follow:
       2 options -> 67/33 | 3 options -> 55/30/15 | 4 options -> 50/25/15/10
     (excluding deterministic 100/0..., Sandbox 50/50 transmutations, and Director menus).
  4. Zero default.ai / 100% Revolt & Tag-Switch AI Coverage (Global):
     - Every tag in mod/db/revolt.txt must be covered in Releasable_AI_Init.txt
       from 1900-01-01 with an existing real .ai file (never default.ai / minor_default.ai).
     - Every event with type = country must explicitly assign type = ai to an existing
       real .ai file (never default.ai / minor_default.ai).
     - Every event with type = independence must release a tag covered by
       Releasable_AI_Init.txt from 1900-01-01.
  5. Triggerless Blocks/ Events (Closed Eras):
     No narrative event in db/events/Blocks/ may lack a trigger block.
  6. Scenario Tech Prerequisites & Mutual Exclusions (All Scenarios):
     Every scenario .inc techapps must satisfy required prerequisites and zero deactivate_tech conflicts.
  7. Scenario Descriptions, Length Tiers & Header Pictures (All Current & Future Scenarios):
     - Every header picture = "..." must exist on disk (case-insensitive under mod/).
     - Every selectable country must have non-empty EN & ES text in config/scenario_text.csv
       with zero banned boilerplate ("Treaties of Versailles and Lausanne").
     - Top-10 header major powers must use an explicit scenario key (no _DESC fallback)
       sized 500-760 chars (EN & ES); secondary countries must be sized 240-460 chars (EN & ES).
  8. Country Name UI Width Gate (world_names.csv & darkest_hour.csv country variants):
     - Every EN & ES country/variant name must fit within "República Dominicana"
       (<= 20 chars, and <= proportional pixel width when DejaVuSans is available).

Exits 1 on any defect; exits 0 with "Status: PASSED [OK]" when 100% clean.
"""

import glob
import os
import re
import sys

# Extensible closed-era registry (add Era 3: 1923-1939, Era 4: 1939-1945, etc. as eras close)
CLOSED_ERAS = [
    ("Era 1 (1900-1914)", 1900, 1914),
    ("Era 2 (1914-1923)", 1914, 1923),
]

OFFICIAL_DIRECTOR_FILES = {
    "db/events/GLOBAL/Pre_WWI_Historical_Director.txt",
    "db/events/GLOBAL/WWI_Historical_Director.txt",
    "db/events/GLOBAL/WWI_Global_Theaters_And_Diplomacy.txt",
    "db/events/GLOBAL/Belle_Epoque_1900_1916_Chains.txt",
    "db/events/GLOBAL/Director_Continuity_Engine.txt",
    "db/events/GLOBAL/Sandbox_Dynamic_Engine.txt",
    "db/events/GLOBAL/Pax_Germanica_AltHistory.txt",
    "db/events/GLOBAL/WWII_Historical_Director.txt",
    "db/events/GLOBAL/ColdWar_Historical_Director.txt",
    "db/events/CHI/U74_Qing_Pax_Germanica.txt",
}

DIRECTOR_GUARD_FLAGS = (
    "force_historical_ww1",
    "force_cp_victory",
    "force_early_conflicts",
    "force_pre_ww1_crises",
    "force_sarajevo_crisis",
    "mode_sandbox",
    "semi_entente_ww1",
    "semi_cp_ww1",
    "force_interwar_geopolitics",
    "force_us_join",
)

# Explicit, justified allowlist of scripted historical / isolated regional civil-war events
# outside official Director files that legitimately execute geopolitical commands in Era 1-2.
SCRIPTED_ALLOWLIST = {
    211035: "October Revolution (RUS->SOV): core scripted WWI event triggered by WWI_Historical_Director in both branches",
    223135: "Finland independence during SOV-U08 war: core scripted event valid in both Historical and Pax Germanica",
    277006: "Mexican Revolution conclusion (U57->MEX): regional civil war resolution isolated from European Directors",
    278000: "Mexican Revolution conclusion (U58->MEX): regional civil war resolution isolated from European Directors",
    278001: "Mexican Revolution conclusion (U58 coalition->MEX): regional civil war resolution isolated from European Directors",
    279000: "Mexican Revolution conclusion (U59->MEX): regional civil war resolution isolated from European Directors",
    279001: "Mexican Revolution conclusion (U59 coalition->MEX): regional civil war resolution isolated from European Directors",
    122003: "Chinese Warlord Era (Guangxi Clique Collapses): internal Chinese civil war resolution",
    122005: "Chinese Warlord Era (CGX Victory): internal Chinese civil war resolution",
    134001: "Chinese Warlord Era (Nationalist Party Reformed): internal Chinese civil war transition",
    124036: "Death of the Great Chinese Empire (U74->UCH): guarded by NOT qing_pax_restored and paired with U74_Qing_Pax_Germanica",
    309042: "Chinese Warlord Era (Zhili Clique Destroyed): internal Chinese civil war resolution",
    271013: "Chinese Warlord Era (Anhui Clique Destroyed): internal Chinese civil war resolution",
    271014: "Chinese Warlord Era (Fengtian Clique Surrenders): internal Chinese civil war resolution",
}

DIRECTOR_MENU_IDS = {231700, 231034, 231036, 231870, 231880}

STAGGERED_CURVES = {
    2: [67, 33],
    3: [55, 30, 15],
    4: [50, 25, 15, 10],
}

GEO_EVENT_CMD_RE = re.compile(
    r"\btype\s*=\s*(war|alliance|peace|make_puppet|country|independence)\b", re.I
)
GEO_DECISION_CMD_RE = re.compile(
    r"\btype\s*=\s*(war|alliance|peace|make_puppet|country|independence|"
    r"leave_alliance|secedeprovince|secedearea|secederegion|inherit|end_puppet|end_mastery)\b",
    re.I,
)
FORBIDDEN_GENERIC_AI = {"default.ai", "minor_default.ai", "generic/default.ai"}

MONTH_MAP = {
    "january": 1, "february": 2, "march": 3, "april": 4, "may": 5, "june": 6,
    "july": 7, "august": 8, "september": 9, "october": 10, "november": 11, "december": 12,
}


def strip_comments(text):
    return "\n".join(line.split("#")[0] for line in text.splitlines())


def iter_event_blocks(clean_text):
    i = 0
    n = len(clean_text)
    while i < n:
        m = re.search(r"\bevent\s*=\s*\{", clean_text[i:])
        if not m:
            break
        s = i + m.start()
        b = i + m.end() - 1
        d = 0
        for j in range(b, n):
            ch = clean_text[j]
            if ch == "{":
                d += 1
            elif ch == "}":
                d -= 1
                if d == 0:
                    yield clean_text[s : j + 1]
                    i = j + 1
                    break
        else:
            break


def parse_date_tuple(blk, key):
    m = re.search(rf"\b{key}\s*=\s*\{{([^}}]+)\}}", blk, re.I)
    if not m:
        return None
    inner = m.group(1)
    ym = re.search(r"\byear\s*=\s*(\d+)", inner, re.I)
    if not ym:
        return None
    mm = re.search(r"\bmonth\s*=\s*(\w+)", inner, re.I)
    dm = re.search(r"\bday\s*=\s*(\d+)", inner, re.I)
    year = int(ym.group(1))
    if mm:
        mv = mm.group(1).lower()
        month = MONTH_MAP.get(mv, int(mv) if mv.isdigit() else 1)
    else:
        month = 1
    day = int(dm.group(1)) if dm else 1
    return (year, month, day)


def extract_block(text, key):
    m = re.search(rf"\b{key}\s*=\s*\{{", text, re.I)
    if not m:
        return ""
    k = m.end() - 1
    depth = 0
    for idx in range(k, len(text)):
        if text[idx] == "{":
            depth += 1
        elif text[idx] == "}":
            depth -= 1
            if depth == 0:
                return text[k + 1 : idx]
    return ""


def extract_top_actions(ev_blk):
    actions = []
    n = len(ev_blk)
    i = ev_blk.find("{") + 1
    depth = 1
    while i < n:
        ch = ev_blk[i]
        if depth == 1:
            m = re.match(r"action(?:_[a-z])?\s*=\s*\{", ev_blk[i:], re.I)
            if m and (i == 0 or (not ev_blk[i - 1].isalnum() and ev_blk[i - 1] != "_")):
                bs = i + m.end() - 1
                d = 0
                for j in range(bs, n):
                    if ev_blk[j] == "{":
                        d += 1
                    elif ev_blk[j] == "}":
                        d -= 1
                        if d == 0:
                            actions.append(ev_blk[bs + 1 : j])
                            i = j + 1
                            break
                else:
                    break
                continue
        if ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
        i += 1
    return actions


def in_closed_era(year):
    if year is None:
        return None
    for label, y0, y1 in CLOSED_ERAS:
        if y0 <= year <= y1:
            return label
    return None


def audit_scenario_tech_prerequisites():
    """Rule 6: Verify every scenario .inc techapps has all required prerequisites and zero deactivate_tech conflicts."""
    reqs = {}
    deacts = {}
    for tf in sorted(glob.glob("mod/db/tech/*_tech.txt")):
        with open(tf, encoding="latin-1", errors="replace") as f:
            txt = strip_comments(f.read())
        pos = 0
        while True:
            idx = txt.find("application", pos)
            if idx == -1:
                break
            m = re.match(r"application\s*=\s*\{", txt[idx:])
            if not m:
                pos = idx + 11
                continue
            start = idx + m.end() - 1
            depth = 0
            end = start
            for k in range(start, len(txt)):
                ch = txt[k]
                if ch == "{":
                    depth += 1
                elif ch == "}":
                    depth -= 1
                    if depth == 0:
                        end = k
                        break
            blk = txt[start : end + 1]
            pos = end + 1
            im = re.search(r"\bid\s*=\s*(\d+)", blk)
            if not im:
                continue
            tid = int(im.group(1))
            rm = re.search(r"\brequired\s*=\s*\{([^}]*)\}", blk)
            reqs[tid] = [int(x) for x in rm.group(1).split() if x.isdigit()] if rm else []
            deacts[tid] = [int(x) for x in re.findall(r"\bdeactivate_tech\s+which\s*=\s*(\d+)", blk)]

    errs = []
    for inc in sorted(glob.glob("mod/scenarios/*/*.inc")):
        rel = os.path.relpath(inc, "mod").replace("\\", "/")
        with open(inc, encoding="latin-1", errors="replace") as f:
            raw = strip_comments(f.read())
        tm = re.search(r"\btechapps\s*=\s*\{([^}]*)\}", raw)
        if not tm:
            continue
        have = {int(x) for x in tm.group(1).split() if x.isdigit()}
        for t in sorted(have):
            for r in reqs.get(t, []):
                if r not in have:
                    errs.append(f"{rel}: tech {t} is missing required prerequisite {r}")
            for d in deacts.get(t, []):
                if d in have:
                    errs.append(f"{rel}: tech {t} conflicts with mutually exclusive tech {d}")
    return errs


TOP10_DESC_RANGE = (500, 760)
SECONDARY_DESC_RANGE = (240, 460)
BANNED_DESC_BOILERPLATE = ("treaties of versailles and lausanne",)


def audit_scenario_descriptions_and_pictures():
    """Rule 7: Enforce EN/ES scenario description coverage, zero boilerplate, length tiers & valid header pictures."""
    errs = []
    # Map lowercase relative path under mod/scenarios/data/
    data_files = {
        os.path.relpath(p, "mod").replace("\\", "/").lower()
        for p in glob.glob("mod/scenarios/data/*")
    }

    st_map = {}
    with open("mod/config/scenario_text.csv", encoding="cp1252", errors="replace") as f:
        for line in f:
            s = line.rstrip("\r\n")
            if not s or s.startswith("#"):
                continue
            parts = s.split(";")
            k = parts[0].strip().upper()
            if k:
                en = parts[1].strip() if len(parts) > 1 else ""
                es = parts[4].strip() if len(parts) > 4 else ""
                st_map[k] = (en, es)

    eug_files = sorted(glob.glob("mod/scenarios/*.eug"))
    for eug in eug_files:
        rel = os.path.relpath(eug, "mod").replace("\\", "/")
        with open(eug, encoding="cp1252", errors="replace") as f:
            txt = f.read()
        ym = re.search(r"startdate\s*=\s*\{[^}]*year\s*=\s*(\d+)", txt, re.S)
        sm = re.search(r"selectable\s*=\s*\{([^}]*)\}", txt, re.S)
        if not ym or not sm:
            errs.append(f"{rel}: missing startdate.year or selectable block in header")
            continue
        yr = ym.group(1)
        selectable = [x.upper() for x in re.findall(r"\b[A-Z0-9]{3}\b", sm.group(1))]
        sel_set = set(selectable)

        # Parse Top-10 header TAG = { ... } blocks
        hdr_block = extract_block(txt, "header")
        hdr_tags = {}
        for m in re.finditer(r"(?m)^\s*([A-Z0-9]{3})\s*=\s*\{([^}]*)\}", hdr_block):
            t = m.group(1).upper()
            body = m.group(2)
            if t not in sel_set:
                continue
            dm = re.search(r'desc\s*=\s*"([^"]+)"', body)
            pm = re.search(r'picture\s*=\s*"([^"]+)"', body)
            hdr_tags[t] = (dm.group(1).upper() if dm else None, pm.group(1) if pm else None)

        # Validate header pictures
        for t, (_, pic) in hdr_tags.items():
            if pic:
                norm_pic = pic.replace("\\", "/").lower()
                if norm_pic not in data_files:
                    errs.append(f"{rel} [{t}]: missing header picture '{pic}'")

        # Validate descriptions for every selectable nation
        for t in selectable:
            is_top = t in hdr_tags
            explicit_key = hdr_tags[t][0] if is_top else None
            scen_key = explicit_key if explicit_key else f"{t}_{yr}_DESC"
            base_key = f"{t}_DESC"

            if scen_key in st_map:
                used_key = scen_key
                en, es = st_map[scen_key]
            elif not is_top and base_key in st_map:
                used_key = base_key
                en, es = st_map[base_key]
            else:
                errs.append(f"{rel} [{t}]: missing {'Top-10 ' if is_top else ''}description key '{scen_key}'")
                continue

            if not en or not es:
                errs.append(f"{rel} [{t}] ({used_key}): empty EN or ES text (EN={len(en)}, ES={len(es)})")
                continue

            en_l = en.lower()
            for bp in BANNED_DESC_BOILERPLATE:
                if bp in en_l:
                    errs.append(f"{rel} [{t}] ({used_key}): contains banned boilerplate '{bp}'")

            lo, hi = TOP10_DESC_RANGE if is_top else SECONDARY_DESC_RANGE
            tier = "Top-10" if is_top else "secondary"
            if not (lo <= len(en) <= hi):
                errs.append(f"{rel} [{t}] ({used_key}, {tier}): EN length {len(en)} outside [{lo},{hi}]")
            if not (lo <= len(es) <= hi):
                errs.append(f"{rel} [{t}] ({used_key}, {tier}): ES length {len(es)} outside [{lo},{hi}]")

    return errs


COUNTRY_NAME_BENCHMARK = "República Dominicana"
COUNTRY_NAME_MAX_CHARS = len(COUNTRY_NAME_BENCHMARK)


def audit_country_name_ui_widths():
    """Rule 8: Enforce country/variant names fit within 'República Dominicana' (<= 20 chars / ~134 px)."""
    errs = []
    font = None
    limit_px = None
    try:
        from PIL import ImageFont
        for fp in (
            "/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf",
            "/usr/share/fonts/truetype/liberation/LiberationSans-Regular.ttf",
        ):
            if os.path.exists(fp):
                font = ImageFont.truetype(fp, 12)
                limit_px = font.getlength(COUNTRY_NAME_BENCHMARK)
                break
    except Exception:
        pass

    for fn in ("world_names.csv", "darkest_hour.csv"):
        path = os.path.join("mod/config", fn)
        if not os.path.exists(path):
            continue
        with open(path, encoding="cp1252", errors="replace") as f:
            for line in f:
                s = line.rstrip("\r\n")
                if not s or s.startswith("#"):
                    continue
                p = s.split(";")
                k = p[0].strip()
                if k in ("STRING_NAME", "COUNTRY", "EOF", "ESE_OFFENSIVE"):
                    continue
                if fn == "world_names.csv" and not re.match(r"^[A-Z0-9_]{2,15}$", k):
                    continue
                if fn == "darkest_hour.csv" and not re.match(
                    r"^(LBY14|SAU14|PER14|[A-Z]{3}_[A-Z0-9]+|[A-Z]{3}\d{2})$", k
                ):
                    continue
                en = p[1].strip() if len(p) > 1 else ""
                es = p[4].strip() if len(p) > 4 else ""
                for lang, val in (("EN", en), ("ES", es)):
                    if not val:
                        continue
                    if len(val) > COUNTRY_NAME_MAX_CHARS:
                        errs.append(f"{fn} [{k}] {lang}: '{val}' ({len(val)} chars > {COUNTRY_NAME_MAX_CHARS})")
                    elif font is not None and font.getlength(val) > limit_px:
                        errs.append(
                            f"{fn} [{k}] {lang}: '{val}' ({font.getlength(val):.1f}px > {limit_px:.1f}px)"
                        )
    return errs


def main():
    # Collect all real .ai files under mod/ai
    ai_files = {
        os.path.relpath(p, "mod/ai").replace("\\", "/").lower()
        for p in glob.glob("mod/ai/**/*.ai", recursive=True)
    }

    # Load revolt.txt tags
    with open("mod/db/revolt.txt", encoding="latin-1", errors="replace") as f:
        revolt_clean = strip_comments(f.read())
    revolt_tags = sorted(set(re.findall(r"(?m)^\s*([A-Z0-9]{3})\s*=\s*\{", revolt_clean)))

    # Parse Releasable_AI_Init.txt
    rai_path = "mod/db/events/AI/Releasable_AI_Init.txt"
    with open(rai_path, encoding="latin-1", errors="replace") as f:
        rai_clean = strip_comments(f.read())

    rai_map = {}
    for blk in iter_event_blocks(rai_clean):
        eid_m = re.search(r"\bid\s*=\s*(\d+)", blk)
        ctry_m = re.search(r"\bcountry\s*=\s*(\w+)", blk)
        dt = parse_date_tuple(blk, "date")
        ai_m = re.search(r'\btype\s*=\s*ai\s+which\s*=\s*"([^"]+)"', blk, re.I)
        if ctry_m:
            rai_map[ctry_m.group(1).upper()] = {
                "id": int(eid_m.group(1)) if eid_m else None,
                "date": dt,
                "ai": ai_m.group(1).replace("\\", "/") if ai_m else None,
            }

    err_geo = []
    err_dec = []
    err_ai_chance = []
    err_revolt_ai = []
    err_tagswitch_ai = []
    err_blocks_trig = []

    # Rule 4a: Every revolt.txt tag covered from 1900-01-01 with existing non-default .ai
    for tag in revolt_tags:
        rec = rai_map.get(tag)
        if not rec:
            err_revolt_ai.append(f"revolt.txt tag '{tag}' missing from Releasable_AI_Init.txt")
            continue
        if rec["date"] != (1900, 1, 1):
            err_revolt_ai.append(
                f"Releasable_AI_Init [{rec['id']}] '{tag}' starts at {rec['date']} (must be 1900-01-01)"
            )
        ai_val = (rec["ai"] or "").lower()
        if not ai_val or ai_val not in ai_files:
            err_revolt_ai.append(
                f"Releasable_AI_Init [{rec['id']}] '{tag}' points to missing .ai: '{rec['ai']}'"
            )
        elif ai_val in FORBIDDEN_GENERIC_AI:
            err_revolt_ai.append(
                f"Releasable_AI_Init [{rec['id']}] '{tag}' uses forbidden generic AI: '{rec['ai']}'"
            )

    # Scan all event files (db/events + scenarios/*events*)
    event_files = sorted(
        set(glob.glob("mod/db/events/**/*.txt", recursive=True))
        | set(glob.glob("mod/scenarios/**/*events*.txt", recursive=True))
    )

    total_events_scanned = 0
    closed_era_events = 0

    for p in event_files:
        rel = os.path.relpath(p, "mod").replace("\\", "/")
        with open(p, encoding="latin-1", errors="replace") as f:
            clean = strip_comments(f.read())

        for blk in iter_event_blocks(clean):
            eid_m = re.search(r"\bid\s*=\s*(\d+)", blk)
            if not eid_m:
                continue
            eid = int(eid_m.group(1))
            total_events_scanned += 1
            dt = parse_date_tuple(blk, "date")
            yr = dt[0] if dt else None
            era_label = in_closed_era(yr)
            is_dec = bool(re.search(r"\bdecision\s*=", blk, re.I))
            is_ai_ev = bool(re.search(r'\bname\s*=\s*"?AI_EVENT"?', blk, re.I))
            actions = extract_top_actions(blk)
            actions_text = "\n".join(actions)

            # Rule 4b: type = country must explicitly assign real type = ai; type = independence must target covered tag
            country_cmds = re.findall(r"\btype\s*=\s*country\s+which\s*=\s*([A-Za-z0-9]{3})\b", actions_text, re.I)
            if country_cmds:
                ai_cmds = re.findall(r'\btype\s*=\s*ai\s+which\s*=\s*"([^"]+)"', actions_text, re.I)
                if not ai_cmds:
                    err_tagswitch_ai.append(
                        f"[{eid}] {rel}: type = country ({','.join(country_cmds)}) missing explicit type = ai"
                    )
                else:
                    for aic in ai_cmds:
                        norm = aic.replace("\\", "/").lower()
                        if norm not in ai_files:
                            err_tagswitch_ai.append(f"[{eid}] {rel}: type = ai '{aic}' does not exist")
                        elif norm in FORBIDDEN_GENERIC_AI:
                            err_tagswitch_ai.append(f"[{eid}] {rel}: type = ai '{aic}' uses forbidden generic default.ai")

            indep_cmds = re.findall(r"\btype\s*=\s*independence\s+which\s*=\s*([A-Za-z0-9]{3})\b", actions_text, re.I)
            for itag in sorted(set(x.upper() for x in indep_cmds)):
                if itag in revolt_tags and (itag not in rai_map or rai_map[itag]["date"] != (1900, 1, 1)):
                    err_tagswitch_ai.append(
                        f"[{eid}] {rel}: type = independence '{itag}' lacks 1900-01-01 Releasable_AI_Init coverage"
                    )

            if not era_label:
                continue
            closed_era_events += 1

            trig_scope = (
                extract_block(blk, "trigger")
                + " "
                + extract_block(blk, "decision")
                + " "
                + extract_block(blk, "decision_trigger")
                + " "
                + actions_text
            ).lower()
            has_guard = any(g in trig_scope for g in DIRECTOR_GUARD_FLAGS)

            # Rule 1: Unguarded geopolitical events outside official Director files
            if rel not in OFFICIAL_DIRECTOR_FILES and eid not in SCRIPTED_ALLOWLIST:
                geo_cmds = sorted(set(x.lower() for x in GEO_EVENT_CMD_RE.findall(actions_text)))
                if geo_cmds and not has_guard:
                    err_geo.append(
                        f"[{eid}] ({era_label}, {yr}) {rel}: unguarded geopolitical cmd(s) [{','.join(geo_cmds)}]"
                    )

            # Rule 2: Geopolitical decisions must be isolated from deterministic Directors
            if is_dec:
                dec_cmds = sorted(set(x.lower() for x in GEO_DECISION_CMD_RE.findall(actions_text)))
                if dec_cmds:
                    dec_scope = (
                        extract_block(blk, "trigger")
                        + " "
                        + extract_block(blk, "decision")
                        + " "
                        + extract_block(blk, "decision_trigger")
                    ).lower()
                    if not any(g in dec_scope for g in DIRECTOR_GUARD_FLAGS):
                        err_dec.append(
                            f"[{eid}] ({era_label}, {yr}) {rel}: unguarded geopolitical decision [{','.join(dec_cmds)}]"
                        )

            # Rule 3: Strict staggered ai_chance curve (2->67/33, 3->55/30/15, 4->50/25/15/10)
            k = len(actions)
            if k in STAGGERED_CURVES and not is_ai_ev and eid not in DIRECTOR_MENU_IDS:
                has_act_trig = any(
                    re.search(r"\btrigger\s*=\s*\{", re.sub(r"\bcommand\s*=\s*\{[^\r\n]*\}", "", a, flags=re.I), re.I)
                    for a in actions
                )
                if not has_act_trig:
                    chances = []
                    for a in actions:
                        cm = re.search(r"\bai_chance\s*=\s*(\d+)", a, re.I)
                        chances.append(int(cm.group(1)) if cm else None)
                    expected = STAGGERED_CURVES[k]
                    valid = False
                    if all(c is not None for c in chances):
                        sc = sorted(chances, reverse=True)
                        if sc == expected or sc == [100] + [0] * (k - 1) or (k == 2 and sc == [50, 50]):
                            valid = True
                    if not valid:
                        err_ai_chance.append(
                            f"[{eid}] ({era_label}, {yr}) {rel}: ai_chance={chances} (expected {expected})"
                        )

            # Rule 5: Triggerless Blocks/ narrative events in closed eras
            if "db/events/Blocks/" in rel:
                raw_trig = extract_block(blk, "trigger").strip()
                if not raw_trig:
                    err_blocks_trig.append(
                        f"[{eid}] ({era_label}, {yr}) {rel}: triggerless Blocks/ event (add exists/peace/branch guard)"
                    )

    # Rule 6: Scenario techapps prerequisite & mutual-exclusion check (ALL scenarios)
    err_tech_prereq = audit_scenario_tech_prerequisites()

    # Rule 7: Scenario descriptions, length tiers, boilerplate & header pictures (ALL scenarios)
    err_scen_desc = audit_scenario_descriptions_and_pictures()

    # Rule 8: Country/variant name diplomacy-list UI width limit (<= 20 chars / ~134 px)
    err_country_ui = audit_country_name_ui_widths()

    total_errors = (
        len(err_geo)
        + len(err_dec)
        + len(err_ai_chance)
        + len(err_revolt_ai)
        + len(err_tagswitch_ai)
        + len(err_blocks_trig)
        + len(err_tech_prereq)
        + len(err_scen_desc)
        + len(err_country_ui)
    )

    print("=== TGC Remake Master Director, AI Chance, Revolt AI, Tech & Scenario Audit ===")
    print(f"Closed Eras       : {', '.join(e[0] for e in CLOSED_ERAS)}")
    print(f"Scanned Events    : {total_events_scanned} total ({closed_era_events} in closed eras)")
    print(f"Revolt.txt Tags   : {len(revolt_tags)} (Releasable_AI_Init: {len(rai_map)})")
    print(f"1. Unguarded Geo  : {len(err_geo)}")
    print(f"2. Unguarded Dec  : {len(err_dec)}")
    print(f"3. Bad ai_chance  : {len(err_ai_chance)}")
    print(f"4. Revolt/Tag AI  : {len(err_revolt_ai) + len(err_tagswitch_ai)}")
    print(f"5. Empty Blocks   : {len(err_blocks_trig)}")
    print(f"6. Tech Prereqs   : {len(err_tech_prereq)}")
    print(f"7. Scenario Desc  : {len(err_scen_desc)}")
    print(f"8. Country UI Len : {len(err_country_ui)}")

    for label, errs in [
        ("Rule 1 - Unguarded Geopolitical Events", err_geo),
        ("Rule 2 - Unguarded Geopolitical Decisions", err_dec),
        ("Rule 3 - Non-Standard ai_chance", err_ai_chance),
        ("Rule 4a - Revolt AI Coverage", err_revolt_ai),
        ("Rule 4b - Tag-Switch / Independence AI", err_tagswitch_ai),
        ("Rule 5 - Triggerless Blocks/ Events (Closed Eras)", err_blocks_trig),
        ("Rule 6 - Scenario Tech Prerequisites / Exclusions", err_tech_prereq),
        ("Rule 7 - Scenario Descriptions, Length Tiers & Pictures", err_scen_desc),
        ("Rule 8 - Country Name UI Width Limit (<= 20 chars)", err_country_ui),
    ]:
        if errs:
            print(f"\n[FAIL] {label} ({len(errs)}):")
            for line in errs[:30]:
                print(f"  - {line}")
            if len(errs) > 30:
                print(f"  ... (+{len(errs) - 30} more)")

    if total_errors == 0:
        print("Status: PASSED [OK]")
        sys.exit(0)
    else:
        print(f"Status: FAILED ({total_errors} violations)")
        sys.exit(1)


if __name__ == "__main__":
    main()
