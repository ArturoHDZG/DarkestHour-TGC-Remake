#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Unified TGC Remake Skin Processor (tools/unify_skins.py).
Applies the sober slate-navy / antique-bronze duotone aesthetic inspired by the
official TGC Remake banner to country fullscreen.bmp (1024x700) and
sidebar_A.bmp (260x700) skins while preserving each nation's unique artwork.

Usage:
  python3 tools/unify_skins.py                 # Process all skin folders in mod/gfx/skins/
  python3 tools/unify_skins.py --tags ENG USA  # Process specific tags only
  python3 tools/unify_skins.py --dry-run       # Report stats without modifying files
"""

import argparse
import os
import sys
from PIL import Image, ImageDraw, ImageEnhance, ImageFilter, ImageOps

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SKINS_ROOT = os.path.join(REPO_ROOT, "mod", "gfx", "skins")


def apply_tgc_duotone(im: Image.Image, mode: str = "fullscreen") -> Image.Image:
    """
    Transforms a raw skin BMP into the unified TGC Remake aesthetic:
    - Deep slate-navy shadow base (#0B1018)
    - Muted antique steel-bronze midtones + warm sand highlights
    - Softened contrast/luminance for crisp UI text legibility
    - Smooth edge vignette + fine antique-gold 1px hairline border
    """
    w, h = im.size
    rgb = im.convert("RGB")
    rgb = rgb.filter(ImageFilter.GaussianBlur(radius=0.8 if mode == "fullscreen" else 0.4))

    gray = ImageOps.grayscale(rgb)
    gray = ImageOps.autocontrast(gray, cutoff=2)

    if mode == "fullscreen":
        gray = ImageEnhance.Contrast(gray).enhance(0.68)
        duo = ImageOps.colorize(gray, black=(11, 16, 24), mid=(28, 36, 44), white=(112, 98, 76))
        base = Image.new("RGB", (w, h), (11, 16, 24))
        out = Image.blend(base, duo, 0.72)
    else:
        gray = ImageEnhance.Contrast(gray).enhance(0.80)
        duo = ImageOps.colorize(gray, black=(10, 15, 22), mid=(38, 46, 54), white=(168, 146, 108))
        base = Image.new("RGB", (w, h), (10, 15, 22))
        out = Image.blend(base, duo, 0.80)

    out_rgba = out.convert("RGBA")
    ov = Image.new("RGBA", (w, h), (0, 0, 0, 0))
    draw = ImageDraw.Draw(ov)

    if mode == "fullscreen":
        for i in range(60):
            a = int((1.0 - i / 60.0) ** 1.8 * 145)
            draw.rectangle([i, i, w - 1 - i, h - 1 - i], outline=(7, 10, 15, a))
        draw.rectangle([2, 2, w - 3, h - 3], outline=(168, 138, 78, 115), width=1)
        draw.rectangle([3, 3, w - 4, h - 4], outline=(8, 11, 16, 160), width=1)
    else:
        for i in range(28):
            a = int((1.0 - i / 28.0) ** 1.6 * 155)
            draw.rectangle([i, 0, w - 1 - i, h - 1], outline=(7, 10, 15, a))
        for y in range(110):
            a = int((1.0 - y / 110.0) ** 1.5 * 140)
            draw.line([(0, y), (w, y)], fill=(7, 10, 15, a))
            draw.line([(0, h - 1 - y), (w, h - 1 - y)], fill=(7, 10, 15, a))
        draw.rectangle([1, 1, w - 2, h - 2], outline=(168, 138, 78, 130), width=1)
        draw.rectangle([2, 2, w - 3, h - 3], outline=(8, 11, 16, 175), width=1)

    return Image.alpha_composite(out_rgba, ov).convert("RGB")


def main():
    parser = argparse.ArgumentParser(description="Unify TGC Remake fullscreen & sidebar skins.")
    parser.add_argument("--tags", nargs="*", help="Only process specific skin folder names")
    parser.add_argument("--dry-run", action="store_true", help="Do not write changes")
    args = parser.parse_args()

    if not os.path.isdir(SKINS_ROOT):
        print(f"ERROR: {SKINS_ROOT} not found")
        sys.exit(1)

    folders = sorted(
        d for d in os.listdir(SKINS_ROOT)
        if os.path.isdir(os.path.join(SKINS_ROOT, d))
    )
    if args.tags:
        wanted = {t.lower() for t in args.tags}
        folders = [d for d in folders if d.lower() in wanted]

    fs_count = 0
    sb_count = 0
    fs_avgs = []
    sb_avgs = []

    for d in folders:
        dp = os.path.join(SKINS_ROOT, d)
        for fn in sorted(os.listdir(dp)):
            low = fn.lower()
            if low not in ("fullscreen.bmp", "sidebar_a.bmp"):
                continue
            mode = "fullscreen" if low == "fullscreen.bmp" else "sidebar"
            fp = os.path.join(dp, fn)
            im = Image.open(fp)
            proc = apply_tgc_duotone(im, mode)
            px = list(proc.convert("L").get_flattened_data())
            avg = sum(px) / len(px)
            if mode == "fullscreen":
                fs_count += 1
                fs_avgs.append(avg)
            else:
                sb_count += 1
                sb_avgs.append(avg)
            if not args.dry_run:
                proc.save(fp, format="BMP")

    fs_range = f"{min(fs_avgs):.1f}-{max(fs_avgs):.1f}" if fs_avgs else "-"
    sb_range = f"{min(sb_avgs):.1f}-{max(sb_avgs):.1f}" if sb_avgs else "-"
    action = "DRY-RUN" if args.dry_run else "PROCESSED"
    print(f"[{action}] fullscreen={fs_count} (lum {fs_range}) | sidebar_A={sb_count} (lum {sb_range})")


if __name__ == "__main__":
    main()
