"""Pull the Bakery volume Texture3Ds (AssetRipper skips them) out of the shipped bundle as raw texels + manifest.
Writes _recon/volumes/<name>.bin (texel bytes exactly as shipped) and manifest.json (size, GraphicsFormat, sampler,
and the original PathID so scene references can be matched).
usage: python -I _tools/extract_volumes.py <data.unity3d>"""
import json, os, sys
import UnityPy
from UnityPy.helpers.ResourceReader import get_resource_data

OUT = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "_recon", "volumes")
os.makedirs(OUT, exist_ok=True)
env = UnityPy.load(sys.argv[1])
manifest = []
for o in env.objects:
    if o.type.name != "Texture3D":
        continue
    d = o.read_typetree()
    sd = d["m_StreamData"]
    raw = bytes(get_resource_data(sd["path"], o.assets_file, sd["offset"], sd["size"])) if sd["size"] else bytes(d.get("image data", b""))
    open(os.path.join(OUT, d["m_Name"] + ".bin"), "wb").write(raw)
    ts = d["m_TextureSettings"]
    manifest.append({"name": d["m_Name"], "pathID": o.path_id, "file": o.assets_file.name, "w": d["m_Width"], "h": d["m_Height"],
                     "d": d["m_Depth"], "graphicsFormat": d["m_Format"], "mips": d.get("m_MipCount", 1), "bytes": len(raw),
                     "filter": ts["m_FilterMode"], "wrapU": ts["m_WrapU"], "wrapV": ts["m_WrapV"], "wrapW": ts["m_WrapW"], "aniso": ts["m_Aniso"]})
    print(manifest[-1])
json.dump(manifest, open(os.path.join(OUT, "manifest.json"), "w"), indent=1)
