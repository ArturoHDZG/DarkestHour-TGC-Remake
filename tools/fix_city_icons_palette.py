#!/usr/bin/env python3
"""Remap Darkest Hour province city icons to the shared master palette.

In the Europa Engine (Darkest Hour), all `mod/map/Map_1/gfx/city_*.bmp`
sprites share a single global 256-color palette loaded from
`mod/gfx/map/city.bmp`. Any city icon saved with a custom local palette
whose opaque pixels sit at indices 1..9 gets rendered using the master
palette's cyan (idx 1) and pure white (idx 2..7) slots, turning landmarks
into flat white/cyan silhouettes.

This script:
1. Reads the exact 256-color master palette from `mod/gfx/map/city.bmp`.
2. Leaves any icon already matching the master palette untouched
   (e.g. `city_1247.bmp` Beijing/Peking).
3. For every mismatched icon:
   - Preserves `idx 0` (transparent magenta background) exactly.
   - Slightly mutes harsh neon/pure-white RGB values to blend harmoniously
     with the sepia/parchment map aesthetic.
   - Adds a crisp 1px dark outer outline (`(32, 26, 20)` mapped to the
     master palette) matching `city_1247.bmp`.
   - Maps every opaque pixel to its nearest Euclidean neighbor in the
     master palette (skipping `idx 0` magenta, `idx 1` cyan, and extreme
     UI neon indices whose channel spread > 150).
   - Saves as uncompressed 8-bit indexed `'P'` BMP with the exact master
     palette attached.
4. Optionally generates a full DH-simulated contact sheet comparing
   before/after across all icons.

Usage:
  python3 tools/fix_city_icons_palette.py --preview
  python3 tools/fix_city_icons_palette.py --apply
"""

from __future__ import annotations

import argparse
import glob
import math
import os
from PIL import Image, ImageDraw

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
MASTER_BMP = os.path.join(REPO_ROOT, "mod", "gfx", "map", "city.bmp")
CITY_DIR = os.path.join(REPO_ROOT, "mod", "map", "Map_1", "gfx")
CACHE_DIR = os.path.join(REPO_ROOT, "tools", "cache")
SIM_SHEET_PATH = os.path.join(CACHE_DIR, "city_icons_fixed_sim.png")
PREVIEW_BEFORE_AFTER = os.path.join(CACHE_DIR, "city_palette_fix_preview_v2.png")

BG_COLOR = (168, 138, 86)  # Warm sepia map backdrop for previews
OUTLINE_RGB = (30, 25, 20)
KEY_SAMPLES = [
    ("city_1247.bmp", "Peking"),
    ("city_1809.bmp", "Washington"),
    ("city_29.bmp", "London"),
    ("city_55.bmp", "Paris"),
    ("city_163.bmp", "Berlin"),
    ("city_419.bmp", "Rome"),
    ("city_572.bmp", "Moscow"),
    ("city_1795.bmp", "New York"),
    ("city_1552.bmp", "Tokyo"),
    ("city_787.bmp", "Cairo"),
    ("city_377.bmp", "Athens"),
]


def load_master_palette() -> tuple[list[int], list[tuple[int, tuple[int, int, int]]]]:
    master = Image.open(MASTER_BMP)
    mpal = master.getpalette()
    assert mpal and len(mpal) == 768, "Master city.bmp must have a 256-color RGB palette"
    candidates: list[tuple[int, tuple[int, int, int]]] = []
    for idx in range(2, 256):
        rgb = (mpal[idx * 3], mpal[idx * 3 + 1], mpal[idx * 3 + 2])
        # Skip extreme UI neon entries (pure neon red/green/blue markers)
        if max(rgb) - min(rgb) > 150:
            continue
        candidates.append((idx, rgb))
    return mpal, candidates


