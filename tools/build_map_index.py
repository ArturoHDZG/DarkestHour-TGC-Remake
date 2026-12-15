#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Geographic Indexer for Darkest Hour (TGC Remake — Map_1).

Cross-references:
  - mod/map/Map_1/province.csv
  - mod/map/Map_1/province_names.csv
  - mod/db/revolt.txt
  - (optional) mod/map/Map_1/adj-defs.csv

Outputs gitignored tools/cache/map_index.json indexed by province ID ("1".."2772")
with coordinates, area/region/continent/terrain, revolt.txt core tags, and a
topological land-neighbor graph (calibrated Gabriel/proximity graph + optional
adj-defs links) for BFS enclave detection and visual treaty previews.
"""

import json
import math
import os
import re
import time
from collections import defaultdict

PROVINCE_CSV = os.path.join("mod", "map", "Map_1", "province.csv")
NAMES_CSV = os.path.join("mod", "map", "Map_1", "province_names.csv")
ADJ_CSV = os.path.join("mod", "map", "Map_1", "adj-defs.csv")
REVOLT_TXT = os.path.join("mod", "db", "revolt.txt")
OUT_JSON = os.path.join("tools", "cache", "map_index.json")


def load_province_names():
    names_en = {}
    names_es = {}
    with open(NAMES_CSV, "r", encoding="latin-1", errors="replace") as f:
        for line in f:
            if line.startswith("#") or not line.strip():
                continue
            parts = line.split(";")
            if len(parts) < 5:
                continue
            key = parts[0].strip()
            if key.startswith("PROV") and key[4:].isdigit():
                pid = int(key[4:])
                names_en[pid] = parts[1].strip()
                names_es[pid] = parts[4].strip() or parts[1].strip()
    return names_en, names_es


def parse_revolt_txt():
    """Returns (revolt_tags_by_prov, min_tags_by_prov, provs_by_tag, capitals_by_tag)."""
    revolt_by_prov = defaultdict(set)
    min_by_prov = defaultdict(set)
    provs_by_tag = {}
    capitals = {}

    if not os.path.exists(REVOLT_TXT):
        return revolt_by_prov, min_by_prov, provs_by_tag, capitals

    with open(REVOLT_TXT, "r", encoding="latin-1", errors="replace") as f:
        raw = f.read()
    # Strip line comments
    clean = re.sub(r"#[^\r\n]*", "", raw)

    # Parse top-level TAG = { ... } blocks
    pos = 0
    n = len(clean)
    tag_re = re.compile(r"\b([A-Z0-9]{3})\s*=\s*\{")
    while pos < n:
        m = tag_re.search(clean, pos)
        if not m:
            break
        tag = m.group(1)
        start = m.end() - 1
        depth = 0
        end = start
        for i in range(start, n):
            ch = clean[i]
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0:
                    end = i
                    break
        body = clean[start + 1 : end]
        pos = end + 1

        min_m = re.search(r"\bminimum\s*=\s*\{([^}]*)\}", body, re.S | re.I)
        ext_m = re.search(r"\bextra\s*=\s*\{([^}]*)\}", body, re.S | re.I)
        cap_m = re.search(r"\bcapital\s*=\s*(\d+)", body, re.I)

        mins = [int(x) for x in re.findall(r"\d+", min_m.group(1))] if min_m else []
        exts = [int(x) for x in re.findall(r"\d+", ext_m.group(1))] if ext_m else []

        if mins or exts:
            provs_by_tag[tag] = {
                "minimum": sorted(set(mins)),
                "extra": sorted(set(exts)),
                "capital": int(cap_m.group(1)) if cap_m else None,
            }
            if cap_m:
                capitals[tag] = int(cap_m.group(1))
            for pid in mins:
                min_by_prov[pid].add(tag)
                revolt_by_prov[pid].add(tag)
            for pid in exts:
                revolt_by_prov[pid].add(tag)

    return revolt_by_prov, min_by_prov, provs_by_tag, capitals


def load_optional_adj_defs():
    """Loads explicit non-impassable links if adj-defs.csv is present."""
    links = defaultdict(set)
    blocked = set()
    if not os.path.exists(ADJ_CSV):
        return links, blocked
    with open(ADJ_CSV, "r", encoding="latin-1", errors="replace") as f:
        for line in f:
            if line.startswith("#") or not line.strip():
                continue
            parts = [p.strip() for p in line.split(";")]
            if len(parts) >= 3 and parts[0].isdigit() and parts[1].isdigit():
                a, b, kind = int(parts[0]), int(parts[1]), parts[2].lower()
                if "impassable" in kind:
                    blocked.add((min(a, b), max(a, b)))
                else:
                    links[a].add(b)
                    links[b].add(a)
    return links, blocked


def build_land_neighbors(provinces, explicit_links, blocked_pairs):
    """
    Constructs a planar-like land adjacency graph using a Gabriel graph over
    land province coordinates (x, y) within a sensible distance cap, plus
    any explicit adj-defs links.
    In a Gabriel graph, two provinces A and B are connected iff no third land
    province C lies inside the circle having AB as diameter — which closely
    approximates real Voronoi/map polygon borders across both dense Europe
    and sparse Siberia/Africa without requiring binary adjacent.tbl.
    """
    land = [
        (pid, p["x"], p["y"], p["continent"], p["area"])
        for pid, p in provinces.items()
        if p["is_land"] and (p["x"] > 0 or p["y"] > 0)
    ]

    # Spatial grid bucketing (cell size 400 px) for fast O(N) candidate search
    CELL = 400
    MAX_DIST = 650  # max pixel distance between adjacent land centers
    MAX_DIST_SQ = MAX_DIST * MAX_DIST
    grid = defaultdict(list)
    for item in land:
        pid, x, y, cont, area = item
        grid[(x // CELL, y // CELL)].append(item)

    neighbors = defaultdict(set)
    for pid, x, y, cont, area in land:
        cx, cy = x // CELL, y // CELL
        # Gather candidates within 2 cells (~800px)
        cands = []
        for dx in (-2, -1, 0, 1, 2):
            for dy in (-2, -1, 0, 1, 2):
                for other in grid.get((cx + dx, cy + dy), ()):
                    opid, ox, oy, ocont, oarea = other
                    if opid == pid:
                        continue
                    dist_sq = (ox - x) * (ox - x) + (oy - y) * (oy - y)
                    if dist_sq <= MAX_DIST_SQ:
                        cands.append((dist_sq, opid, ox, oy, ocont, oarea))
        cands.sort()
        # Keep closest 28 candidates for Gabriel test
        cands = cands[:28]

        for dist_sq, opid, ox, oy, ocont, oarea in cands:
            if opid < pid:
                continue  # symmetric, test once
            pair = (pid, opid)
            if pair in blocked_pairs:
                continue
            # Gabriel test: midpoint M, radius^2 = dist_sq / 4
            mx = (x + ox) * 0.5
            my = (y + oy) * 0.5
            r_sq = dist_sq * 0.25
            is_gabriel = True
            for _, tpid, tx, ty, _, _ in cands:
                if tpid == opid:
                    continue
                if (tx - mx) * (tx - mx) + (ty - my) * (ty - my) < r_sq:
                    is_gabriel = False
                    break
            if is_gabriel:
                neighbors[pid].add(opid)
                neighbors[opid].add(pid)

    # Merge explicit adj-defs links
    for a, bs in explicit_links.items():
        for b in bs:
            if a in provinces and b in provinces and (min(a, b), max(a, b)) not in blocked_pairs:
                neighbors[a].add(b)
                neighbors[b].add(a)

    return neighbors


def main():
    t0 = time.time()
    os.makedirs(os.path.dirname(OUT_JSON), exist_ok=True)

    names_en, names_es = load_province_names()
    revolt_by_prov, min_by_prov, provs_by_tag, _ = parse_revolt_txt()
    explicit_links, blocked_pairs = load_optional_adj_defs()

    provinces = {}
    by_area = defaultdict(list)
    by_region = defaultdict(list)
    land_count = 0

    with open(PROVINCE_CSV, "r", encoding="latin-1", errors="replace") as f:
        header = f.readline()
        for line in f:
            parts = line.split(";")
            if len(parts) < 24 or not parts[0].strip().isdigit():
                continue
            pid = int(parts[0].strip())
            if pid == 0:
                continue
            area = parts[2].strip()
            region = parts[3].strip()
            continent = parts[4].strip()
            terrain = parts[6].strip()
            is_land = (terrain.lower() != "ocean") and (continent not in ("", "-"))

            def to_int(s, default=0):
                s = s.strip()
                try:
                    return int(float(s))
                except ValueError:
                    return default

            cx, cy = to_int(parts[20]), to_int(parts[21])
            ax, ay = to_int(parts[22]), to_int(parts[23])
            x, y = (cx, cy) if (cx > 0 or cy > 0) else (ax, ay)
            ic = to_int(parts[14])
            mp = to_int(parts[15])

            en_name = names_en.get(pid, parts[1].strip())
            es_name = names_es.get(pid, en_name)

            provinces[pid] = {
                "id": pid,
                "name": en_name,
                "name_es": es_name,
                "area": area,
                "region": region,
                "continent": continent,
                "terrain": terrain,
                "is_land": is_land,
                "x": x,
                "y": y,
                "ic": ic,
                "mp": mp,
                "neighbors": [],
                "revolt_tags": sorted(revolt_by_prov.get(pid, ())),
                "min_tags": sorted(min_by_prov.get(pid, ())),
            }
            if is_land:
                land_count += 1
            if area and area != "-":
                by_area[area].append(pid)
            if region and region != "-":
                by_region[region].append(pid)

    neighbors = build_land_neighbors(provinces, explicit_links, blocked_pairs)
    for pid, pdata in provinces.items():
        pdata["neighbors"] = sorted(neighbors.get(pid, ()))

    payload = {
        "meta": {
            "total_provinces": len(provinces),
            "land_provinces": land_count,
            "sea_provinces": len(provinces) - land_count,
            "areas": len(by_area),
            "regions": len(by_region),
            "revolt_tags": len(provs_by_tag),
            "adj_defs_used": os.path.exists(ADJ_CSV),
            "neighbor_method": "gabriel_spatial_graph+adj_defs" if os.path.exists(ADJ_CSV) else "gabriel_spatial_graph",
        },
        "provinces": {str(k): v for k, v in sorted(provinces.items())},
        "by_area": {k: sorted(v) for k, v in sorted(by_area.items())},
        "by_region": {k: sorted(v) for k, v in sorted(by_region.items())},
        "by_revolt_tag": {k: v for k, v in sorted(provs_by_tag.items())},
    }

    with open(OUT_JSON, "w", encoding="utf-8") as f:
        json.dump(payload, f, ensure_ascii=False, separators=(",", ":"))

    dt = time.time() - t0
    print(
        f"[MAP_INDEX] provinces={len(provinces)} (land={land_count}, sea={len(provinces)-land_count}) | "
        f"areas={len(by_area)} | regions={len(by_region)} | revolt_tags={len(provs_by_tag)} | "
        f"out={OUT_JSON} ({dt:.2f}s)"
    )


if __name__ == "__main__":
    main()
