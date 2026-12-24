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


# Reusable contrast palettes for alternate-history scenario banners
SUBTITLE_THEMES = {
    "crimson": {
        "stops": [(0.0, (250, 198, 186)), (0.45, (218, 98, 86)), (1.0, (168, 48, 42))],
        "rim": (28, 8, 8, 245),
    },
    "silver": {
        "stops": [(0.0, (242, 246, 250)), (0.55, (206, 214, 224)), (1.0, (162, 174, 190))],
        "rim": (16, 20, 28, 245),
    },
    "blue": {
        "stops": [(0.0, (212, 238, 245)), (0.50, (148, 196, 214)), (1.0, (96, 148, 172))],
        "rim": (12, 20, 28, 245),
    },
    "emerald": {
        "stops": [(0.0, (208, 244, 218)), (0.50, (112, 188, 134)), (1.0, (66, 130, 86))],
        "rim": (10, 24, 14, 245),
    },
}

GOLD_YEAR_STOPS = [
    (0.00, (248, 240, 218)),
    (0.32, (240, 226, 194)),
    (0.58, (226, 202, 152)),
    (0.84, (196, 154, 86)),
    (1.00, (166, 120, 56)),
]


def _paint_metallic(
    sw: int,
    sh: int,
    mask: Image.Image,
    stops: list,
    rim_col: tuple,
    outline_r: int = 2,
    sh_off: tuple = (4, 6),
    sh_blur: int = 6,
    sh_alpha: int = 200,
) -> Image.Image:
    mb = mask.getbbox()
    top_y, bot_y = mb[1], mb[3]
    sh_mask = Image.new("L", (sw, sh), 0)
    sh_mask.paste(mask, sh_off)
    sh_mask = sh_mask.filter(ImageFilter.GaussianBlur(radius=sh_blur))
    sh_l = Image.new("RGBA", (sw, sh), (12, 8, 4, 0))
    sh_l.putalpha(sh_mask.point(lambda a: int(a * sh_alpha / 255)))
    rim = mask.filter(ImageFilter.MaxFilter(outline_r * 2 + 1))
    rim_l = Image.new("RGBA", (sw, sh), rim_col[:3] + (0,))
    rim_l.putalpha(rim.point(lambda a: int(a * rim_col[3] / 255)))
    span = max(1, bot_y - top_y)
    grad = Image.new("RGBA", (sw, sh), (0, 0, 0, 0))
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
        for x in range(mb[0], mb[2]):
            gpx[x, y] = col + (255,)
    face = Image.new("RGBA", (sw, sh), (0, 0, 0, 0))
    face.paste(grad, (0, 0), mask)
    ov = Image.new("RGBA", (sw, sh), (0, 0, 0, 0))
    ov = Image.alpha_composite(ov, sh_l)
    ov = Image.alpha_composite(ov, rim_l)
    ov = Image.alpha_composite(ov, face)
    return ov


