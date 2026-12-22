"""Turn AssetRipper's raw native lightmap textures (*.texture2D) into importable images, keeping their GUIDs.

Decoding follows each texture's own m_LightmapFormat (texture usage):
  2 = LightmapRGBM (linear project): value = 34.493242 * a^2.2 * rgb, with rgb sRGB-decoded when m_ColorSpace is 1
      (sampled as sRGB, as the game's shaders do)                    -> linear Radiance .hdr, imported as Lightmap
  0 = plain data (Bakery L1 / Unity directional maps, m_ColorSpace 0)  -> .png, imported as Default with sRGB off
Formats handled: 3 RGB24, 4 RGBA32, 48 ASTC 4x4 (first mip only). Rows are flipped (Unity stores bottom-up).
Originals are moved to <backup dir>; the new file gets the old .meta GUID, so scene references (fileID 2800000) survive.
usage: python -I _tools/lightmap_fix.py <folder with .texture2D files> <backup dir> [--dry]
"""
import os, re, shutil, struct, sys, zlib

import numpy as np
import texture2ddecoder

RGBM_RANGE, RGBM_POW = 34.493242, 2.2   # pow(5, 2.2), Unity's linear-space RGBM decode


def field(text, name):
    m = re.search(r"^\s*" + name + r": (.*)$", text, re.M)
    return m.group(1).strip() if m else None


def decode(path):
    head = open(path, "rb").read(8192).decode("utf-8", "replace")
    w, h = int(field(head, "m_Width")), int(field(head, "m_Height"))
    fmt, usage, cs = int(field(head, "m_TextureFormat")), int(field(head, "m_LightmapFormat")), int(field(head, "m_ColorSpace"))
    txt = open(path, "rb").read()
    m = re.search(rb"_typelessdata: ([0-9a-fA-F]+)", txt)
    raw = bytes.fromhex(m.group(1).decode())
    if fmt == 4:
        px = np.frombuffer(raw[:w * h * 4], np.uint8).reshape(h, w, 4)
    elif fmt == 3:
        px = np.frombuffer(raw[:w * h * 3], np.uint8).reshape(h, w, 3)
        px = np.concatenate([px, np.full((h, w, 1), 255, np.uint8)], 2)
    elif fmt == 48:
        bgra = texture2ddecoder.decode_astc(raw[:((w + 3) // 4) * ((h + 3) // 4) * 16], w, h, 4, 4)
        px = np.frombuffer(bgra, np.uint8).reshape(h, w, 4)[:, :, [2, 1, 0, 3]]
    else:
        raise ValueError(f"{path}: texture format {fmt} not handled")
    return px[::-1].copy(), usage, cs, w, h


def write_hdr(path, rgb):
    """Flat (non-RLE) Radiance RGBE."""
    h, w, _ = rgb.shape
    mx = rgb.max(axis=2)
    e = np.zeros(mx.shape, np.int32)
    m = np.zeros(mx.shape, np.float64)
    nz = mx > 1e-32
    m[nz], e[nz] = np.frexp(mx[nz])
    scale = np.where(nz, m * 256.0 / np.where(nz, mx, 1), 0)
    out = np.zeros((h, w, 4), np.uint8)
    out[..., :3] = np.clip(rgb * scale[..., None], 0, 255).astype(np.uint8)
    out[..., 3] = np.where(nz, e + 128, 0).astype(np.uint8)
    with open(path, "wb") as f:
        f.write(b"#?RADIANCE\nFORMAT=32-bit_rle_rgbe\n\n-Y %d +X %d\n" % (h, w))
        f.write(out.tobytes())


def write_png(path, rgba):
    h, w, _ = rgba.shape
    rows = b"".join(b"\x00" + rgba[y].tobytes() for y in range(h))
    def chunk(t, d): return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d) & 0xFFFFFFFF)
    with open(path, "wb") as f:
        f.write(b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", w, h, 8, 6, 0, 0, 0))
                + chunk(b"IDAT", zlib.compress(rows, 6)) + chunk(b"IEND", b""))


META = """fileFormatVersion: 2
guid: {guid}
TextureImporter:
  internalIDToNameTable: []
  externalObjects: {{}}
  serializedVersion: 13
  mipmaps:
    mipMapMode: 0
    enableMipMap: {mips}
    sRGBTexture: 0
  textureType: {ttype}
  textureShape: 1
  maxTextureSize: 8192
  textureFormat: 1
  textureCompression: 1
  alphaUsage: {alpha}
  textureSettings:
    serializedVersion: 2
    filterMode: 1
    aniso: 1
    wrapU: 1
    wrapV: 1
    wrapW: 1
  nPOTScale: 0
  lightmap: {lightmap}
  userData:
  assetBundleName:
  assetBundleVariant:
"""


def main():
    src, bak = sys.argv[1], sys.argv[2]
    dry = "--dry" in sys.argv
    for dp, _, fs in os.walk(src):
        for f in sorted(fs):
            if not f.endswith(".texture2D"):
                continue
            p = os.path.join(dp, f)
            px, usage, cs, w, h = decode(p)
            guid = field(open(p + ".meta", encoding="utf-8").read(), "guid")
            if usage == 2:
                a = (px[..., 3:4].astype(np.float64) / 255.0) ** RGBM_POW
                c = px[..., :3].astype(np.float64) / 255.0
                if cs == 1:
                    c = np.where(c <= 0.04045, c / 12.92, ((c + 0.055) / 1.055) ** 2.4)
                rgb = RGBM_RANGE * a * c
                out, kind = p[:-len(".texture2D")] + ".hdr", "hdr"
                stats = "max %.2f mean %.3f" % (rgb.max(), rgb.mean())
            elif usage == 0:
                out, kind = p[:-len(".texture2D")] + ".png", "png"
                stats = "data (sRGB off)"
            else:
                print("SKIP usage", usage, p); continue
            print("%-4s %5dx%-5d usage %d cs %d  %s  -> %s" % (kind, w, h, usage, cs, stats, os.path.basename(out)))
            if dry:
                continue
            if kind == "hdr":
                write_hdr(out, rgb)
            else:
                write_png(out, px)
            open(out + ".meta", "w", encoding="utf-8", newline="\n").write(META.format(
                guid=guid, mips=1 if kind == "hdr" else 0, ttype=6 if kind == "hdr" else 0,
                alpha=0 if kind == "hdr" else 2, lightmap=1 if kind == "hdr" else 0))
            rel = os.path.relpath(p, src)
            os.makedirs(os.path.join(bak, os.path.dirname(rel)), exist_ok=True)
            shutil.move(p, os.path.join(bak, rel))
            shutil.move(p + ".meta", os.path.join(bak, rel + ".meta"))


if __name__ == "__main__":
    main()
