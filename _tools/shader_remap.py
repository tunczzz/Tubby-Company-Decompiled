"""Point materials (and anything else) at real shaders instead of AssetRipper's placeholder shaders, matched by shader name.

Placeholder = a .shader under Assets/Shader whose body is AssetRipper's dummy (contains `Vertex_Stage_Input` / "Dummy").
Real = any other .shader under Assets/ (outside Assets/Shader) or Library/PackageCache/ with the same `Shader "Name"`.
References {fileID: 4800000, guid: <placeholder>, type: 3} become {fileID: 4800000, guid: <real>, type: 3}.
With --apply, replaced placeholders (and their .meta) move to <backup dir>.
usage: python -I _tools/shader_remap.py <backup dir> [--apply]
"""
import glob, os, re, shutil, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NAME = re.compile(r'^\s*Shader\s+"([^"]+)"', re.M)
GUID = re.compile(r"guid: ([0-9a-f]{32})")


def read(p):
    return open(p, encoding="utf-8-sig", errors="ignore").read()


def meta_guid(p):
    try:
        return GUID.search(read(p + ".meta")).group(1)
    except (OSError, AttributeError):
        return None


def main():
    backup = sys.argv[1]
    apply = "--apply" in sys.argv
    placeholders, real = {}, {}
    for p in glob.glob(os.path.join(ROOT, "Assets", "Shader", "*.shader")):
        s = read(p)
        m = NAME.search(s)
        if m and ("Vertex_Stage_Input" in s or "DummyShaderTextExporter" in s):
            placeholders[m.group(1)] = (meta_guid(p), p)
    for root in (os.path.join(ROOT, "Library", "PackageCache"), os.path.join(ROOT, "Assets")):
        for p in glob.glob(os.path.join(root, "**", "*.shader"), recursive=True):
            if os.path.normpath(os.path.dirname(p)) == os.path.normpath(os.path.join(ROOT, "Assets", "Shader")):
                continue
            m = NAME.search(read(p))
            g = meta_guid(p)
            if m and g:
                real.setdefault(m.group(1), (g, p))
    remap = {}
    for name, (g_old, p) in sorted(placeholders.items()):
        if name in real:
            remap[g_old] = real[name][0]
            print(f"MAP   {name}  ->  {os.path.relpath(real[name][1], ROOT)}")
        else:
            print(f"KEEP  {name}  (no real shader installed)")
    ref = re.compile(r"\{fileID: 4800000, guid: ([0-9a-f]{32}), type: 3\}")
    files = refs = 0
    for dp, _, fs in os.walk(os.path.join(ROOT, "Assets")):
        for f in fs:
            if not f.endswith((".mat", ".asset", ".unity", ".prefab")):
                continue
            p = os.path.join(dp, f)
            s = open(p, encoding="utf-8", errors="surrogateescape").read()
            n = [0]
            def sub(m):
                if m.group(1) in remap:
                    n[0] += 1
                    return "{fileID: 4800000, guid: %s, type: 3}" % remap[m.group(1)]
                return m.group(0)
            s2 = ref.sub(sub, s)
            if n[0]:
                files += 1; refs += n[0]
                if apply:
                    open(p, "w", encoding="utf-8", errors="surrogateescape", newline="").write(s2)
    print(f"shader references remapped: {refs} in {files} files ({'applied' if apply else 'dry run'})")
    if apply:
        os.makedirs(backup, exist_ok=True)
        for name, (g_old, p) in placeholders.items():
            if g_old in remap:
                shutil.move(p, os.path.join(backup, os.path.basename(p)))
                shutil.move(p + ".meta", os.path.join(backup, os.path.basename(p) + ".meta"))


if __name__ == "__main__":
    main()
