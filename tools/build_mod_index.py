#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Builds compact JSON lookup maps in tools/cache/ (gitignored) covering:
  - events_index.json    (events, titles, triggers, flags, triggers/chains, next free ID)
  - ministers_index.json (all minister rows across db/ministers/*.csv)
  - teams_index.json     (all tech teams across db/tech/teams/*.csv)
  - techs_index.json     (all techs across db/tech/*.txt + localized names)
  - leaders_index.json   (all leaders across db/leaders/*.csv + per-country summary)

Designed to eliminate repeated full-repo scans and minimize token usage across eras.
"""

import argparse
import glob
import json
import os
import re
import time
from collections import defaultdict

CACHE_DIR = os.path.join("tools", "cache")
MONTHS = {
    "january": 1, "february": 2, "march": 3, "april": 4, "may": 5, "june": 6,
    "july": 7, "august": 8, "september": 9, "october": 10, "november": 11, "december": 12,
}


def load_csv_map(paths):
    mapping = {}
    for p in paths:
        if not os.path.exists(p):
            continue
        with open(p, "r", encoding="latin-1", errors="replace") as f:
            for line in f:
                if line.startswith("#") or not line.strip():
                    continue
                parts = line.split(";")
                if len(parts) >= 2 and parts[0]:
                    mapping[parts[0]] = parts[1]
    return mapping


def parse_date_block(text, key):
    m = re.search(rf"\b{key}\s*=\s*\{{([^}}]+)\}}", text, re.I)
    if not m:
        return None
    blk = m.group(1)
    y = re.search(r"year\s*=\s*(\d+)", blk, re.I)
    if not y:
        return None
    mo = re.search(r"month\s*=\s*(\w+)", blk, re.I)
    d = re.search(r"day\s*=\s*(\d+)", blk, re.I)
    mon = MONTHS.get(mo.group(1).lower(), int(mo.group(1)) if mo and mo.group(1).isdigit() else 1) if mo else 1
    day = int(d.group(1)) if d else 1
    return f"{int(y.group(1)):04d}-{mon:02d}-{day:02d}"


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


def build_events_index():
    titles = load_csv_map(["mod/config/event_text.csv", "mod/config/text.csv"])
    events = {}
    by_flag_set = defaultdict(list)
    by_flag_req = defaultdict(list)
    by_country = defaultdict(list)
    triggered_by = defaultdict(list)
    collisions = defaultdict(list)
    max_band_id = 450000

    event_files = sorted(
        set(glob.glob("mod/db/events/**/*.txt", recursive=True))
        | set(glob.glob("mod/scenarios/**/*events*.txt", recursive=True))
    )

    for p in event_files:
        rel = os.path.relpath(p, "mod").replace("\\", "/")
        with open(p, "r", encoding="latin-1", errors="replace") as f:
            raw = f.read()
        clean = "\n".join(line[: line.index("#")] if "#" in line else line for line in raw.splitlines())
        i = 0
        n = len(clean)
        while i < n:
            m = re.search(r"\bevent\s*=\s*\{", clean[i:])
            if not m:
                break
            s = i + m.start()
            b = i + m.end() - 1
            depth = 0
            for j in range(b, n):
                if clean[j] == "{":
                    depth += 1
                elif clean[j] == "}":
                    depth -= 1
                    if depth == 0:
                        ev = clean[s : j + 1]
                        line_no = clean[:s].count("\n") + 1
                        i = j + 1
                        eid_m = re.search(r"\bid\s*=\s*(\d+)", ev)
                        if not eid_m:
                            break
                        eid = int(eid_m.group(1))
                        if 450000 <= eid <= 509999 and eid > max_band_id:
                            max_band_id = eid

                        ctry_m = re.search(r"\bcountry\s*=\s*(\w+)", ev)
                        tag_m = re.search(r"\btag\s*=\s*\{([^}]+)\}", ev, re.I)
                        all_m = re.search(r"\ball\s*=\s*yes\b", ev, re.I)
                        if ctry_m:
                            country = ctry_m.group(1)
                        elif tag_m:
                            tags = tag_m.group(1).split()
                            country = "TAG:" + ",".join(tags[:5]) + ("..." if len(tags) > 5 else "")
                        elif all_m:
                            country = "ALL"
                        else:
                            country = "GLOBAL"

                        nm_m = re.search(r'\bname\s*=\s*"?([^"\r\n]+)"?', ev)
                        nm_key = nm_m.group(1).strip() if nm_m else ""
                        title_en = titles.get(nm_key, nm_key)

                        dt = parse_date_block(ev, "date")
                        ddt = parse_date_block(ev, "deathdate")
                        is_dec = bool(re.search(r"\bdecision\s*=", ev, re.I))
                        is_pers = bool(re.search(r"\bpersistent\s*=\s*yes\b", ev, re.I))
                        acts = len(re.findall(r"\baction(?:_[a-z])?\s*=\s*\{", ev, re.I))

                        trig = extract_block(ev, "trigger")
                        trig_compact = re.sub(r"\s+", " ", trig).strip()

                        flags_req = sorted(set(re.findall(r"\b(?:local_)?flag\s*=\s*(\w+)", trig, re.I)))
                        flags_set = sorted(set(re.findall(r"\btype\s*=\s*(?:local_)?setflag\s+which\s*=\s*(\w+)", ev, re.I)))
                        flags_clr = sorted(set(re.findall(r"\btype\s*=\s*(?:local_)?clrflag\s+which\s*=\s*(\w+)", ev, re.I)))
                        evs_trig = sorted({int(x) for x in re.findall(r"\btype\s*=\s*trigger\s+which\s*=\s*(\d+)", ev, re.I)})
                        evs_req = sorted({int(x) for x in re.findall(r"\bevent\s*=\s*(\d+)", trig, re.I)})

                        if str(eid) in events:
                            prev = events[str(eid)]
                            if not collisions[str(eid)]:
                                collisions[str(eid)].append(f"{prev['f']}:{prev['l']} ({prev['c']})")
                            collisions[str(eid)].append(f"{rel}:{line_no} ({country})")

                        for fl in flags_set:
                            by_flag_set[fl].append(eid)
                        for fl in flags_req:
                            by_flag_req[fl].append(eid)
                        for target in evs_trig:
                            triggered_by[str(target)].append(eid)

                        by_country[country].append(eid)
                        events[str(eid)] = {
                            "f": rel,
                            "l": line_no,
                            "c": country,
                            "d": dt,
                            "dd": ddt,
                            "t": title_en[:90],
                            "a": acts,
                            "dec": is_dec,
                            "pers": is_pers,
                            "trig": trig_compact[:220],
                            "f_set": flags_set,
                            "f_clr": flags_clr,
                            "f_req": flags_req,
                            "e_trig": evs_trig,
                            "e_req": evs_req,
                        }
                        break
            else:
                break

    all_used_ids = {int(k) for k in events}

    def compact_ranges(ids_list):
        s = sorted(set(ids_list))
        if not s:
            return []
        ranges = []
        start = prev = s[0]
        for x in s[1:]:
            if x == prev + 1:
                prev = x
            else:
                ranges.append([start, prev])
                start = prev = x
        ranges.append([start, prev])
        return ranges

    country_id_ledger = {}
    for ctry, id_list in sorted(by_country.items()):
        s = sorted(set(id_list))
        ranges = compact_ranges(s)
        # Find up to 15 globally-free IDs adjacent to this country's used ranges (for country-local additions)
        free_near = []
        for lo, hi in ranges:
            if hi < 450000:
                for cand in range(hi + 1, hi + 10):
                    if cand not in all_used_ids and cand not in free_near:
                        free_near.append(cand)
                        if len(free_near) >= 15:
                            break
            if len(free_near) >= 15:
                break
        country_id_ledger[ctry] = {
            "count": len(s),
            "ranges": ranges,
            "free_local_sample": free_near,
        }

    payload = {
        "meta": {
            "total_events": len(events),
            "next_free_450k_id": max_band_id + 1,
            "collision_count": len(collisions),
            "collisions": dict(collisions),
            "generated_at": time.strftime("%Y-%m-%d %H:%M:%S"),
        },
        "events": events,
        "by_flag_set": dict(sorted(by_flag_set.items())),
        "by_flag_req": dict(sorted(by_flag_req.items())),
        "triggered_by": dict(triggered_by),
        "by_country_counts": {k: len(v) for k, v in sorted(by_country.items())},
        "country_id_ledger": country_id_ledger,
    }
    with open(os.path.join(CACHE_DIR, "events_index.json"), "w", encoding="utf-8") as f:
        json.dump(payload, f, separators=(",", ":"), ensure_ascii=False)
    if collisions:
        print(f"[ERROR] {len(collisions)} EVENT ID COLLISION(S) DETECTED:")
        for cid, locs in sorted(collisions.items()):
            print(f"  ID {cid}: {' vs '.join(locs)}")
    return len(events), max_band_id + 1, len(collisions)


