#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Builds clean, versioned release archive(s) inside dist/ for GitHub Releases,
following TGC Remake's Semantic Versioning & Cumulative Release Policy:

- v1.x uses root folder `TCG Remake/` for 100% overwrite compatibility with v1.0.0.
- v2.0.0+ transitions to `TGC Remake/` (with save-game migration instructions).
- vX.0.0 (Major): Complete standalone archive (_Full.zip, or Core + MusicPack > 1.95 GiB).
- vX.Y.0 (Minor / Normal Fix): Cumulative patch archive over vX.0.0 (_Patch.zip).
- vX.Y.Z (Patch / Hotfix, Z > 0): Cumulative hotfix archive over vX.Y.0 (_Hotfix.zip).

Automatically stamps the active version onto `gfx/interface/frontend/bg_start.bmp`
and scenario headers (`scenarios/1900.eug`, `scenarios/1914.eug`) inside the archive.
"""

import argparse
import hashlib
import io
import os
import re
import subprocess
import sys
import zipfile

GITHUB_SAFE_LIMIT = int(1.95 * 1024 * 1024 * 1024)  # ~1.95 GiB (< 2 GiB GitHub limit)

EXCLUDE_TOP = {".git", ".github", "dist", "tools", "docs", "backup", "legacy_notes", "__pycache__"}
EXCLUDE_FILES = {".DS_Store", "Thumbs.db", "desktop.ini", "savedebug.txt", "settings.cfg", ".gitignore", ".gitattributes", "AGENTS.md", "SECURITY.md", "TECH_FIXES_CONTEXT.md"}
EXCLUDE_EXTS = {".bak", ".orig", ".tmp", ".pyc"}

MOD_TOP_DIRS = {"ai", "config", "db", "gfx", "map", "music", "scenarios", "sfx", "tutorial"}
MOD_TOP_FILES = {"config.eu", "icon.ico", "icon.png", "Readme.txt"}


def parse_semver(ver_str):
    m = re.match(r"^v?(\d+)\.(\d+)\.(\d+)(?:-.*)?$", ver_str.strip())
    if not m:
        return None
    return int(m.group(1)), int(m.group(2)), int(m.group(3))


def get_mod_folder_name(ver_str):
    sem = parse_semver(ver_str)
    if sem and sem[0] >= 2:
        return "TGC Remake"
    return "TCG Remake"


def should_skip_mod_rel(rel_path):
    parts = [p for p in rel_path.replace("\\", "/").split("/") if p]
    if not parts:
        return True
    if parts[0] in EXCLUDE_TOP or any(p == "__pycache__" or p.startswith(".") for p in parts):
        return True
    fn = parts[-1]
    if fn in EXCLUDE_FILES or os.path.splitext(fn)[1].lower() in EXCLUDE_EXTS:
        return True
    return False


def collect_full_files(mod_folder_name, skip_music=False, only_music=False):
    base_dir = "mod" if os.path.isdir("mod") else "."
    items = []
    for root, dirs, files in os.walk(base_dir):
        rel_root = os.path.relpath(root, base_dir).replace("\\", "/")
        top = rel_root.split("/")[0] if rel_root != "." else ""
        if rel_root == ".":
            dirs[:] = [d for d in sorted(dirs) if d not in EXCLUDE_TOP and not d.startswith(".")]
        else:
            dirs[:] = [d for d in sorted(dirs) if d != "__pycache__" and not d.startswith(".")]

        if only_music:
            if rel_root == "." or top not in ("music", "sfx"):
                continue
        elif skip_music and top in ("music", "sfx"):
            continue

        for fn in sorted(files):
            if fn in EXCLUDE_FILES or os.path.splitext(fn)[1].lower() in EXCLUDE_EXTS:
                continue
            src = os.path.join(root, fn)
            rel = os.path.relpath(src, base_dir).replace("\\", "/")
            arc = f"{mod_folder_name}/{rel}"
            items.append((src, arc))
    return items


def git_tag_exists(tag_name):
    res = subprocess.run(["git", "rev-parse", "--verify", "--quiet", f"refs/tags/{tag_name}"],
                         capture_output=True, text=True)
    return res.returncode == 0


def list_mod_tree_blobs(git_ref):
    raw = subprocess.check_output(["git", "ls-tree", "-r", "-z", git_ref], text=False)
    blobs = {}
    for rec in raw.split(b"\x00"):
        if not rec:
            continue
        meta, path_b = rec.split(b"\t", 1)
        sha = meta.decode("ascii").split()[2]
        path = path_b.decode("utf-8", errors="replace").replace("\\", "/")
        if path.startswith("mod/"):
            rel = path[4:]
        else:
            top = path.split("/", 1)[0]
            if top not in MOD_TOP_DIRS and path not in MOD_TOP_FILES:
                continue
            rel = path
        if should_skip_mod_rel(rel):
            continue
        blobs[rel] = sha
    return blobs


def collect_cumulative_diff(mod_folder_name, base_tag, target_ref="HEAD"):
    base_dir = "mod" if os.path.isdir("mod") else "."
    base_blobs = list_mod_tree_blobs(base_tag)
    target_blobs = list_mod_tree_blobs(target_ref)

    changed = []
    deleted = []
    for rel, t_sha in sorted(target_blobs.items()):
        if base_blobs.get(rel) != t_sha:
            src = os.path.join(base_dir, rel) if base_dir != "." else rel
            if os.path.isfile(src):
                changed.append((src, f"{mod_folder_name}/{rel}"))
    for rel in sorted(base_blobs):
        if rel not in target_blobs:
            deleted.append(rel)
    return changed, deleted


def build_version_overrides(mod_folder_name, ver_str):
    """Generates in-memory version-stamped bg_start.bmp and 1900/1914.eug overrides."""
    base_dir = "mod" if os.path.isdir("mod") else "."
    overrides = {}

    # 1. Stamp version badge onto gfx/interface/frontend/bg_start.bmp
    bg_rel = "gfx/interface/frontend/bg_start.bmp"
    bg_src = os.path.join(base_dir, bg_rel)
    if os.path.isfile(bg_src):
        try:
            from PIL import Image, ImageDraw, ImageFont
            im = Image.open(bg_src).convert("RGBA")
            overlay = Image.new("RGBA", im.size, (0, 0, 0, 0))
            draw = ImageDraw.Draw(overlay)
            label = f"TGC Remake {ver_str}"
            font = None
            for fp in (
                "/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf",
                "/usr/share/fonts/truetype/liberation/LiberationSans-Bold.ttf",
            ):
                if os.path.exists(fp):
                    font = ImageFont.truetype(fp, 18)
                    break
            if font is None:
                font = ImageFont.load_default()
            bbox = draw.textbbox((0, 0), label, font=font)
            tw, th = bbox[2] - bbox[0], bbox[3] - bbox[1]
            pad_x, pad_y = 12, 6
            bx2 = im.width - 14
            by2 = im.height - 12
            bx1 = bx2 - tw - pad_x * 2
            by1 = by2 - th - pad_y * 2
            draw.rounded_rectangle([bx1, by1, bx2, by2], radius=6, fill=(10, 12, 16, 210), outline=(212, 160, 23, 230), width=2)
            draw.text((bx1 + pad_x, by1 + pad_y - 2), label, font=font, fill=(245, 225, 165, 255))
            out_im = Image.alpha_composite(im, overlay).convert("RGB")
            buf = io.BytesIO()
            out_im.save(buf, format="BMP")
            overrides[f"{mod_folder_name}/{bg_rel}"] = buf.getvalue()
        except Exception as e:
            print(f"[WARN] Could not stamp bg_start.bmp ({e}); keeping original.")

    # 2. Update scenario titles in scenarios/1900.eug and scenarios/1914.eug
    for sc in ("1900", "1914"):
        sc_rel = f"scenarios/{sc}.eug"
        sc_src = os.path.join(base_dir, sc_rel)
        if os.path.isfile(sc_src):
            raw = open(sc_src, "rb").read().decode("latin-1")
            updated = re.sub(
                r'(?m)^(\s*name\s*=\s*"The Grand Campaign)(?:\s+v[^"\s]+)?(\s+\(\d{4}-\d{4}\)")',
                rf'\1 {ver_str}\2',
                raw,
                count=1,
            )
            overrides[f"{mod_folder_name}/{sc_rel}"] = updated.encode("latin-1")

    return overrides


def write_zip(items, out_path, binary_overrides=None, extra_text_files=None, extra_empty_dirs=None):
    binary_overrides = binary_overrides or {}
    written_arcs = set()
    with zipfile.ZipFile(out_path, "w", compression=zipfile.ZIP_DEFLATED, compresslevel=6) as zf:
        for src, arc in items:
            if arc in binary_overrides:
                zf.writestr(arc, binary_overrides[arc])
            else:
                zf.write(src, arc)
            written_arcs.add(arc)
        for arc, data in binary_overrides.items():
            if arc not in written_arcs:
                zf.writestr(arc, data)
                written_arcs.add(arc)
        if extra_text_files:
            for arc, content in extra_text_files:
                zf.writestr(arc, content)
                written_arcs.add(arc)
        if extra_empty_dirs:
            for d_arc in extra_empty_dirs:
                d_norm = d_arc.rstrip("/") + "/"
                if d_norm not in written_arcs:
                    zi = zipfile.ZipInfo(d_norm)
                    zi.external_attr = (0o40755 << 16) | 0x10
                    zf.writestr(zi, b"")
                    written_arcs.add(d_norm)
    return os.path.getsize(out_path)


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        while True:
            chunk = f.read(1048576)
            if not chunk:
                break
            h.update(chunk)
    return h.hexdigest()


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--version", default="v1.0.0", help="Release tag version (vMAJOR.MINOR.PATCH)")
    parser.add_argument("--force-full", action="store_true", help="Force building a full archive regardless of semver")
    parser.add_argument("--base-tag", default=None, help="Override base git tag for cumulative patch/hotfix diff")
    args = parser.parse_args()

    os.makedirs("dist", exist_ok=True)
    ver = args.version
    sem = parse_semver(ver)
    mod_folder_name = get_mod_folder_name(ver)

    artifacts = []
    mode = "full"
    base_tag = None
    deleted_files = []

    if not args.force_full and sem is not None:
        major, minor, patch = sem
        if patch > 0:
            mode = "hotfix"
            base_tag = args.base_tag or f"v{major}.{minor}.0"
        elif minor > 0:
            mode = "patch"
            base_tag = args.base_tag or f"v{major}.0.0"

    if mode in ("hotfix", "patch") and not git_tag_exists(base_tag):
        print(f"[WARN] Baseline tag '{base_tag}' not found locally -> falling back to FULL archive.")
        mode = "full"

    overrides = build_version_overrides(mod_folder_name, ver)
    empty_dirs = [f"{mod_folder_name}/scenarios/save games/"]

    if mode == "full":
        full_name = f"TCG_Remake_{ver}_Full.zip"
        full_path = os.path.join("dist", full_name)
        print(f"[1/3] Collecting ALL playable mod files for FULL release {ver} (folder: {mod_folder_name}/)...")
        all_items = collect_full_files(mod_folder_name)
        print(f"      Total playable files: {len(all_items)}")
        print(f"[2/3] Building {full_path} (compresslevel=6)...")
        full_bytes = write_zip(all_items, full_path, binary_overrides=overrides, extra_empty_dirs=empty_dirs)
        print(f"      Full zip size: {full_bytes:,} bytes ({full_bytes / (1024**3):.2f} GiB)")

        if full_bytes <= GITHUB_SAFE_LIMIT:
            print("      [OK] Single full archive fits safely under GitHub's 2.0 GiB asset limit!")
            artifacts.append(full_path)
        else:
            print("      [INFO] Exceeds 1.95 GiB -> splitting into Core + MusicPack for GitHub Releases...")
            os.remove(full_path)
            core_path = os.path.join("dist", f"TCG_Remake_{ver}_Core.zip")
            music_path = os.path.join("dist", f"TCG_Remake_{ver}_MusicPack.zip")
            core_bytes = write_zip(collect_full_files(mod_folder_name, skip_music=True), core_path, binary_overrides=overrides, extra_empty_dirs=empty_dirs)
            music_bytes = write_zip(collect_full_files(mod_folder_name, only_music=True), music_path)
            print(f"      Core zip     : {core_bytes:,} bytes ({core_bytes / (1024**3):.2f} GiB)")
            print(f"      MusicPack zip: {music_bytes:,} bytes ({music_bytes / (1024**3):.2f} GiB)")
            artifacts.extend([core_path, music_path])
    else:
        suffix = "Hotfix" if mode == "hotfix" else "Patch"
        out_name = f"TCG_Remake_{ver}_{suffix}.zip"
        out_path = os.path.join("dist", out_name)
        print(f"[1/3] Collecting CUMULATIVE {suffix.upper()} files ({base_tag} -> {ver}, folder: {mod_folder_name}/)...")
        changed_items, deleted_files = collect_cumulative_diff(mod_folder_name, base_tag, "HEAD")
        print(f"      Modified/Added files: {len(changed_items)} | Deleted/Renamed files: {len(deleted_files)}")
        if not changed_items and not deleted_files:
            print(f"[ERROR] No changes found inside mod/ between {base_tag} and HEAD!", file=sys.stderr)
            sys.exit(1)

        extra_texts = []
        if deleted_files:
            cleanup_txt = (
                f"# The Grand Campaign — TGC Remake {ver} ({suffix} over {base_tag})\r\n"
                f"# Delete these obsolete files inside <Darkest Hour>\\Mods\\{mod_folder_name}\\ if updating from {base_tag}:\r\n\r\n"
                + "\r\n".join(deleted_files)
                + "\r\n"
            )
            extra_texts.append((f"{mod_folder_name}/OBSOLETE_FILES_TO_REMOVE.txt", cleanup_txt))

        print(f"[2/3] Building {out_path} (compresslevel=6)...")
        out_bytes = write_zip(changed_items, out_path, binary_overrides=overrides, extra_text_files=extra_texts, extra_empty_dirs=empty_dirs)
        print(f"      {suffix} zip size: {out_bytes:,} bytes ({out_bytes / (1024**2):.2f} MiB)")
        artifacts.append(out_path)

    print("[3/3] Generating dist/SHA256SUMS.txt & dist/RELEASE_META.txt...")
    sums_path = os.path.join("dist", "SHA256SUMS.txt")
    with open(sums_path, "w", encoding="utf-8") as out:
        for ap in artifacts:
            digest = sha256_file(ap)
            bn = os.path.basename(ap)
            out.write(f"{digest}  {bn}\n")
            print(f"      {digest}  {bn}")

    meta_path = os.path.join("dist", "RELEASE_META.txt")
    with open(meta_path, "w", encoding="utf-8") as mf:
        mf.write(f"VERSION={ver}\n")
        mf.write(f"MODE={mode}\n")
        mf.write(f"BASE_TAG={base_tag or 'NONE'}\n")
        mf.write(f"MOD_FOLDER={mod_folder_name}\n")
        mf.write(f"DELETED_COUNT={len(deleted_files)}\n")
        for df in deleted_files:
            mf.write(f"DELETE={df}\n")


if __name__ == "__main__":
    main()
