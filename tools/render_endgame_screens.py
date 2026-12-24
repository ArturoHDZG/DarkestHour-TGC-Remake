#!/usr/bin/env python3
"""Render clean, cohesive TGC Remake endgame, winner, loser, quit & credits BMPs.

Replaces copies of `bg_frontend.bmp` (which carried scenario-selection box
outlines) with purpose-built 1024x768 RGB BMPs aligned to Darkest Hour's exact
hardcoded UI panel coordinates (measured from vanilla DH assets):

- `endgame_quit.bmp`: clean dark cartographic world map (no boxes).
- `endgame*.bmp` (12 alliance/default victory screens): horizontal score band
  (y=64..578) + bottom action box (x=350..673, y=625..768) with subtle faction
  tinting and sober bottom-left TGC Remake watermark.
- `bg_winner.bmp`: central summary frame (x=67..953, y=31..710), warm gold tone.
- `bg_loser.bmp`: central summary frame (x=67..953, y=31..710), somber slate tone.
- `credits.bmp`: right-side scrolling credits band (x=443..957, y=0..768) +
  sober imperial title in the left open space (x=0..443).

Usage:
  python3 tools/render_endgame_screens.py --preview
  python3 tools/render_endgame_screens.py --preview --apply
"""

from __future__ import annotations

import argparse
import os
from PIL import Image, ImageDraw, ImageEnhance, ImageFont

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BASE_MAP_PATH = os.path.join(REPO_ROOT, "tools", "assets", "clean_map_base.jpg")
FRONTEND_DIR = os.path.join(REPO_ROOT, "mod", "gfx", "interface", "frontend")
PREVIEW_PATH = os.path.join(REPO_ROOT, "tools", "cache", "endgame_screens_preview.png")

FONT_BOLD = "/usr/share/fonts/truetype/freefont/FreeSerifBold.ttf"
FONT_REG = "/usr/share/fonts/truetype/freefont/FreeSerif.ttf"

W, H = 1024, 768

# Palette matching bg_start.bmp / bg_frontend.bmp
GOLD_LINE = (138, 114, 68, 195)
GOLD_BRIGHT = (182, 152, 94, 220)
SLATE_LINE = (108, 112, 116, 175)
TEXT_GOLD = (216, 188, 128, 240)
TEXT_SUB = (198, 188, 166, 225)
TEXT_SILVER = (212, 214, 218, 232)

# Faction endgame variants: (filename, tint_rgba, border_rgba, subtitle)
ENDGAME_VARIANTS = [
    ("endgame.bmp",                  (10, 14, 22, 0),    GOLD_LINE,              ""),
    ("endgame_default.bmp",          (10, 14, 22, 0),    GOLD_LINE,              ""),
    ("endgame_allies.bmp",           (16, 30, 56, 38),   (144, 128, 84, 205),    "ALLIES"),
    ("endgame_entente.bmp",          (16, 34, 52, 36),   (150, 130, 86, 205),    "ENTENTE"),
    ("endgame_central.bmp",          (42, 28, 12, 36),   (166, 132, 74, 210),    "CENTRAL POWERS"),
    ("endgame_axis.bmp",             (28, 24, 22, 46),   (132, 112, 94, 200),    "AXIS"),
    ("endgame_commies.bmp",          (56, 14, 16, 42),   (162, 106, 76, 210),    "COMINTERN"),
    ("endgame_com1914.bmp",          (52, 16, 16, 38),   (158, 108, 76, 205),    "INTERNATIONAL"),
    ("endgame_EASTERNBLOC_1945.bmp", (52, 16, 18, 40),   (156, 106, 78, 205),    "EASTERN BLOC"),
    ("endgame_EASTERNBLOC_1955.bmp", (52, 16, 18, 40),   (156, 106, 78, 205),    "WARSAW PACT"),
    ("endgame_WESTERNBLOC_1945.bmp", (16, 30, 58, 40),   (142, 128, 88, 205),    "WESTERN BLOC"),
    ("endgame_WESTERNBLOC_1949.bmp", (16, 32, 60, 40),   (142, 128, 88, 205),    "NATO"),
]


