#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Visual Border & Treaty Preview Renderer for Darkest Hour (TGC Remake — Map_1).

Generates a high-contrast PNG schematic map from:
  - --json <file.json>     : {"TAG": [prov_ids...]}
  - --inline '<json>'      : inline JSON mapping {"TAG": [prov_ids...]}
  - --revolt-tags TAG1,TAG2: renders revolt.txt minimum/extra cores for given TAGs
  - --event <ID>           : extracts secedeprovince/secedearea/secederegion from an event

Draws target provinces colored by TAG, surrounding context neighbor provinces,
land border edges, crisp 'ID:Name' labels, and a clean legend.
Default output: tools/cache/treaty_preview.png (gitignored).
"""

import argparse
import json
import os
import re
import subprocess
import sys
from collections import defaultdict

from PIL import Image, ImageDraw, ImageFont

MAP_INDEX = os.path.join("tools", "cache", "map_index.json")
EVENTS_INDEX = os.path.join("tools", "cache", "events_index.json")
DEFAULT_OUT = os.path.join("tools", "cache", "treaty_preview.png")

PALETTE = [
    (220, 68, 55),    # Crimson
    (52, 132, 224),   # Royal Blue
    (56, 168, 86),    # Emerald
    (235, 168, 40),   # Gold
    (155, 89, 182),   # Amethyst
    (26, 188, 156),   # Teal
    (230, 126, 34),   # Orange
    (231, 76, 130),   # Rose
    (127, 179, 213),  # Sky
    (163, 203, 56),   # Lime
    (189, 147, 249),  # Lavender
    (241, 196, 15),   # Yellow
]


def load_map_index():
    if not os.path.exists(MAP_INDEX):
        subprocess.run([sys.executable, os.path.join("tools", "build_map_index.py")], check=True)
    with open(MAP_INDEX, "r", encoding="utf-8") as f:
        return json.load(f)


def extract_event_mapping(eid, idx):
    if not os.path.exists(EVENTS_INDEX):
        subprocess.run([sys.executable, os.path.join("tools", "build_mod_index.py")], check=True)
    with open(EVENTS_INDEX, "r", encoding="utf-8") as f:
        ev_idx = json.load(f)
    ev = ev_idx["events"].get(str(eid))
    if not ev:
        raise SystemExit(f"Event {eid} not found in events_index.json")
    full_path = os.path.join("mod", ev["f"])
    with open(full_path, "r", encoding="latin-1", errors="replace") as f:
        raw = f.read()
    m = re.search(rf"\bevent\s*=\s*\{{[^{{}}]*\bid\s*=\s*{eid}\b", raw)
    if not m:
        raise SystemExit(f"Raw block for event {eid} not found in {full_path}")
    s = m.start()
    b = raw.find("{", s)
    d = 0
    in_c = False
    end = len(raw)
    for j in range(b, len(raw)):
        ch = raw[j]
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
                    end = j + 1
                    break
    block = raw[s:end]

    by_area_lc = {k.lower(): v for k, v in idx["by_area"].items()}
    by_region_lc = {k.lower(): v for k, v in idx["by_region"].items()}
    mapping = defaultdict(list)

    for cm in re.finditer(r"type\s*=\s*secedeprovince\b([^}\r\n]*)", block, re.I):
        rest = cm.group(1)
        w = re.search(r"\bwhich\s*=\s*([A-Z0-9_-]+)", rest, re.I)
        v = re.search(r"\bvalue\s*=\s*(\d+)", rest, re.I)
        if w and v:
            mapping[w.group(1).upper()].append(int(v.group(1)))

    for cm in re.finditer(r"type\s*=\s*(secedearea|secederegion)\b([^}\r\n]*)", block, re.I):
        kind = cm.group(1).lower()
        rest = cm.group(2)
        w = re.search(r"\bwhich\s*=\s*([A-Z0-9_-]+)", rest, re.I)
        v = re.search(r'\bvalue\s*=\s*"([^"]+)"', rest, re.I)
        if w and v:
            lookup = by_area_lc if kind == "secedearea" else by_region_lc
            for pid in lookup.get(v.group(1).strip().lower(), ()):
                if idx["provinces"][str(pid)]["is_land"]:
                    mapping[w.group(1).upper()].append(pid)

    return {k: sorted(set(v)) for k, v in mapping.items()}, f"Event {eid}: {ev.get('t', '')}"


def render_preview(tag_to_provs, idx, out_path, title="Treaty Border Preview", width=1600, height=1050):
    provinces = idx["provinces"]
    owner = {}
    for tag, pids in tag_to_provs.items():
        for pid in pids:
            if str(pid) in provinces and provinces[str(pid)]["is_land"]:
                owner[int(pid)] = tag

    if not owner:
        raise SystemExit("No valid land provinces to render.")

    # Gather 1-hop context neighbors around target provinces
    context = set()
    for pid in owner:
        for nb in provinces[str(pid)].get("neighbors", ()):
            if nb not in owner and str(nb) in provinces and provinces[str(nb)]["is_land"]:
                context.add(nb)

    all_pids = set(owner.keys()) | context
    xs = [provinces[str(p)]["x"] for p in all_pids]
    ys = [provinces[str(p)]["y"] for p in all_pids]
    min_x, max_x = min(xs), max(xs)
    min_y, max_y = min(ys), max(ys)

    span_x = max(max_x - min_x, 200)
    span_y = max(max_y - min_y, 200)
    pad_l, pad_r, pad_t, pad_b = 70, 260, 70, 50
    draw_w = width - pad_l - pad_r
    draw_h = height - pad_t - pad_b
    scale = min(draw_w / span_x, draw_h / span_y)
    off_x = pad_l + (draw_w - span_x * scale) * 0.5
    off_y = pad_t + (draw_h - span_y * scale) * 0.5

    def to_px(pid):
        p = provinces[str(pid)]
        return (
            int(off_x + (p["x"] - min_x) * scale),
            int(off_y + (p["y"] - min_y) * scale),
        )

    img = Image.new("RGB", (width, height), (20, 26, 36))
    draw = ImageDraw.Draw(img)
    font = ImageFont.load_default()

    tags_sorted = sorted(tag_to_provs.keys())
    tag_color = {t: PALETTE[i % len(PALETTE)] for i, t in enumerate(tags_sorted)}

    # 1. Draw neighbor edges (borders)
    drawn_edges = set()
    for pid in all_pids:
        x1, y1 = to_px(pid)
        for nb in provinces[str(pid)].get("neighbors", ()):
            if nb not in all_pids:
                continue
            key = (min(pid, nb), max(pid, nb))
            if key in drawn_edges:
                continue
            drawn_edges.add(key)
            x2, y2 = to_px(nb)
            o1, o2 = owner.get(pid), owner.get(nb)
            if o1 and o1 == o2:
                col = tag_color[o1]
                lw = 3
            elif o1 and o2 and o1 != o2:
                col = (245, 245, 245)  # international border between two treaty tags
                lw = 2
            else:
                col = (60, 72, 90)
                lw = 1
            draw.line([(x1, y1), (x2, y2)], fill=col, width=lw)

    # 2. Draw context nodes
    for pid in sorted(context):
        x, y = to_px(pid)
        draw.ellipse([x - 5, y - 5, x + 5, y + 5], fill=(75, 86, 102), outline=(120, 132, 148))
        lbl = f"{pid}:{provinces[str(pid)]['name'][:12]}"
        draw.text((x + 7, y - 5), lbl, fill=(140, 152, 168), font=font)

    # 3. Draw target treaty nodes
    for pid in sorted(owner.keys()):
        x, y = to_px(pid)
        col = tag_color[owner[pid]]
        draw.ellipse([x - 8, y - 8, x + 8, y + 8], fill=col, outline=(255, 255, 255), width=2)
        lbl = f"{pid}:{provinces[str(pid)]['name'][:15]}"
        draw.text((x + 10, y - 6), lbl, fill=(250, 250, 250), font=font)

    # 4. Header & Legend panel
    draw.rectangle([0, 0, width, 44], fill=(14, 18, 26))
    draw.text((18, 15), f"TGC Remake Map_1 - {title}", fill=(240, 244, 248), font=font)

    lx = width - pad_r + 18
    ly = 65
    draw.rectangle([lx - 10, ly - 10, width - 16, min(height - 20, ly + 40 + len(tags_sorted) * 28 + 30)], fill=(28, 36, 48), outline=(70, 84, 104))
    draw.text((lx, ly), "LEGEND (TAG: provs)", fill=(235, 240, 245), font=font)
    ly += 24
    for t in tags_sorted:
        cnt = sum(1 for p in owner.values() if p == t)
        draw.rectangle([lx, ly + 2, lx + 14, ly + 14], fill=tag_color[t], outline=(255, 255, 255))
        draw.text((lx + 22, ly + 2), f"{t}: {cnt} provs", fill=(235, 240, 245), font=font)
        ly += 24
    draw.ellipse([lx + 2, ly + 4, lx + 12, ly + 14], fill=(75, 86, 102), outline=(120, 132, 148))
    draw.text((lx + 22, ly + 2), f"Context ({len(context)})", fill=(160, 172, 188), font=font)

    os.makedirs(os.path.dirname(os.path.abspath(out_path)), exist_ok=True)
    img.save(out_path)
    print(f"[RENDER] Saved {out_path} ({width}x{height}) | tags={len(tags_sorted)} | target_provs={len(owner)} | context={len(context)}")


def main():
    ap = argparse.ArgumentParser(description="Render PNG border preview from Map_1 province graph.")
    ap.add_argument("--json", help="Path to JSON file mapping TAG -> [province IDs]")
    ap.add_argument("--inline", help="Inline JSON string mapping TAG -> [province IDs]")
    ap.add_argument("--revolt-tags", help="Comma-separated TAGs to render from revolt.txt minimum cores")
    ap.add_argument("--event", type=int, help="Render provinces ceded by a specific event ID")
    ap.add_argument("--title", default="Treaty Border Preview", help="Header title for PNG")
    ap.add_argument("--out", default=DEFAULT_OUT, help=f"Output PNG path (default: {DEFAULT_OUT})")
    args = ap.parse_args()

    idx = load_map_index()
    title = args.title

    if args.json:
        with open(args.json, "r", encoding="utf-8") as f:
            mapping = json.load(f)
    elif args.inline:
        mapping = json.loads(args.inline)
    elif args.revolt_tags:
        mapping = {}
        for t in [x.strip().upper() for x in args.revolt_tags.split(",") if x.strip()]:
            rec = idx["by_revolt_tag"].get(t)
            if rec:
                mapping[t] = rec["minimum"]
        title = args.title if args.title != "Treaty Border Preview" else f"Revolt Cores: {args.revolt_tags.upper()}"
    elif args.event is not None:
        mapping, title = extract_event_mapping(args.event, idx)
    else:
        raise SystemExit("Provide one of --json, --inline, --revolt-tags, or --event")

    render_preview(mapping, idx, args.out, title=title)


if __name__ == "__main__":
    main()