def render_alt_selector(
    year_text: str,
    subtitle_text: str,
    theme: str = "crimson",
    font_path: str = FONT_PATH,
) -> Image.Image:
    """Render a 192x56 RGB alt-history scenario selector with contrasting uppercase subtitle."""
    pal = SUBTITLE_THEMES[theme]
    W, H = 192, 56
    SS = 4
    SW, SH = W * SS, H * SS
    base = Image.open(TMPL_PATH).convert("RGB").resize((W, H), Image.Resampling.LANCZOS).convert("RGBA")

    # Main year slightly lifted to leave breathing room for the subtitle
    font = ImageFont.truetype(font_path, 74)
    tracking = 14
    h_stretch = 1.40
    advs, bboxes = [], []
    for ch in year_text:
        bb = font.getbbox(ch)
        bboxes.append(bb)
        advs.append(bb[2] - bb[0])
    total_w = sum(advs) + tracking * (len(year_text) - 1)
    y_min = min(bb[1] for bb in bboxes)
    y_max = max(bb[3] for bb in bboxes)
    glyph_h = y_max - y_min
    pad = 36
    gw, gh = total_w + pad * 2, glyph_h + pad * 2
    raw = Image.new("L", (gw, gh), 0)
    gd = ImageDraw.Draw(raw)
    cx = pad
    for ch, bb, adv in zip(year_text, bboxes, advs):
        gd.text((cx - bb[0], pad - y_min), ch, font=font, fill=255)
        cx += adv + tracking
    new_gw = int(round(gw * h_stretch))
    mw = raw.resize((new_gw, gh), Image.Resampling.LANCZOS)
    full_mask = Image.new("L", (SW, SH), 0)
    full_mask.paste(mw, ((SW - new_gw) // 2, 10 - pad + 18))
    ov = _paint_metallic(SW, SH, full_mask, GOLD_YEAR_STOPS, (38, 22, 8, 205), outline_r=2)

    # Uppercase contrasting subtitle centered underneath the year
    sub = subtitle_text.upper()
    sfont_sz = 36 if len(sub) <= 14 else max(26, int(36 * 14 / len(sub)))
    sfont = ImageFont.truetype(font_path, sfont_sz)
    strack = 10 if len(sub) <= 14 else 6
    s_advs, s_bbs = [], []
    for ch in sub:
        if ch == " ":
            s_bbs.append((0, 0, 14, 1))
            s_advs.append(14)
        else:
            bb = sfont.getbbox(ch)
            s_bbs.append(bb)
            s_advs.append(bb[2] - bb[0])
    s_tot = sum(s_advs) + strack * (len(sub) - 1)
    sy_min = min(bb[1] for ch, bb in zip(sub, s_bbs) if ch != " ")
    sy_max = max(bb[3] for ch, bb in zip(sub, s_bbs) if ch != " ")
    s_gh = sy_max - sy_min
    spad = 24
    s_raw = Image.new("L", (s_tot + spad * 2, s_gh + spad * 2), 0)
    sd = ImageDraw.Draw(s_raw)
    scx = spad
    for ch, bb, adv in zip(sub, s_bbs, s_advs):
        if ch != " ":
            sd.text((scx - bb[0], spad - sy_min), ch, font=sfont, fill=255)
        scx += adv + strack
    s_new_w = int(round(s_raw.width * 1.12))
    s_mw = s_raw.resize((s_new_w, s_raw.height), Image.Resampling.LANCZOS)
    sub_mask = Image.new("L", (SW, SH), 0)
    sub_mask.paste(s_mw, ((SW - s_new_w) // 2, SH - s_gh - 26 - spad))
    sub_ov = _paint_metallic(SW, SH, sub_mask, pal["stops"], pal["rim"], outline_r=3, sh_off=(2, 4), sh_blur=5, sh_alpha=235)

    combined = Image.alpha_composite(ov, sub_ov).resize((W, H), Image.Resampling.LANCZOS)
    return Image.alpha_composite(base, combined).convert("RGB")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("years", nargs="*", help="Year labels to render (e.g. 1900 1914 1923)")
    ap.add_argument("--all", action="store_true", help="Render default active scenarios: 1900 1914 1923")
    ap.add_argument("--subtitle", default="", help="Optional uppercase alt-branch subtitle (e.g. 'PAX GERMANICA')")
    ap.add_argument("--theme", default="crimson", choices=sorted(SUBTITLE_THEMES.keys()), help="Subtitle contrast theme")
    ap.add_argument("--out", default="", help="Optional explicit output BMP filename inside mod/scenarios/data/")
    ap.add_argument("--preview", default="", help="Optional path to save stacked preview PNG")
    args = ap.parse_args()

    years = ["1900", "1914", "1923"] if args.all or not args.years else args.years
    rendered = []
    for yr in years:
        if args.subtitle:
            img = render_alt_selector(yr, args.subtitle, theme=args.theme)
            slug = args.subtitle.lower().replace(" ", "_")
            fname = args.out if args.out else f"scenario_{yr}_{slug}.bmp"
        else:
            img = render_selector(yr)
            fname = args.out if (args.out and len(years) == 1) else f"scenario_{yr}.bmp"
        out_p = os.path.join(OUT_DIR, fname)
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