def nearest_idx(
    rgb: tuple[int, int, int],
    candidates: list[tuple[int, tuple[int, int, int]]],
    cache: dict[tuple[int, int, int], int],
) -> int:
    hit = cache.get(rgb)
    if hit is not None:
        return hit
    r, g, b = rgb
    best_i = candidates[0][0]
    best_d = 10**9
    for idx, (cr, cg, cb) in candidates:
        # Weighted perceptual distance
        dr = r - cr
        dg = g - cg
        db = b - cb
        d = dr * dr * 3 + dg * dg * 4 + db * db * 2
        if d < best_d:
            best_d = d
            best_i = idx
    cache[rgb] = best_i
    return best_i


def harmonize_rgb(rgb: tuple[int, int, int]) -> tuple[int, int, int]:
    r, g, b = rgb
    lum = 0.299 * r + 0.587 * g + 0.114 * b
    # Gently mute over-saturated pure primaries while keeping landmark patina
    sat_keep = 0.85
    r = lum + (r - lum) * sat_keep
    g = lum + (g - lum) * sat_keep
    b = lum + (b - lum) * sat_keep
    # Tone down stark white and warm slightly to harmonize with city_1247.bmp
    nr = int(max(0, min(255, round(r * 0.80 + 18))))
    ng = int(max(0, min(255, round(g * 0.78 + 14))))
    nb = int(max(0, min(255, round(b * 0.72 + 10))))
    return (nr, ng, nb)


def remap_icon(
    im: Image.Image,
    mpal: list[int],
    candidates: list[tuple[int, tuple[int, int, int]]],
    cache: dict[tuple[int, int, int], int],
) -> Image.Image:
    w, h = im.size
    src_pal = im.getpalette()
    px = list(im.get_flattened_data())

    # Identify opaque mask (index 0 or exact transparent magenta is transparent)
    opaque = [[False] * w for _ in range(h)]
    src_rgb = [[(0, 0, 0)] * w for _ in range(h)]
    for y in range(h):
        row = y * w
        for x in range(w):
            val = px[row + x]
            rgb = (src_pal[val * 3], src_pal[val * 3 + 1], src_pal[val * 3 + 2])
            if val != 0 and not (rgb[0] >= 240 and rgb[1] <= 10 and rgb[2] >= 240):
                opaque[y][x] = True
                src_rgb[y][x] = rgb

    outline_idx = nearest_idx(OUTLINE_RGB, candidates, cache)
    out_data = [0] * (w * h)
    for y in range(h):
        for x in range(w):
            if not opaque[y][x]:
                continue
            # 4-connected edge check for crisp 1px outer ink outline
            is_edge = (
                x == 0
                or y == 0
                or x == w - 1
                or y == h - 1
                or not opaque[y - 1][x]
                or not opaque[y + 1][x]
                or not opaque[y][x - 1]
                or not opaque[y][x + 1]
            )
            if is_edge:
                out_data[y * w + x] = outline_idx
            else:
                out_data[y * w + x] = nearest_idx(harmonize_rgb(src_rgb[y][x]), candidates, cache)

    out_im = Image.new("P", (w, h))
    out_im.putpalette(mpal)
    out_im.putdata(out_data)
    return out_im


def render_dh_sim(im: Image.Image, mpal: list[int], scale: int = 1) -> Image.Image:
    """Simulate Darkest Hour rendering by indexing pixels strictly via master palette."""
    w, h = im.size
    px = list(im.get_flattened_data())
    out = Image.new("RGB", (w, h), BG_COLOR)
    opx = out.load()
    for y in range(h):
        row = y * w
        for x in range(w):
            idx = px[row + x]
            if idx == 0:
                continue
            opx[x, y] = (mpal[idx * 3], mpal[idx * 3 + 1], mpal[idx * 3 + 2])
    if scale > 1:
        out = out.resize((w * scale, h * scale), Image.Resampling.NEAREST)
    return out