def load_base(brightness: float = 0.56, saturation: float = 0.72, contrast: float = 1.05) -> Image.Image:
    im = Image.open(BASE_MAP_PATH).convert("RGB")
    if im.size != (W, H):
        im = im.resize((W, H), Image.Resampling.LANCZOS)
    im = ImageEnhance.Color(im).enhance(saturation)
    im = ImageEnhance.Contrast(im).enhance(contrast)
    im = ImageEnhance.Brightness(im).enhance(brightness)
    return im.convert("RGBA")


def add_vignette(img: Image.Image, strength: int = 135) -> Image.Image:
    """Apply a smooth oval dark edge vignette matching TGC frontend screens."""
    mask = Image.new("L", (W, H), 0)
    px = mask.load()
    cx, cy = W / 2.0, H / 2.0
    max_d = (cx * cx + cy * cy) ** 0.5
    for y in range(0, H, 2):
        dy = (y - cy) / (H * 0.62)
        for x in range(0, W, 2):
            dx = (x - cx) / (W * 0.62)
            d = (dx * dx + dy * dy) ** 0.5
            a = int(max(0.0, min(1.0, (d - 0.35) / 0.85)) ** 1.7 * strength)
            px[x, y] = a
            px[x + 1, y] = a
            px[x, y + 1] = a
            px[x + 1, y + 1] = a
    veil = Image.new("RGBA", (W, H), (4, 6, 10, 255))
    veil.putalpha(mask)
    return Image.alpha_composite(img, veil)


def draw_tracked_text(
    draw: ImageDraw.ImageDraw,
    cx: float,
    y: float,
    text: str,
    font: ImageFont.FreeTypeFont,
    fill: tuple[int, int, int, int],
    tracking: int = 2,
    align: str = "center",
) -> None:
    if not text:
        return
    widths = [draw.textlength(ch, font=font) for ch in text]
    total = sum(widths) + tracking * (len(text) - 1)
    x = cx - total / 2.0 if align == "center" else cx
    # Subtle drop shadow for effortless legibility
    sx = x
    for ch, cw in zip(text, widths):
        draw.text((sx + 1, y + 2), ch, font=font, fill=(0, 0, 0, 190))
        draw.text((sx, y), ch, font=font, fill=fill)
        sx += cw + tracking


def render_endgame_quit() -> Image.Image:
    base = load_base(brightness=0.54, saturation=0.72, contrast=1.06)
    base = add_vignette(base, strength=165)
    # Very gentle dark wash so any text/dialog reads cleanly with zero boxes
    wash = Image.new("RGBA", (W, H), (6, 8, 12, 46))
    return Image.alpha_composite(base, wash).convert("RGB")


