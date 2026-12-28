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
    p.add_argument("--next-id", action="store_true", help="Print next free 450k event IDs and collision status")
    p.add_argument("--country-ids", help="Show used ID ranges & free local/global IDs for a country TAG (e.g. MEX, U08)")
    p.add_argument("--check-id", type=int, nargs="+", help="Check whether one or more candidate event IDs are FREE or TAKEN")
    p.add_argument("--event", type=int, help="Inspect an event by ID (use --raw for source block)")
    p.add_argument("--raw", action="store_true", help="Include raw source block with --event")
    p.add_argument("--flag", help="List all events setting or requiring a flag")
    p.add_argument("--era", help="Filter events by YYYY-YYYY (e.g. 1919-1936)")
    p.add_argument("--country", help="Filter --era/--minister/--team/--leader by TAG")
    p.add_argument("--decisions", action="store_true", help="With --era: only decision events (combine with --unguarded to find decisions lacking mode/director flags)")
    p.add_argument("--unguarded", action="store_true", help="With --era: only events with empty/trivial trigger (or decisions lacking mode_sandbox/semi_/force_ flags)")
    p.add_argument("--search", help="Keyword filter on title/name")
    p.add_argument("--minister", help="List ministers for TAG (optionally --year YYYY or --search NAME)")
    p.add_argument("--year", type=int, help="Filter ministers active in YYYY")
    p.add_argument("--team", help="List tech teams for TAG")
    p.add_argument("--tech", help="Search techs by ID or keyword")
    p.add_argument("--leader", help="Summarize/search leaders for TAG")
    p.add_argument("--prov", help="Lookup province by ID or name in map_index.json")
    p.add_argument("--area", help="List provinces in a Map_1 Area (substring match)")
    p.add_argument("--region", help="List provinces in a Map_1 Region (substring match)")
    p.add_argument("--revolt", help="List minimum/extra revolt.txt provinces for TAG")
    p.add_argument("--limit", type=int, default=40, help="Max output lines per query (default 40)")
    args = p.parse_args()

    if args.next_id:
        data = load_json("events_index.json")
        meta = data["meta"]
        nxt = meta["next_free_450k_id"]
        used = data["events"]
        free_list = []
        cand = nxt
        while len(free_list) < 10:
            if str(cand) not in used:
                free_list.append(cand)
            cand += 1
        print(
            f"total_events={meta['total_events']} collisions={meta.get('collision_count', 0)} "
            f"next_free_450k_id={nxt} next_10_free={free_list}"
        )
        if meta.get("collisions"):
            for cid, locs in sorted(meta["collisions"].items()):
                print(f"  [COLLISION] ID {cid}: {' vs '.join(locs)}")
        return

    if args.check_id:
        data = load_json("events_index.json")
        used = data["events"]
        for cid in args.check_id:
            ev = used.get(str(cid))
            if ev:
                print(f"ID {cid}: TAKEN -> {ev['f']}:{ev['l']} ({ev['c']}) | {ev['t']}")
            else:
                print(f"ID {cid}: FREE")
        return

    if args.country_ids:
        data = load_json("events_index.json")
        tag = args.country_ids.upper()
        ledger = data.get("country_id_ledger", {}).get(tag)
        nxt = data["meta"]["next_free_450k_id"]
        if not ledger:
            print(f"TAG {tag}: 0 events indexed | next_free_global_id={nxt}")
            return
        rng_str = ", ".join(f"{lo}-{hi}" if lo != hi else str(lo) for lo, hi in ledger["ranges"][:25])
        if len(ledger["ranges"]) > 25:
            rng_str += f", ... (+{len(ledger['ranges']) - 25} more ranges)"
        print(f"TAG {tag}: {ledger['count']} events")
        print(f"  Used ranges      : {rng_str}")
        print(f"  Free local sample: {ledger['free_local_sample']}")
        print(f"  Next global 450k : {nxt} (recommended for all new events)")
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
            if args.decisions and not ev["dec"]:
                continue
            if args.unguarded:
                if args.decisions or ev["dec"]:
                    if any(fl in ev["trig"].lower() for fl in ("mode_sandbox", "semi_", "force_")) or any(
                        fr.lower().startswith(("mode_sandbox", "semi_", "force_")) for fr in ev.get("f_req", [])
                    ):
                        continue
                elif re.search(r"\b(war|atwar|event|flag|local_flag|control|owned|participant|alliance)\b", ev["trig"], re.I):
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

    if args.prov or args.area or args.region or args.revolt:
        mpath = os.path.join(CACHE_DIR, "map_index.json")
        if not os.path.exists(mpath):
            subprocess.run([sys.executable, os.path.join("tools", "build_map_index.py")], check=True)
        with open(mpath, "r", encoding="utf-8") as f:
            mdata = json.load(f)
        provs = mdata["provinces"]

        if args.prov:
            q = args.prov.strip()
            if q.isdigit() and q in provs:
                hits = [provs[q]]
            else:
                ql = q.lower()
                hits = [
                    v for v in provs.values()
                    if ql in v["name"].lower() or ql in v["name_es"].lower()
                ]
            print(f"Provinces matching '{q}': {len(hits)} (showing up to {args.limit})")
            for v in hits[: args.limit]:
                nbs = ",".join(f"{n}:{provs[str(n)]['name']}" for n in v["neighbors"][:6] if str(n) in provs)
                print(
                    f"  [{v['id']}] {v['name']} ({v['name_es']}) | {v['area']} / {v['region']} / {v['continent']} | "
                    f"{v['terrain']} ({v['x']},{v['y']}) | cores={v['revolt_tags'][:8]} | nbs=[{nbs}]"
                )
            return

        if args.area:
            ql = args.area.lower()
            for area_name, pids in mdata["by_area"].items():
                if ql in area_name.lower():
                    items = ", ".join(f"{pid}:{provs[str(pid)]['name']}" for pid in pids[: args.limit] if str(pid) in provs)
                    print(f"Area '{area_name}' ({len(pids)} provs): {items}")
            return

        if args.region:
            ql = args.region.lower()
            for reg_name, pids in mdata["by_region"].items():
                if ql in reg_name.lower():
                    items = ", ".join(f"{pid}:{provs[str(pid)]['name']}" for pid in pids[: args.limit] if str(pid) in provs)
                    print(f"Region '{reg_name}' ({len(pids)} provs): {items}")
            return

        if args.revolt:
            tag = args.revolt.upper()
            rec = mdata["by_revolt_tag"].get(tag)
            if not rec:
                print(f"Tag {tag} not found in revolt.txt")
                return
            cap = rec.get("capital")
            cap_str = f"{cap}:{provs[str(cap)]['name']}" if cap and str(cap) in provs else str(cap)
            print(f"Revolt [{tag}] capital={cap_str} | minimum={len(rec['minimum'])} | extra={len(rec['extra'])}")
            mins = ", ".join(f"{pid}:{provs[str(pid)]['name']}" for pid in rec["minimum"][: args.limit] if str(pid) in provs)
            print(f"  minimum: {mins}")
            if rec["extra"]:
                exts = ", ".join(f"{pid}:{provs[str(pid)]['name']}" for pid in rec["extra"][: args.limit] if str(pid) in provs)
                print(f"  extra:   {exts}")
            return

    p.print_help()


if __name__ == "__main__":
    main()
