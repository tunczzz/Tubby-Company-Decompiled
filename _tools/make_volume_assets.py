"""Write the extracted Bakery volumes as native Texture3D assets under the GUIDs the scenes already reference.
Field layout follows the build's own Texture3D type tree (Unity 6000.0). bakedTextureN of each scene's BakeryVolume
-> <Scene>_BakeryVolumeN.
usage: python -I _tools/make_volume_assets.py"""
import json, os, re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VOL = os.path.join(ROOT, "_recon", "volumes")
SCENES = os.path.join(ROOT, "Assets", "TUBBY_PROJECT", "Scenes")
man = {m["name"]: m for m in json.load(open(os.path.join(VOL, "manifest.json")))}
TEMPLATE = """%YAML 1.1
%TAG !u! tag:unity3d.com,2011:
--- !u!117 &11700000
Texture3D:
  m_ObjectHideFlags: 0
  m_CorrespondingSourceObject: {{fileID: 0}}
  m_PrefabInstance: {{fileID: 0}}
  m_PrefabAsset: {{fileID: 0}}
  m_Name: {name}
  m_ImageContentsHash:
    serializedVersion: 2
    Hash: 00000000000000000000000000000000
  m_IsAlphaChannelOptional: 0
  serializedVersion: 4
  m_ColorSpace: 0
  m_Format: {fmt}
  m_Width: {w}
  m_Height: {h}
  m_Depth: {d}
  m_MipCount: {mips}
  m_DataSize: {size}
  m_TextureSettings:
    serializedVersion: 2
    m_FilterMode: {filter}
    m_Aniso: {aniso}
    m_MipBias: 0
    m_WrapU: {wu}
    m_WrapV: {wv}
    m_WrapW: {ww}
  m_UsageMode: 0
  m_IsReadable: 1
  image data: {size}
  _typelessdata: {hex}
  m_StreamData:
    serializedVersion: 2
    offset: 0
    size: 0
    path: 
"""
META = "fileFormatVersion: 2\nguid: {guid}\nNativeFormatImporter:\n  externalObjects: {{}}\n  mainObjectFileID: 11700000\n  userData: \n  assetBundleName: \n  assetBundleVariant: \n"
for scene in ("BTM", "Main Scene"):
    text = open(os.path.join(SCENES, scene + ".unity"), encoding="utf-8", errors="replace").read()
    for k, guid in re.findall(r"bakedTexture([0-3]): \{fileID: 11700000, guid: (\w+)", text):
        m = man[f"{scene}_BakeryVolume{k}"]
        raw = open(os.path.join(VOL, m["name"] + ".bin"), "rb").read()
        assert len(raw) == m["w"] * m["h"] * m["d"] * 8 == m["bytes"]
        out = os.path.join(SCENES, scene, m["name"] + ".asset")
        open(out, "w", encoding="utf-8", newline="\n").write(TEMPLATE.format(
            name=m["name"], fmt=m["graphicsFormat"], w=m["w"], h=m["h"], d=m["d"], mips=m["mips"], size=len(raw),
            filter=m["filter"], aniso=m["aniso"], wu=m["wrapU"], wv=m["wrapV"], ww=m["wrapW"], hex=raw.hex()))
        open(out + ".meta", "w", encoding="utf-8", newline="\n").write(META.format(guid=guid))
        print("wrote", os.path.relpath(out, ROOT), "guid", guid, len(raw), "bytes")