def build_ministers_index():
    ministers = {}
    by_tag = defaultdict(list)
    for p in sorted(glob.glob("mod/db/ministers/ministers_*.csv")):
        m_tag = re.search(r"ministers_([^.]+)\.csv$", os.path.basename(p), re.I)
        tag = m_tag.group(1).upper() if m_tag else "UNK"
        with open(p, "r", encoding="latin-1", errors="replace") as f:
            for line in f:
                if not line.strip() or line.startswith("#") or line.startswith(";"):
                    continue
                parts = line.rstrip("\r\n").split(";")
                if not parts[0].isdigit():
                    continue
                mid = parts[0]
                rec = {
                    "t": tag,
                    "r": parts[1] if len(parts) > 1 else "",
                    "n": parts[2] if len(parts) > 2 else "",
                    "s": int(parts[3]) if len(parts) > 3 and parts[3].isdigit() else 0,
                    "e": int(parts[4]) if len(parts) > 4 and parts[4].isdigit() else 0,
                    "id": parts[6] if len(parts) > 6 else "",
                    "p": parts[9] if len(parts) > 9 else "",
                }
                ministers[mid] = rec
                by_tag[tag].append(mid)
    payload = {"meta": {"total": len(ministers)}, "ministers": ministers, "by_tag": dict(by_tag)}
    with open(os.path.join(CACHE_DIR, "ministers_index.json"), "w", encoding="utf-8") as f:
        json.dump(payload, f, separators=(",", ":"), ensure_ascii=False)
    return len(ministers)