def build_contact_sheet(
    icons: list[tuple[str, Image.Image]],
    mpal: list[int],
    out_path: str,
) -> None:
    cols = 10
    rows = math.ceil(len(icons) / cols)
    cell_w, cell_h = 84, 90
    sheet = Image.new("RGB", (cols * cell_w, rows * cell_h), (48, 42, 34))
    draw = ImageDraw.Draw(sheet)
    for idx, (name, im) in enumerate(icons):
        c = idx % cols
        r = idx // cols
        x0 = c * cell_w + 10
        y0 = r * cell_h + 6
        sim = render_dh_sim(im, mpal, scale=2)
        sheet.paste(sim, (x0, y0))
        label = name.replace("city_", "").replace(".bmp", "")
        draw.text((x0 + 6, y0 + 68), label, fill=(235, 225, 200))
    os.makedirs(os.path.dirname(out_path), exist_ok=True)
    sheet.save(out_path)


def build_before_after_strip(
    mpal: list[int],
    fixed_map: dict[str, Image.Image],
    out_path: str,
) -> None:
    # Filter to existing sample files
    available = []
    for fname, label in KEY_SAMPLES:
        path = os.path.join(CITY_DIR, fname)
        if os.path.exists(path):
            available.append((fname, label, path))
    scale = 2
    pad = 12
    cell = 32 * scale + pad
    w = len(available) * cell + pad
    h = 32 * scale * 2 + pad * 3 + 22
    strip = Image.new("RGB", (w, h), BG_COLOR)
    draw = ImageDraw.Draw(strip)
    for i, (fname, label, path) in enumerate(available):
        orig = Image.open(path)
        fixed = fixed_map[fname]
        x = pad + i * cell
        strip.paste(render_dh_sim(orig, mpal, scale=scale), (x, pad))
        strip.paste(render_dh_sim(fixed, mpal, scale=scale), (x, pad * 2 + 32 * scale))
        draw.text((x, h - 18), label[:10], fill=(32, 24, 16))
    os.makedirs(os.path.dirname(out_path), exist_ok=True)
    strip.save(out_path)


def main() -> None:
    parser = argparse.ArgumentParser(description="Fix Darkest Hour city icon palettes.")
    parser.add_argument("--apply", action="store_true", help="Write fixed BMPs to mod/map/Map_1/gfx/.")
    parser.add_argument("--preview", action="store_true", help="Generate DH-simulated previews in tools/cache/.")
    args = parser.parse_args()
    if not args.apply and not args.preview:
        args.preview = True

    mpal, candidates = load_master_palette()
    cache: dict[tuple[int, int, int], int] = {}
    files = sorted(glob.glob(os.path.join(CITY_DIR, "city_*.bmp")))
    print(f"Loaded master palette from {MASTER_BMP} ({len(candidates)} usable non-neon indices).")
    print(f"Found {len(files)} city_*.bmp files.")

    fixed_map: dict[str, Image.Image] = {}
    already_ok = 0
    remapped = 0

    for path in files:
        fname = os.path.basename(path)
        im = Image.open(path)
        assert im.mode == "P", f"Unexpected non-indexed image: {path} ({im.mode})"
        if im.getpalette() == mpal:
            fixed_map[fname] = im.copy()
            already_ok += 1
            continue
        out_im = remap_icon(im, mpal, candidates, cache)
        fixed_map[fname] = out_im
        remapped += 1
    if args.preview:
        build_contact_sheet(sorted(fixed_map.items()), mpal, SIM_SHEET_PATH)
        build_before_after_strip(mpal, fixed_map, PREVIEW_BEFORE_AFTER)
        print(f"Saved simulated 85-icon sheet: {SIM_SHEET_PATH}")
        print(f"Saved before/after strip:      {PREVIEW_BEFORE_AFTER}")

    if args.apply:
        for fname, out_im in fixed_map.items():
            path = os.path.join(CITY_DIR, fname)
            if Image.open(path).getpalette() != mpal:
                out_im.save(path, format="BMP")
        bad = 0
        for path in files:
            chk = Image.open(path)
            if chk.mode != "P" or chk.getpalette() != mpal:
                bad += 1
                print(f"ERROR: Palette mismatch remains on {path}")
        print(f"Post-write palette verification: {len(files) - bad}/{len(files)} match master city.bmp!")
        assert bad == 0


if __name__ == "__main__":
    main()