def render_endgame_alliance(
    tint_rgba: tuple[int, int, int, int],
    border_rgba: tuple[int, int, int, int],
    subtitle: str,
) -> Image.Image:
    base = load_base(brightness=0.60, saturation=0.74, contrast=1.08)
    if tint_rgba[3] > 0:
        tint = Image.new("RGBA", (W, H), tint_rgba)
        base = Image.alpha_composite(base, tint)
    base = add_vignette(base, strength=140)

    overlay = Image.new("RGBA", (W, H), (0, 0, 0, 0))
    d = ImageDraw.Draw(overlay)

    # Exact DH horizontal alliance score band: y=64..578
    d.rectangle([0, 64, W, 578], fill=(6, 9, 14, 134))
    # Subtle darker top/bottom margin framing
    d.rectangle([0, 0, W, 63], fill=(4, 6, 10, 74))
    d.rectangle([0, 579, W, H], fill=(4, 6, 10, 82))
    d.line([(0, 64), (W, 64)], fill=border_rgba, width=1)
    d.line([(0, 578), (W, 578)], fill=border_rgba, width=1)
    # Ultra-subtle inner accent line
    d.line([(0, 66), (W, 66)], fill=(border_rgba[0], border_rgba[1], border_rgba[2], 70), width=1)
    d.line([(0, 576), (W, 576)], fill=(border_rgba[0], border_rgba[1], border_rgba[2], 70), width=1)

    # Exact DH bottom action panel: x=350..673, y=625..768
    d.rectangle([350, 625, 673, H], fill=(6, 9, 14, 136))
    d.line([(350, 625), (673, 625)], fill=border_rgba, width=1)
    d.line([(350, 625), (350, H)], fill=border_rgba, width=1)
    d.line([(673, 625), (673, H)], fill=border_rgba, width=1)

    # Sober TGC Remake mark in bottom-left (replacing vanilla Darkest Hour logo)
    f_title = ImageFont.truetype(FONT_BOLD, 20)
    f_sub = ImageFont.truetype(FONT_REG, 12)
    draw_tracked_text(d, 36, 672, "TGC REMAKE", f_title, TEXT_GOLD, tracking=3, align="left")
    if subtitle:
        d.line([(36, 700), (206, 700)], fill=(border_rgba[0], border_rgba[1], border_rgba[2], 150), width=1)
        draw_tracked_text(d, 36, 708, subtitle, f_sub, TEXT_SUB, tracking=2, align="left")
    else:
        draw_tracked_text(d, 36, 700, "1900 - 2000+", f_sub, TEXT_SUB, tracking=2, align="left")

    return Image.alpha_composite(base, overlay).convert("RGB")


def render_winner_loser(is_winner: bool) -> Image.Image:
    if is_winner:
        base = load_base(brightness=0.70, saturation=0.86, contrast=1.10)
        tint = Image.new("RGBA", (W, H), (52, 38, 14, 34))
        border = GOLD_BRIGHT
        panel_fill = (8, 9, 12, 136)
    else:
        base = load_base(brightness=0.48, saturation=0.22, contrast=1.08)
        tint = Image.new("RGBA", (W, H), (10, 12, 16, 44))
        border = SLATE_LINE
        panel_fill = (6, 7, 10, 148)

    base = Image.alpha_composite(base, tint)
    base = add_vignette(base, strength=155)

    overlay = Image.new("RGBA", (W, H), (0, 0, 0, 0))
    d = ImageDraw.Draw(overlay)

    # Exact DH central summary frame: x=67..953, y=31..710
    d.rectangle([67, 31, 953, 710], fill=panel_fill)
    d.rectangle([67, 31, 953, 710], outline=border, width=1)
    inner_border = (border[0], border[1], border[2], 70)
    d.rectangle([71, 35, 949, 706], outline=inner_border, width=1)

    return Image.alpha_composite(base, overlay).convert("RGB")


def render_credits() -> Image.Image:
    base = load_base(brightness=0.56, saturation=0.72, contrast=1.08)
    base = add_vignette(base, strength=150)

    overlay = Image.new("RGBA", (W, H), (0, 0, 0, 0))
    d = ImageDraw.Draw(overlay)

    # Exact DH right scrolling column: x=443..957, y=0..768
    d.rectangle([443, 0, 957, H], fill=(6, 8, 12, 160))
    d.line([(443, 0), (443, H)], fill=GOLD_LINE, width=1)
    d.line([(957, 0), (957, H)], fill=GOLD_LINE, width=1)
    d.line([(446, 0), (446, H)], fill=(GOLD_LINE[0], GOLD_LINE[1], GOLD_LINE[2], 65), width=1)
    d.line([(954, 0), (954, H)], fill=(GOLD_LINE[0], GOLD_LINE[1], GOLD_LINE[2], 65), width=1)

    # Clean sovereign title centered in the left panel (x=0..443)
    cx = 221
    f_top = ImageFont.truetype(FONT_BOLD, 28)
    f_mid = ImageFont.truetype(FONT_BOLD, 34)
    f_bot = ImageFont.truetype(FONT_REG, 15)
    f_tiny = ImageFont.truetype(FONT_REG, 13)

    d.line([(72, 260), (370, 260)], fill=(GOLD_LINE[0], GOLD_LINE[1], GOLD_LINE[2], 145), width=1)
    draw_tracked_text(d, cx, 282, "THE GRAND", f_top, TEXT_GOLD, tracking=4)
    draw_tracked_text(d, cx, 318, "CAMPAIGN", f_top, TEXT_GOLD, tracking=4)
    draw_tracked_text(d, cx, 374, "TGC REMAKE", f_mid, TEXT_SILVER, tracking=4)
    d.line([(106, 424), (336, 424)], fill=(GOLD_LINE[0], GOLD_LINE[1], GOLD_LINE[2], 145), width=1)
    draw_tracked_text(d, cx, 442, "1900 - 2000+", f_bot, TEXT_GOLD, tracking=3)
    draw_tracked_text(d, cx, 468, "HISTORY REWRITTEN", f_tiny, TEXT_SUB, tracking=2)

    return Image.alpha_composite(base, overlay).convert("RGB")


