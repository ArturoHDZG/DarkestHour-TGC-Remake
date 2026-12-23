#!/usr/bin/env python3
"""
Reusable scenario selector BMP generator for TGC Remake.
Matches the classic wide metallic-gold embossed serif typography of scenario_1900.bmp
over docs/templates/scenario_selector_sepia_template.png.

Usage:
    python3 tools/render_scenario_selectors.py 1900 1914 1923
    python3 tools/render_scenario_selectors.py --all --preview tools/cache/selectors_stacked.png
"""
import argparse
import os
from PIL import Image, ImageChops, ImageDraw, ImageFilter, ImageFont

REPO_ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TMPL_PATH = os.path.join(REPO_ROOT, "docs", "templates", "scenario_selector_sepia_template.png")
OUT_DIR = os.path.join(REPO_ROOT, "mod", "scenarios", "data")
FONT_PATH = "/usr/share/fonts/truetype/freefont/FreeSerifBold.ttf"


def render_selector(
    year_text: str,
    font_path: str = FONT_PATH,
    font_size: int = 86,
    h_stretch: float = 1.44,
    tracking: int = 16,
    outline_r: int = 2,
    shadow_offset: tuple = (4, 6),
    shadow_blur: int = 7,
    shadow_alpha: int = 195,
) -> Image.Image:
    """Render a 192x56 RGB scenario selector matching scenario_1900.bmp typography."""
    W, H = 192, 56
    SS = 4  # 4x supersampling for crisp anti-aliased thin bevel
    SW, SH = W * SS, H * SS

    base = Image.open(TMPL_PATH).convert("RGB").resize((W, H), Image.Resampling.LANCZOS).convert("RGBA")
    font = ImageFont.truetype(font_path, font_size)

    advs, bboxes = [], []
    for ch in year_text:
        bb = font.getbbox(ch)
        bboxes.append(bb)
        advs.append(bb[2] - bb[0])
    total_w = sum(advs) + tracking * (len(year_text) - 1)
    y_min = min(bb[1] for bb in bboxes)
    y_max = max(bb[3] for bb in bboxes)
    glyph_h = y_max - y_min

    pad = 40
    gw = total_w + pad * 2
    gh = glyph_h + pad * 2
    raw_mask = Image.new("L", (gw, gh), 0)
    gd = ImageDraw.Draw(raw_mask)
    cx = pad
    for ch, bb, adv in zip(year_text, bboxes, advs):
        gd.text((cx - bb[0], pad - y_min), ch, font=font, fill=255)
        cx += adv + tracking

    new_gw = int(round(gw * h_stretch))
    mask_wide = raw_mask.resize((new_gw, gh), Image.Resampling.LANCZOS)

    full_mask = Image.new("L", (SW, SH), 0)
    px = (SW - new_gw) // 2
    py = (SH - gh) // 2 - 4
    full_mask.paste(mask_wide, (px, py))

    mb = full_mask.getbbox()
    top_y, bot_y = mb[1], mb[3]

    # Soft warm drop shadow
    sh_mask = Image.new("L", (SW, SH), 0)
    sh_mask.paste(full_mask, shadow_offset)
    sh_mask = sh_mask.filter(ImageFilter.GaussianBlur(radius=shadow_blur))
    sh_layer = Image.new("RGBA", (SW, SH), (18, 10, 4, 0))
    sh_layer.putalpha(sh_mask.point(lambda a: int(a * shadow_alpha / 255)))

    # Subtle dark-bronze edge rim (no heavy cartoon black outline)
    rim_mask = full_mask.filter(ImageFilter.MaxFilter(outline_r * 2 + 1))
    rim_layer = Image.new("RGBA", (SW, SH), (38, 22, 8, 0))
    rim_layer.putalpha(rim_mask.point(lambda a: int(a * 0.80)))

    # Metallic champagne-gold -> antique-bronze vertical gradient (matched to 1900)
    stops = [
        (0.00, (248, 240, 218)),
        (0.32, (240, 226, 194)),
        (0.58, (226, 202, 152)),
        (0.84, (196, 154, 86)),
        (1.00, (166, 120, 56)),
    ]
    span = max(1, bot_y - top_y)
    grad = Image.new("RGBA", (SW, SH), (0, 0, 0, 0))
    gpx = grad.load()
    for y in range(top_y, bot_y + 1):
        t = max(0.0, min(1.0, (y - top_y) / span))
        col = stops[-1][1]
        for i in range(len(stops) - 1):
            t0, c0 = stops[i]
            t1, c1 = stops[i + 1]
            if t0 <= t <= t1:
                u = (t - t0) / max(1e-6, t1 - t0)
                col = tuple(int(round(c0[k] + (c1[k] - c0[k]) * u)) for k in range(3))
                break
        r, g, b = col
        for x in range(mb[0], mb[2]):
            gpx[x, y] = (r, g, b, 255)

    # Subtle inner bevel highlight / shadow
    shifted_down = Image.new("L", (SW, SH), 0)
    shifted_down.paste(full_mask, (1, 2))
    hi_edge = ImageChops.subtract(full_mask, shifted_down).filter(ImageFilter.GaussianBlur(radius=1.0))
    hi_layer = Image.new("RGBA", (SW, SH), (255, 250, 234, 0))
    hi_layer.putalpha(hi_edge.point(lambda a: int(a * 0.50)))

    shifted_up = Image.new("L", (SW, SH), 0)
    shifted_up.paste(full_mask, (-1, -2))
    lo_edge = ImageChops.subtract(full_mask, shifted_up).filter(ImageFilter.GaussianBlur(radius=1.0))
    lo_layer = Image.new("RGBA", (SW, SH), (92, 58, 20, 0))
    lo_layer.putalpha(lo_edge.point(lambda a: int(a * 0.42)))

    face = Image.new("RGBA", (SW, SH), (0, 0, 0, 0))
    face.paste(grad, (0, 0), full_mask)
    face = Image.alpha_composite(face, hi_layer)
    face = Image.alpha_composite(face, lo_layer)
    face_clean = Image.new("RGBA", (SW, SH), (0, 0, 0, 0))
    face_clean.paste(face, (0, 0), full_mask)

    overlay = Image.new("RGBA", (SW, SH), (0, 0, 0, 0))
    overlay = Image.alpha_composite(overlay, sh_layer)
    overlay = Image.alpha_composite(overlay, rim_layer)
    overlay = Image.alpha_composite(overlay, face_clean)
    overlay_small = overlay.resize((W, H), Image.Resampling.LANCZOS)

    return Image.alpha_composite(base, overlay_small).convert("RGB")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("years", nargs="*", help="Year labels to render (e.g. 1900 1914 1923)")
    ap.add_argument("--all", action="store_true", help="Render default active scenarios: 1900 1914 1923")
    ap.add_argument("--preview", default="", help="Optional path to save stacked preview PNG")
    args = ap.parse_args()

    years = ["1900", "1914", "1923"] if args.all or not args.years else args.years
    rendered = []
    for yr in years:
        img = render_selector(yr)
        out_p = os.path.join(OUT_DIR, f"scenario_{yr}.bmp")
        img.save(out_p, format="BMP")
        print(f"SAVED: {out_p} ({img.size}, {img.mode})")
        rendered.append((yr, img))

    if args.preview:
        os.makedirs(os.path.dirname(args.preview), exist_ok=True)
        gap = 8
        sheet = Image.new("RGB", (192 + gap * 2, len(rendered) * (56 + gap) + gap), (18, 20, 24))
        for i, (_, img) in enumerate(rendered):
            sheet.paste(img, (gap, gap + i * (56 + gap)))
        sheet.resize((sheet.width * 2, sheet.height * 2), Image.Resampling.NEAREST).save(args.preview)
        print(f"PREVIEW: {args.preview}")


if __name__ == "__main__":
    main()
