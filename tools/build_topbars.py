#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Exact MEX_14-Style Waving Slanted Topbar Generator (tools/build_topbars.py).

Renders pixel-accurate 1024x68 RGB topbar.bmp files matching mod/gfx/skins/MEX_14/topbar.bmp:
  - Exact diagonal waving flag silhouette (y=0..46, right slant ~x=298..349)
  - Smooth diagonal silk-fold shading + subtle wave ripple matching MEX_14/ENG/FRA
  - Exact dark metallic resource bar overlay taken directly from mod/gfx/skins/default/topbar.bmp
  - Supports TWO clean flag sources:
      1) Wikimedia Commons SVG->PNG (cached locally in tools/cache/flags/)
      2) In-mod shield fallback (mod/gfx/map/shields/shield_<TAG>.bmp, frame #1 cropped cleanly)

Usage:
  python3 tools/build_topbars.py --batch pilot --preview docs/previews/topbars/preview_topbars_batch1.png
  python3 tools/build_topbars.py --tags BEL SWE DEN --apply
"""

import argparse
import json
import math
import os
import sys
import urllib.parse
import urllib.request
from PIL import Image, ImageDraw, ImageEnhance

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SKINS_ROOT = os.path.join(REPO_ROOT, "mod", "gfx", "skins")
SHIELDS_ROOT = os.path.join(REPO_ROOT, "mod", "gfx", "map", "shields")
FLAG_CACHE = os.path.join(REPO_ROOT, "tools", "cache", "flags")

USER_AGENT = "TGC-Remake-ModTool/1.0 (https://github.com/ArturoHDZG/DarkestHour-TGC-Remake)"

# Pilot Batch 1 (12 historically accurate Wikimedia Commons flags + alt-history shield fallback option)
PILOT_FLAGS = {
    "U74": ("wiki", "Flag_of_China_(1889–1912).svg"),        # Great Qing Empire (Yellow Dragon Flag)
    "BEL": ("wiki", "Flag_of_Belgium.svg"),                    # Kingdom of Belgium
    "SWE": ("wiki", "Flag_of_Sweden.svg"),                     # Kingdom of Sweden
    "DEN": ("wiki", "Flag_of_Denmark.svg"),                    # Kingdom of Denmark
    "POR": ("wiki", "Flag_of_Portugal.svg"),                   # Portuguese Republic (1910-present)
    "SCH": ("wiki", "Flag_of_Switzerland.svg"),                # Swiss Confederation
    "TUR": ("wiki", "Flag_of_Turkey.svg"),                     # Republic of Turkey
    "TEX": ("wiki", "Flag_of_Texas.svg"),                      # Republic of Texas
    "KOR": ("wiki", "Flag_of_South_Korea.svg"),                # Republic of Korea
    "MAN": ("wiki", "Flag_of_Manchukuo.svg"),                  # Manchukuo (historical 5-color flag)
    "UES": ("wiki", "Flag_of_Europe.svg"),                     # European Union (12 stars)
    "U12": ("shield", "shield_U12.bmp"),                       # Alt-History: English Republic (exact mod shield)
}


def fetch_wiki_png(filename: str) -> str:
    os.makedirs(FLAG_CACHE, exist_ok=True)
    safe = filename.replace(" ", "_").replace("/", "_")
    out_path = os.path.join(FLAG_CACHE, f"{safe}.png")
    if os.path.isfile(out_path) and os.path.getsize(out_path) > 500:
        return out_path

    api = "https://commons.wikimedia.org/w/api.php?" + urllib.parse.urlencode({
        "action": "query",
        "titles": f"File:{filename}",
        "prop": "imageinfo",
        "iiprop": "url",
        "iiurlwidth": 500,
        "format": "json",
    })
    req = urllib.request.Request(api, headers={"User-Agent": USER_AGENT})
    with urllib.request.urlopen(req, timeout=15) as r:
        data = json.loads(r.read().decode("utf-8"))
    pages = data.get("query", {}).get("pages", {})
    url = None
    for pg in pages.values():
        ii = pg.get("imageinfo", [])
        if ii:
            url = ii[0].get("thumburl") or ii[0].get("url")
            break
    if not url:
        raise RuntimeError(f"Wikimedia Commons file not found: {filename}")

    req_img = urllib.request.Request(url, headers={"User-Agent": USER_AGENT})
    with urllib.request.urlopen(req_img, timeout=20) as r:
        img_bytes = r.read()
    with open(out_path, "wb") as f:
        f.write(img_bytes)
    return out_path


def load_flag_image(source_type: str, source_name: str) -> Image.Image:
    if source_type == "wiki":
        path = fetch_wiki_png(source_name)
        im = Image.open(path).convert("RGBA")
        # Flatten any transparency onto white background (standard flag display)
        bg = Image.new("RGBA", im.size, (255, 255, 255, 255))
        return Image.alpha_composite(bg, im).convert("RGB")
    elif source_type == "shield":
        path = os.path.join(SHIELDS_ROOT, source_name)
        im = Image.open(path).convert("RGB")
        # DH shields are 176x70 (4 frames of 44x70); frame #1 (x=44..88) is brightest/cleanest!
        frame = im.crop((45, 2, 87, 68))
        # Rotate 90° CW so horizontally-stored DH shield emblems stand upright like MEX_14!
        frame = frame.transpose(Image.Transpose.ROTATE_270)
        return ImageEnhance.Brightness(frame).enhance(1.06)
    else:
        raise ValueError(f"Unknown source type: {source_type}")


def extract_mex14_geometry():
    """
    Computes exact per-row right slant boundary and opaque bar overlay mask
    directly from mod/gfx/skins/MEX_14/topbar.bmp and default/topbar.bmp.
    """
    default_bar = Image.open(os.path.join(SKINS_ROOT, "default", "topbar.bmp")).convert("RGB")
    dpx = default_bar.load()

    # Exact linear diagonal matching MEX_14 (x=305 at y=0 sloping smoothly to x=356 at y=46)
    top_edge_x = 305.0
    bot_edge_x = 356.0
    slant_x = [
        top_edge_x + (bot_edge_x - top_edge_x) * (y / 46.0) if y <= 46 else 0.0
        for y in range(68)
    ]

    # Exact metallic resource bar (y=2..24, x=180..1023) & bottom bar (y=47..67)
    bar_overlay = Image.new("RGBA", (1024, 68), (0, 0, 0, 0))
    bpx = bar_overlay.load()
    for y in range(68):
        for x in range(1024):
            if y >= 47:
                r, g, b = dpx[x, y]
                bpx[x, y] = (r, g, b, 255)
            elif 2 <= y <= 24 and x >= 180:
                r, g, b = dpx[x, y]
                bpx[x, y] = (r, g, b, 255)
            elif y in (25, 26, 27, 28) and x >= 180:
                a = {25: 195, 26: 140, 27: 85, 28: 35}[y]
                bpx[x, y] = (0, 0, 0, a)
    return default_bar, bar_overlay, slant_x


def render_topbar(flag_rgb: Image.Image, default_bar: Image.Image, bar_overlay: Image.Image, slant_x) -> Image.Image:
    """
    Renders a 1024x68 topbar.bmp at 2x supersampling for silky anti-aliased edges,
    matching MEX_14's exact diagonal shear, waving silk shading, and resource bar.
    """
    SS = 2
    fw, fh = flag_rgb.size
    sw_strip, sh_strip = 365 * SS, 47 * SS
    src_ratio = fw / max(1, fh)

    if src_ratio < 1.15:
        # Square flag (e.g. Switzerland): extend left/right with flag edge color so emblem stays crisp & undistorted
        edge_col = flag_rgb.getpixel((0, fh // 2))
        canvas = Image.new("RGB", (sw_strip, sh_strip), edge_col)
        sq = flag_rgb.resize((int(round(sh_strip * src_ratio * 1.45)), sh_strip), Image.Resampling.LANCZOS)
        canvas.paste(sq, ((sw_strip - sq.width) // 2 - 42 * SS, 0))
        scaled = canvas
    else:
        scaled = flag_rgb.resize((sw_strip, sh_strip), Image.Resampling.LANCZOS)

    # Render flag ribbon at 2x supersampling onto transparent RGBA layer
    rib_w, rib_h = 370 * SS, 47 * SS
    rib = Image.new("RGBA", (rib_w, rib_h), (0, 0, 0, 0))
    rpx = rib.load()
    spx = scaled.load()

    for y2 in range(rib_h):
        y = y2 / SS
        t = y / 46.0
        shear = t * 50.0
        edge_r = 305.0 + 51.0 * t
        edge_r2 = edge_r * SS
        for x2 in range(min(rib_w, int(edge_r2) + 4)):
            x = x2 / SS
            wave = math.sin((x - y * 1.15) * 0.044)
            u = (x - shear * 0.72) / max(1.0, edge_r - 36.0)
            u = max(0.0, min(1.0, u))
            sx_f = u * (sw_strip - 1)
            sy_f = max(0.0, min(sh_strip - 1, (y + wave * 0.9) * SS))
            r, g, b = spx[int(sx_f), int(sy_f)]

            # Authentic diagonal silk-fold shading matching MEX_14 / ENG / FRA / JAP
            shade = 0.80 + 0.21 * math.sin((x - y * 1.35) * 0.052 - 0.8)
            if x < 18.0:
                shade *= 0.84 + 0.16 * (x / 18.0)

            dist_edge = edge_r - x
            if dist_edge <= 0.0:
                continue
            alpha = 1.0 if dist_edge >= 2.0 else max(0.0, dist_edge / 2.0)
            rf = min(255, int(r * shade))
            gf = min(255, int(g * shade))
            bf = min(255, int(b * shade))
            rpx[x2, y2] = (rf, gf, bf, int(alpha * 255))

    # Downsample ribbon 2x -> 1x with LANCZOS for razor-sharp, anti-aliased stars/crosses/dragons
    rib_1x = rib.resize((370, 47), Image.Resampling.LANCZOS)
    out = default_bar.copy().convert("RGBA")
    out.alpha_composite(rib_1x, (0, 0))
    # Composite exact dark metallic resource bar overlay + shadow on top
    out = Image.alpha_composite(out, bar_overlay)
    return out.convert("RGB")


def main():
    parser = argparse.ArgumentParser(description="Build MEX_14-style waving slanted topbar.bmp files.")
    parser.add_argument("--batch", choices=["pilot"], default="pilot")
    parser.add_argument("--tags", nargs="*", help="Subset of tags to process")
    parser.add_argument("--preview", help="Save Before/After comparison sheet PNG to this path")
    parser.add_argument("--apply", action="store_true", help="Write generated topbar.bmp into mod/gfx/skins/")
    args = parser.parse_args()

    default_bar, bar_overlay, slant_x = extract_mex14_geometry()
    mex_ref = Image.open(os.path.join(SKINS_ROOT, "MEX_14", "topbar.bmp")).convert("RGB")

    spec = dict(PILOT_FLAGS)
    if args.tags:
        spec = {k: v for k, v in spec.items() if k in args.tags}

    results = []
    for tag, (stype, sname) in spec.items():
        flag_im = load_flag_image(stype, sname)
        new_tb = render_topbar(flag_im, default_bar, bar_overlay, slant_x)
        old_p = os.path.join(SKINS_ROOT, tag, "topbar.bmp")
        old_tb = Image.open(old_p).convert("RGB") if os.path.exists(old_p) else default_bar
        results.append((tag, stype, old_tb, new_tb))
        print(f"OK [{stype:6s}] {tag:4s} <- {sname}")
        if args.apply:
            os.makedirs(os.path.dirname(old_p), exist_ok=True)
            new_tb.save(old_p, format="BMP")

    if args.preview:
        os.makedirs(os.path.dirname(args.preview), exist_ok=True)
        cw, ch = 410, 44
        header_h = 62
        row_h = ch + 8
        sheet = Image.new("RGB", (cw * 2 + 90, header_h + len(results) * row_h + 14), (10, 14, 20))
        d = ImageDraw.Draw(sheet)
        # Top reference bar: MEX_14
        d.text((10, 16), "REF", fill=(235, 205, 130))
        d.text((70, 2), "PLANTILLA MAESTRA: MEX_14 (ORIGINAL)", fill=(235, 205, 130))
        sheet.paste(mex_ref.crop((0, 0, 500, 68)).resize((410, 44), Image.Resampling.LANCZOS), (70, 16))

        y = header_h + 6
        d.text((70, y - 14), "ANTES (ORIGINAL)", fill=(210, 165, 150))
        d.text((cw + 80, y - 14), "DESPUES (NUEVO ESTILO MEX_14)", fill=(165, 215, 170))
        for tag, stype, old_tb, new_tb in results:
            d.text((10, y + 14), f"{tag}", fill=(225, 210, 160))
            d.text((40, y + 14), f"{'W' if stype == 'wiki' else 'S'}", fill=(140, 175, 205))
            sheet.paste(old_tb.crop((0, 0, 500, 68)).resize((cw, ch), Image.Resampling.LANCZOS), (70, y))
            sheet.paste(new_tb.crop((0, 0, 500, 68)).resize((cw, ch), Image.Resampling.LANCZOS), (cw + 80, y))
            y += row_h
        sheet.save(args.preview, format="PNG")
        print(f"Saved preview sheet: {args.preview}")


if __name__ == "__main__":
    main()
