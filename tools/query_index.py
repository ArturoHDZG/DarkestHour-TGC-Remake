#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Token-efficient CLI to query tools/cache/*.json maps (events, flags, ministers,
tech teams, techs, leaders) without running repeated full-repo scans.
Automatically triggers tools/build_mod_index.py if cache files are missing.
"""

import argparse
import json
import os
import re
import subprocess
import sys

CACHE_DIR = os.path.join("tools", "cache")


def load_json(name):
    path = os.path.join(CACHE_DIR, name)
    if not os.path.exists(path):
        subprocess.run([sys.executable, os.path.join("tools", "build_mod_index.py")], check=True)
    with open(path, "r", encoding="utf-8") as f:
        return json.load(f)


def show_raw_event(rel_path, eid):
    full = os.path.join("mod", rel_path)
    with open(full, "r", encoding="latin-1", errors="replace") as f:
        c = f.read()
    m = re.search(rf"\bevent\s*=\s*\{{[^{{}}]*\bid\s*=\s*{eid}\b", c)
    if not m:
        return "(raw block not found)"
    s = m.start()
    b = c.find("{", s)
    d = 0
    in_c = False
    for j in range(b, len(c)):
        ch = c[j]
        if ch == "#":
            in_c = True
        elif ch == "\n":
            in_c = False
        elif not in_c:
            if ch == "{":
                d += 1
            elif ch == "}":
                d -= 1
                if d == 0:
                    return c[s : j + 1]
    return "(unclosed brace)"


def main():
    p = argparse.ArgumentParser(description="Query compact JSON mod index maps.")
    p.add_argument("--next-id", action="store_true", help="Print next free 450k event ID")
    p.add_argument("--event", type=int, help="Inspect an event by ID (use --raw for source block)")
    p.add_argument("--raw", action="store_true", help="Include raw source block with --event")
    p.add_argument("--flag", help="List all events setting or requiring a flag")
    p.add_argument("--era", help="Filter events by YYYY-YYYY (e.g. 1919-1936)")
    p.add_argument("--country", help="Filter --era/--minister/--team/--leader by TAG")
    p.add_argument("--unguarded", action="store_true", help="With --era: only events with empty/trivial trigger")
    p.add_argument("--search", help="Keyword filter on title/name")
    p.add_argument("--minister", help="List ministers for TAG (optionally --year YYYY or --search NAME)")
    p.add_argument("--year", type=int, help="Filter ministers active in YYYY")
    p.add_argument("--team", help="List tech teams for TAG")
    p.add_argument("--tech", help="Search techs by ID or keyword")
    p.add_argument("--leader", help="Summarize/search leaders for TAG")
    p.add_argument("--limit", type=int, default=40, help="Max output lines per query (default 40)")
    args = p.parse_args()

    if args.next_id:
        data = load_json("events_index.json")
        print(f"total_events={data['meta']['total_events']} next_free_450k_id={data['meta']['next_free_450k_id']}")
        return

    if args.event is not None:
        data = load_json("events_index.json")
        ev = data["events"].get(str(args.event))
        if not ev:
            print(f"Event {args.event} not found")
            return
        trig_by = data["triggered_by"].get(str(args.event), [])
        print(f"[{args.event}] {ev['f']}:{ev['l']} | {ev['c']} | {ev['d']}..{ev['dd']} | acts={ev['a']} dec={ev['dec']} | {ev['t']}")
        print(f"  trig={ev['trig']}")
        if ev["f_set"] or ev["f_clr"] or ev["f_req"]:
            print(f"  flags_set={ev['f_set']} flags_clr={ev['f_clr']} flags_req={ev['f_req']}")
        if ev["e_trig"] or ev["e_req"] or trig_by:
            print(f"  triggers={ev['e_trig']} requires_ev={ev['e_req']} triggered_by={trig_by}")
        if args.raw:
            print("--- RAW ---")
            print(show_raw_event(ev["f"], args.event))
        return

    if args.flag:
        data = load_json("events_index.json")
        fset = data["by_flag_set"].get(args.flag, [])
        freq = data["by_flag_req"].get(args.flag, [])
        print(f"FLAG '{args.flag}': set_by({len(fset)}) req_by({len(freq)})")
        for label, ids in [("SET BY", fset), ("REQ BY", freq)]:
            for eid in ids[: args.limit]:
                ev = data["events"].get(str(eid), {})
                print(f"  {label}: [{eid}] {ev.get('f','')} ({ev.get('c','')}, {ev.get('d','')}) | {ev.get('t','')}")
            if len(ids) > args.limit:
                print(f"  ... (+{len(ids) - args.limit} more {label})")
        return

    if args.era or (args.search and not args.tech and not args.minister and not args.leader):
        data = load_json("events_index.json")
        y0, y1 = (1900, 2005)
        if args.era:
            m = re.match(r"^(\d{4})-(\d{4})$", args.era)
            if not m:
                raise SystemExit("--era must be YYYY-YYYY")
            y0, y1 = int(m.group(1)), int(m.group(2))
        hits = []
        for eid_s, ev in data["events"].items():
            if args.country and ev["c"] != args.country.upper():
                continue
            d = ev["d"]
            if args.era:
                if not d:
                    continue
                yr = int(d[:4])
                if not (y0 <= yr <= y1):
                    continue
            if args.unguarded:
                if ev["dec"] or re.search(r"\b(war|atwar|event|flag|local_flag|control|owned|participant|alliance)\b", ev["trig"], re.I):
                    continue
            if args.search and args.search.lower() not in (ev["t"] + " " + ev["f"]).lower():
                continue
            hits.append((int(eid_s), ev))
        hits.sort(key=lambda x: ((x[1]["d"] or ""), x[0]))
        print(f"Matches: {len(hits)} (showing up to {args.limit})")
        for eid, ev in hits[: args.limit]:
            print(f"  [{eid}] {ev['c']:<5} {ev['d'] or 'TRIG':<10} | {ev['f']} | {ev['t'][:55]} | trig='{ev['trig'][:55]}'")
        return

    if args.minister:
        data = load_json("ministers_index.json")
        tag = args.minister.upper()
        ids = data["by_tag"].get(tag, [])
        out = []
        for mid in ids:
            m = data["ministers"][mid]
            if args.year and not (m["s"] <= args.year <= m["e"]):
                continue
            if args.search and args.search.lower() not in (m["n"] + " " + m["r"]).lower():
                continue
            out.append((mid, m))
        print(f"Ministers [{tag}]: {len(out)} matches (showing up to {args.limit})")
        for mid, m in out[: args.limit]:
            print(f"  {mid} | {m['r']:<22} | {m['n']:<28} | {m['s']}-{m['e']} | {m['id']} | pic={m['p']}")
        return

    if args.team:
        data = load_json("teams_index.json")
        tag = args.team.upper()
        ids = data["by_tag"].get(tag, [])
        print(f"Tech Teams [{tag}]: {len(ids)} teams (showing up to {args.limit})")
        for tid in ids[: args.limit]:
            t = data["teams"][tid]
            if args.search and args.search.lower() not in t["n"].lower():
                continue
            print(f"  {tid} | sk={t['sk']} | {t['s']}-{t['e']} | {t['n']} | specs={','.join(t['sp'][:5])}")
        return

    if args.tech:
        data = load_json("techs_index.json")
        q = args.tech.lower()
        hits = [(k, v) for k, v in data["techs"].items() if k == args.tech or q in v["n"].lower() or q in v["f"].lower()]
        print(f"Techs matching '{args.tech}': {len(hits)} (showing up to {args.limit})")
        for tid, t in hits[: args.limit]:
            print(f"  {tid} | y={t['y']} | {t['f']} | {t['n']}")
        return

    if args.leader:
        data = load_json("leaders_index.json")
        tag = args.leader.upper()
        ids = data["by_tag"].get(tag, [])
        if not args.search:
            types = {0: 0, 1: 0, 2: 0}
            for lid in ids:
                tp = data["leaders"][lid]["tp"]
                types[tp] = types.get(tp, 0) + 1
            print(f"Leaders [{tag}]: total={len(ids)} (Land={types.get(0,0)}, Sea={types.get(1,0)}, Air={types.get(2,0)})")
            return
        hits = [(lid, data["leaders"][lid]) for lid in ids if args.search.lower() in data["leaders"][lid]["n"].lower()]
        print(f"Leaders [{tag}] matching '{args.search}': {len(hits)}")
        for lid, l in hits[: args.limit]:
            print(f"  {lid} | type={l['tp']} | max_sk={l['ms']} | {l['s']}-{l['e']} | {l['n']} | pic={l['p']}")
        return

    p.print_help()


if __name__ == "__main__":
    main()