def build_teams_index():
    teams = {}
    by_tag = defaultdict(list)
    for p in sorted(glob.glob("mod/db/tech/teams/teams_*.csv")):
        m_tag = re.search(r"teams_([^.]+)\.csv$", os.path.basename(p), re.I)
        tag = m_tag.group(1).upper() if m_tag else "UNK"
        with open(p, "r", encoding="latin-1", errors="replace") as f:
            for line in f:
                parts = line.rstrip("\r\n").split(";")
                if not parts[0].isdigit():
                    continue
                tid = parts[0]
                specs = [x for x in parts[6:-1] if x]
                teams[tid] = {
                    "t": tag,
                    "n": parts[1] if len(parts) > 1 else "",
                    "p": parts[2] if len(parts) > 2 else "",
                    "sk": int(parts[3]) if len(parts) > 3 and parts[3].isdigit() else 0,
                    "s": int(parts[4]) if len(parts) > 4 and parts[4].isdigit() else 0,
                    "e": int(parts[5]) if len(parts) > 5 and parts[5].isdigit() else 0,
                    "sp": specs,
                }
                by_tag[tag].append(tid)
    payload = {"meta": {"total": len(teams)}, "teams": teams, "by_tag": dict(by_tag)}
    with open(os.path.join(CACHE_DIR, "teams_index.json"), "w", encoding="utf-8") as f:
        json.dump(payload, f, separators=(",", ":"), ensure_ascii=False)
    return len(teams)


