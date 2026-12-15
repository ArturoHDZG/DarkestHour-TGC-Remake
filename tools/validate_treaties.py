#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Topological Treaty & Territorial Event Validator for Darkest Hour (TGC Remake).

Audits any event .txt file or directory for:
  - secedeprovince, addcore, removecore, control, owned, capital
  - secedearea, secederegion

Checks:
  1. Province ID exists in tools/cache/map_index.json and is a land province.
  2. Area / Region names in secedearea / secederegion match valid Map_1 entries.
  3. Inline city comments (# Berlin) match the real province name (EN or ES).
     Use --strict-comments to also warn on missing inline comments.
  4. BFS connected-component analysis per target TAG within each event to flag
     accidental enclaves or disconnected single-province islands.
"""

import argparse
import glob
import json
import os
import re
import subprocess
import sys
import unicodedata
from collections import defaultdict, deque

MAP_INDEX = os.path.join("tools", "cache", "map_index.json")


def load_map_index():
    if not os.path.exists(MAP_INDEX):
        subprocess.run([sys.executable, os.path.join("tools", "build_map_index.py")], check=True)
    with open(MAP_INDEX, "r", encoding="utf-8") as f:
        return json.load(f)


def norm_text(s):
    s = unicodedata.normalize("NFKD", s).encode("ascii", "ignore").decode("ascii")
    return re.sub(r"[^a-z0-9]+", " ", s.lower()).strip()


def comment_matches(comment, pdata):
    c = norm_text(comment)
    if not c:
        return True
    for field in ("name", "name_es", "area", "region"):
        val = norm_text(pdata.get(field, ""))
        if val and (val in c or c in val):
            return True
    return False


def bfs_components(prov_ids, provinces):
    target_set = set(prov_ids)
    visited = set()
    comps = []
    for pid in sorted(target_set):
        if pid in visited:
            continue
        comp = []
        q = deque([pid])
        visited.add(pid)
        while q:
            cur = q.popleft()
            comp.append(cur)
            pdata = provinces.get(str(cur))
            if not pdata:
                continue
            for nb in pdata.get("neighbors", ()):
                if nb in target_set and nb not in visited:
                    visited.add(nb)
                    q.append(nb)
        comps.append(comp)
    comps.sort(key=len, reverse=True)
    return comps


def audit_file(filepath, idx, strict_comments=False, event_filter=None):
    provinces = idx["provinces"]
    by_area_lc = {k.lower(): (k, v) for k, v in idx["by_area"].items()}
    by_region_lc = {k.lower(): (k, v) for k, v in idx["by_region"].items()}

    with open(filepath, "r", encoding="latin-1", errors="replace") as f:
        raw = f.read()

    errors = []
    warnings = []

    # Split into event blocks while tracking line numbers
    ev_starts = [m.start() for m in re.finditer(r"(?m)^\s*event\s*=\s*\{", raw)]
    if not ev_starts:
        return errors, warnings

    for i, start in enumerate(ev_starts):
        end = ev_starts[i + 1] if i + 1 < len(ev_starts) else len(raw)
        block = raw[start:end]
        base_line = raw[:start].count("\n") + 1
        eid_m = re.search(r"\bid\s*=\s*(\d+)", block)
        eid = int(eid_m.group(1)) if eid_m else -1
        if event_filter is not None and eid != event_filter:
            continue

        ceded_by_tag = defaultdict(set)

        for rel_ln, line in enumerate(block.splitlines(), start=0):
            lineno = base_line + rel_ln
            code_part, _, comment_part = line.partition("#")
            comment_part = comment_part.strip()

            # 1. secedeprovince / addcore / removecore / capital
            for m in re.finditer(
                r"type\s*=\s*(secedeprovince|addcore|removecore|capital)\b([^}\r\n]*)",
                code_part,
                re.I,
            ):
                cmd = m.group(1).lower()
                rest = m.group(2)
                if cmd == "secedeprovince":
                    w_m = re.search(r"\bwhich\s*=\s*([A-Z0-9_-]+)", rest, re.I)
                    v_m = re.search(r"\bvalue\s*=\s*(-?\d+)", rest, re.I)
                    if not v_m:
                        continue
                    pid = int(v_m.group(1))
                    tag = w_m.group(1).upper() if w_m else "?"
                    if pid <= 0:
                        continue
                    pdata = provinces.get(str(pid))
                    if not pdata:
                        errors.append(f"{filepath}:{lineno} [ev {eid}] Invalid province ID {pid} in {cmd}")
                        continue
                    if not pdata["is_land"]:
                        errors.append(f"{filepath}:{lineno} [ev {eid}] Ocean/non-land ID {pid} ({pdata['name']}) in {cmd}")
                    ceded_by_tag[tag].add(pid)
                else:
                    w_m = re.search(r"\bwhich\s*=\s*(-?\d+)", rest, re.I)
                    if not w_m:
                        continue
                    pid = int(w_m.group(1))
                    if pid <= 0:
                        continue
                    pdata = provinces.get(str(pid))
                    if not pdata:
                        errors.append(f"{filepath}:{lineno} [ev {eid}] Invalid province ID {pid} in {cmd}")
                        continue
                    if not pdata["is_land"]:
                        errors.append(f"{filepath}:{lineno} [ev {eid}] Ocean/non-land ID {pid} ({pdata['name']}) in {cmd}")

                if comment_part:
                    if not comment_matches(comment_part, pdata):
                        warnings.append(
                            f"{filepath}:{lineno} [ev {eid}] Comment '# {comment_part}' != real '{pdata['name']}' (ID {pid})"
                        )
                elif strict_comments:
                    warnings.append(
                        f"{filepath}:{lineno} [ev {eid}] Missing '# {pdata['name']}' comment for {cmd} ID {pid}"
                    )

            # 2. control / owned triggers
            for m in re.finditer(r"\b(control|owned)\s*=\s*\{\s*province\s*=\s*(\d+)", code_part, re.I):
                cmd = m.group(1).lower()
                pid = int(m.group(2))
                pdata = provinces.get(str(pid))
                if not pdata:
                    errors.append(f"{filepath}:{lineno} [ev {eid}] Invalid province ID {pid} in {cmd}")
                elif comment_part and not comment_matches(comment_part, pdata):
                    warnings.append(
                        f"{filepath}:{lineno} [ev {eid}] Comment '# {comment_part}' != real '{pdata['name']}' (ID {pid})"
                    )

            # 3. secedearea / secederegion
            for m in re.finditer(
                r"type\s*=\s*(secedearea|secederegion)\b([^}\r\n]*)",
                code_part,
                re.I,
            ):
                cmd = m.group(1).lower()
                rest = m.group(2)
                w_m = re.search(r"\bwhich\s*=\s*([A-Z0-9_-]+)", rest, re.I)
                v_m = re.search(r'\bvalue\s*=\s*"([^"]+)"', rest, re.I)
                if not v_m:
                    continue
                tag = w_m.group(1).upper() if w_m else "?"
                val = v_m.group(1).strip()
                lookup = by_area_lc if cmd == "secedearea" else by_region_lc
                hit = lookup.get(val.lower())
                if not hit:
                    errors.append(f"{filepath}:{lineno} [ev {eid}] Unknown {cmd} '{val}'")
                else:
                    for pid in hit[1]:
                        if provinces[str(pid)]["is_land"]:
                            ceded_by_tag[tag].add(pid)

        # 4. BFS topological continuity check per target TAG
        for tag, pids in ceded_by_tag.items():
            if len(pids) < 2:
                continue
            comps = bfs_components(pids, provinces)
            if len(comps) > 1:
                comp_desc = ", ".join(
                    f"[{len(c)}: " + "/".join(f"{p}:{provinces[str(p)]['name']}" for p in c[:3]) + ("..." if len(c) > 3 else "") + "]"
                    for c in comps
                )
                warnings.append(
                    f"{filepath}:{base_line} [ev {eid}] {tag} receives {len(pids)} provinces in {len(comps)} disconnected components: {comp_desc}"
                )

    return errors, warnings


def main():
    ap = argparse.ArgumentParser(description="Validate Darkest Hour territorial events & treaty topology.")
    ap.add_argument("targets", nargs="+", help="Event .txt file(s) or directory(ies) to audit")
    ap.add_argument("--event", type=int, help="Only audit a specific event ID")
    ap.add_argument("--strict-comments", action="store_true", help="Warn when '# CityName' comment is omitted")
    args = ap.parse_args()

    idx = load_map_index()
    files = []
    for t in args.targets:
        if os.path.isdir(t):
            files.extend(sorted(glob.glob(os.path.join(t, "**", "*.txt"), recursive=True)))
        elif os.path.isfile(t):
            files.append(t)
        else:
            print(f"[ERR] Target not found: {t}", file=sys.stderr)
            sys.exit(2)

    all_errors = []
    all_warnings = []
    for fp in files:
        errs, warns = audit_file(fp, idx, strict_comments=args.strict_comments, event_filter=args.event)
        all_errors.extend(errs)
        all_warnings.extend(warns)

    print(f"Audited {len(files)} file(s): errors={len(all_errors)} warnings={len(all_warnings)}")
    for e in all_errors[:60]:
        print("  [ERROR]", e)
    for w in all_warnings[:60]:
        print("  [WARN] ", w)
    if len(all_errors) > 60:
        print(f"  ... (+{len(all_errors)-60} more errors)")
    if len(all_warnings) > 60:
        print(f"  ... (+{len(all_warnings)-60} more warnings)")

    sys.exit(1 if all_errors else 0)


if __name__ == "__main__":
    main()