def build_preview(rendered: dict[str, Image.Image]) -> None:
    samples = [
        ("endgame_quit.bmp", "endgame_quit"),
        ("endgame_allies.bmp", "endgame_allies"),
        ("endgame_central.bmp", "endgame_central"),
        ("endgame_commies.bmp", "endgame_commies"),
        ("bg_winner.bmp", "bg_winner"),
        ("bg_loser.bmp", "bg_loser"),
        ("credits.bmp", "credits"),
        ("endgame_default.bmp", "endgame_default"),
    ]
    cols, rows = 4, 2
    tw, th = 320, 240
    pad = 14
    sheet = Image.new("RGB", (cols * tw + (cols + 1) * pad, rows * (th + 22) + (rows + 1) * pad), (16, 18, 22))
    d = ImageDraw.Draw(sheet)
    font = ImageFont.truetype(FONT_REG, 14)
    for i, (fn, label) in enumerate(samples):
        c, r = i % cols, i // cols
        x = pad + c * (tw + pad)
        y = pad + r * (th + 22 + pad)
        thumb = rendered[fn].resize((tw, th), Image.Resampling.LANCZOS)
        sheet.paste(thumb, (x, y))
        d.rectangle([x, y, x + tw - 1, y + th - 1], outline=(70, 68, 62))
        d.text((x + 4, y + th + 3), label, font=font, fill=(220, 206, 175))
    os.makedirs(os.path.dirname(PREVIEW_PATH), exist_ok=True)
    sheet.save(PREVIEW_PATH)
    print(f"Saved preview grid: {PREVIEW_PATH}")


def main() -> None:
    parser = argparse.ArgumentParser(description="Render clean TGC Remake endgame/credits screens.")
    parser.add_argument("--preview", action="store_true", help="Save preview grid to tools/cache/.")
    parser.add_argument("--apply", action="store_true", help="Write all 16 BMPs to mod/gfx/interface/frontend/.")
    args = parser.parse_args()
    if not args.preview and not args.apply:
        args.preview = True

    rendered: dict[str, Image.Image] = {}
    rendered["endgame_quit.bmp"] = render_endgame_quit()
    for fn, tint, border, sub in ENDGAME_VARIANTS:
        rendered[fn] = render_endgame_alliance(tint, border, sub)
    rendered["bg_winner.bmp"] = render_winner_loser(is_winner=True)
    rendered["bg_loser.bmp"] = render_winner_loser(is_winner=False)
    rendered["credits.bmp"] = render_credits()

    print(f"Rendered {len(rendered)} screens ({W}x{H} RGB).")
    if args.preview:
        build_preview(rendered)

    if args.apply:
        for fn, im in rendered.items():
            out_path = os.path.join(FRONTEND_DIR, fn)
            im.save(out_path, format="BMP")
            chk = Image.open(out_path)
            assert chk.size == (W, H) and chk.mode == "RGB"
        print(f"Wrote all {len(rendered)} BMPs to {FRONTEND_DIR}")


if __name__ == "__main__":
    main()