def build_techs_index():
    tech_names = load_csv_map(["mod/config/tech_names.csv"])
    techs = {}
    for p in sorted(glob.glob("mod/db/tech/*.txt")):
        rel = os.path.basename(p)
        with open(p, "r", encoding="latin-1", errors="replace") as f:
            c = f.read()
        clean = "\n".join(line[: line.index("#")] if "#" in line else line for line in c.splitlines())
        for m in re.finditer(r"\bapplication\s*=\s*\{", clean):
            b = m.end() - 1
            d = 0
            for j in range(b, len(clean)):
                if clean[j] == "{":
                    d += 1
                elif clean[j] == "}":
                    d -= 1
                    if d == 0:
                        blk = clean[b : j + 1]
                        tid_m = re.search(r"\bid\s*=\s*(\d+)", blk)
                        if tid_m:
                            tid = tid_m.group(1)
                            nm_m = re.search(r"\bname\s*=\s*(\S+)", blk)
                            yr_m = re.search(r"\byear\s*=\s*(\d+)", blk)
                            nm_k = nm_m.group(1) if nm_m else ""
                            techs[tid] = {
                                "f": rel,
                                "n": tech_names.get(nm_k, nm_k),
                                "y": int(yr_m.group(1)) if yr_m else 0,
                            }
                        break
    payload = {"meta": {"total": len(techs)}, "techs": techs}
    with open(os.path.join(CACHE_DIR, "techs_index.json"), "w", encoding="utf-8") as f:
        json.dump(payload, f, separators=(",", ":"), ensure_ascii=False)
    return len(techs)


def build_leaders_index():
    leaders = {}
    by_tag = defaultdict(list)
    for p in sorted(glob.glob("mod/db/leaders/*.csv")):
        with open(p, "r", encoding="latin-1", errors="replace") as f:
            for line in f:
                parts = line.rstrip("\r\n").split(";")
                if len(parts) < 12 or not parts[1].isdigit():
                    continue
                lid = parts[1]
                tag = parts[2].upper()
                leaders[lid] = {
                    "t": tag,
                    "n": parts[0],
                    "ms": int(parts[8]) if parts[8].isdigit() else 0,
                    "tr": int(parts[9]) if parts[9].isdigit() else 0,
                    "tp": int(parts[13]) if len(parts) > 13 and parts[13].isdigit() else 0,
                    "p": parts[14] if len(parts) > 14 else "",
                    "s": int(parts[15]) if len(parts) > 15 and parts[15].isdigit() else 0,
                    "e": int(parts[16]) if len(parts) > 16 and parts[16].isdigit() else 0,
                }
                by_tag[tag].append(lid)
    payload = {
        "meta": {"total": len(leaders), "countries": len(by_tag)},
        "leaders": leaders,
        "by_tag": dict(by_tag),
    }
    with open(os.path.join(CACHE_DIR, "leaders_index.json"), "w", encoding="utf-8") as f:
        json.dump(payload, f, separators=(",", ":"), ensure_ascii=False)
    return len(leaders)


def main():
    parser = argparse.ArgumentParser(description="Build compact JSON lookup indexes in tools/cache/.")
    parser.add_argument("--events-only", action="store_true", help="Only rebuild events_index.json")
    args = parser.parse_args()

    os.makedirs(CACHE_DIR, exist_ok=True)
    t0 = time.time()
    ev_cnt, next_id, col_cnt = build_events_index()
    if args.events_only:
        print(f"[INDEX] events={ev_cnt} next_free_450k_id={next_id} collisions={col_cnt} ({time.time() - t0:.2f}s)")
        if col_cnt:
            raise SystemExit(1)
        return
    min_cnt = build_ministers_index()
    team_cnt = build_teams_index()
    tech_cnt = build_techs_index()
    ldr_cnt = build_leaders_index()
    print(
        f"[INDEX] events={ev_cnt} (next_id={next_id}, collisions={col_cnt}) | ministers={min_cnt} | "
        f"teams={team_cnt} | techs={tech_cnt} | leaders={ldr_cnt} ({time.time() - t0:.2f}s)"
    )
    if col_cnt:
        raise SystemExit(1)


if __name__ == "__main__":
    main()
