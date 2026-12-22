"""Remap serialized script references from AssetRipper stub DLLs to real package / SDK scripts.

A MonoBehaviour that used a class from a stub DLL is serialized as
    m_Script: {fileID: <MD4 hash of "s\\0\\0\\0" + namespace + class>, guid: <stub dll guid>, type: 3}
After the real package is installed the same class lives either in a .cs file
    -> {fileID: 11500000, guid: <script .meta guid>, type: 3}
or in a package DLL
    -> {fileID: <same hash>, guid: <package dll guid>, type: 3}

usage: python -I _tools/sdk_remap.py <stub-dll-folder> <Assembly> [<Assembly> ...] [--apply]
  <stub-dll-folder>  where the stub DLLs (and their .meta) are now, e.g. _backup/<ts>_stub_dlls
  <Assembly>         assembly names whose stubs were replaced (e.g. Unity.XR.Interaction.Toolkit)
Types per assembly come from _recon/dump/dump.cs. Without --apply it only reports.
"""
import os, re, struct, sys, glob, collections

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def _md4(msg: bytes) -> bytes:
    def rol(v, s):
        v &= 0xFFFFFFFF
        return ((v << s) | (v >> (32 - s))) & 0xFFFFFFFF
    length = len(msg) * 8
    msg = msg + b"\x80" + b"\x00" * ((55 - len(msg)) % 64) + struct.pack("<Q", length)
    h = [0x67452301, 0xEFCDAB89, 0x98BADCFE, 0x10325476]
    rounds = (
        (lambda x, y, z: (x & y) | (~x & z), 0, list(range(16)), (3, 7, 11, 19)),
        (lambda x, y, z: (x & y) | (x & z) | (y & z), 0x5A827999, [0, 4, 8, 12, 1, 5, 9, 13, 2, 6, 10, 14, 3, 7, 11, 15], (3, 5, 9, 13)),
        (lambda x, y, z: x ^ y ^ z, 0x6ED9EBA1, [0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11, 7, 15], (3, 9, 11, 15)),
    )
    for off in range(0, len(msg), 64):
        X = struct.unpack("<16I", msg[off:off + 64])
        a, b, c, d = h
        for f, k, order, shifts in rounds:
            for i, idx in enumerate(order):
                s = shifts[i % 4]
                if i % 4 == 0: a = rol(a + f(b, c, d) + X[idx] + k, s)
                elif i % 4 == 1: d = rol(d + f(a, b, c) + X[idx] + k, s)
                elif i % 4 == 2: c = rol(c + f(d, a, b) + X[idx] + k, s)
                else: b = rol(b + f(c, d, a) + X[idx] + k, s)
        h = [(x + y) & 0xFFFFFFFF for x, y in zip(h, (a, b, c, d))]
    return struct.pack("<4I", *h)


def script_file_id(ns: str, name: str) -> int:
    return struct.unpack("<i", _md4(("s\0\0\0" + (ns or "") + name).encode("utf-8"))[:4])[0]


def meta_guid(path):
    try:
        return re.search(r"guid: ([0-9a-f]{32})", open(path + ".meta", encoding="utf-8").read()).group(1)
    except (OSError, AttributeError):
        return None


def dump_types(assemblies):
    """assembly -> [(namespace, top-level class name)] from Il2CppDumper's dump.cs."""
    text = open(os.path.join(ROOT, "_recon", "dump", "dump.cs"), encoding="utf-8", errors="replace").read()
    images = [(m.group(2)[:-4], int(m.group(3))) for m in re.finditer(r"// Image (\d+): (\S+) - (\d+)", text)]
    starts = sorted(s for _, s in images)
    rng = {}
    for name, s in images:
        nxt = next((x for x in starts if x > s), 10**9)
        rng[name] = (s, nxt)
    out = collections.defaultdict(list)
    for blk in re.split(r"\n(?=// Namespace: )", text):
        m = re.search(r"\b(?:class|struct) ([A-Za-z_]\w*)[^\n]*// TypeDefIndex: (\d+)", blk)
        if not m:
            continue
        idx = int(m.group(2))
        ns = re.match(r"// Namespace: ?(.*)", blk).group(1).strip()
        for asm in assemblies:
            lo, hi = rng.get(asm, (0, 0))
            if lo <= idx < hi:
                out[asm].append((ns, m.group(1)))
    return out


CLASS = re.compile(r"^\s*(?:\[[^\]]*\]\s*)*(?:(?:public|internal|sealed|abstract|static|partial)\s+)*class\s+([A-Za-z_]\w*)", re.M)
NSDECL = re.compile(r"^\s*namespace\s+([\w.]+)", re.M)


def real_scripts():
    """(namespace, class) -> script guid, for every .cs under Assets (except the game's own) and the package cache."""
    found = {}
    roots = [os.path.join(ROOT, "Library", "PackageCache"), os.path.join(ROOT, "Assets")]
    for root in roots:
        for p in glob.glob(os.path.join(root, "**", "*.cs"), recursive=True):
            rp = p.replace("\\", "/")
            if "/Assets/Scripts/Assembly-CSharp/" in rp or "/Editor/" in rp or "/Tests/" in rp:
                continue
            name = os.path.basename(p)[:-3]
            try:
                src = open(p, encoding="utf-8-sig", errors="ignore").read()
            except OSError:
                continue
            ns = (NSDECL.search(src) or [None, ""])[1]
            g = meta_guid(p)
            if not g:
                continue
            if re.search(r"\bclass\s+" + re.escape(name) + r"\b", src):
                found.setdefault((ns, name), (g, rp))
            # fallback: classes whose file is named differently (e.g. OpenXR feature profiles)
            for cls in CLASS.findall(src):
                found.setdefault((ns, cls), (g, rp))
    return found


def package_dlls():
    """assembly name -> dll guid for precompiled DLLs shipped by packages / SDKs."""
    out = {}
    for root in (os.path.join(ROOT, "Library", "PackageCache"), os.path.join(ROOT, "Assets")):
        for p in glob.glob(os.path.join(root, "**", "*.dll"), recursive=True):
            if "_backup" in p:
                continue
            g = meta_guid(p)
            if g:
                out.setdefault(os.path.basename(p)[:-4], g)
    return out


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    apply = "--apply" in sys.argv
    stub_dir, assemblies = args[0], args[1:]
    types = dump_types(assemblies)
    real = real_scripts()
    dlls = package_dlls()
    remap, report = {}, []
    for asm in assemblies:
        g_old = meta_guid(os.path.join(stub_dir, asm + ".dll"))
        if not g_old:
            report.append(f"{asm}: stub dll .meta not found in {stub_dir}")
            continue
        hit = miss = 0
        for ns, name in types.get(asm, []):
            fid = script_file_id(ns, name)
            if (ns, name) in real:
                remap[(fid, g_old)] = (11500000, real[(ns, name)][0]); hit += 1
            elif asm in dlls:
                remap[(fid, g_old)] = (fid, dlls[asm]); hit += 1
            else:
                miss += 1
        report.append(f"{asm}: {hit} types mapped, {miss} not found (stub guid {g_old})")
    ref = re.compile(r"\{fileID: (-?\d+), guid: ([0-9a-f]{32}), type: 3\}")
    changed_files = used = 0
    unresolved = collections.Counter()
    old_guids = {g for _, g in remap}
    for dp, _, fs in os.walk(os.path.join(ROOT, "Assets")):
        for f in fs:
            if not f.endswith((".unity", ".prefab", ".asset", ".controller", ".overrideController", ".mat", ".playable", ".anim")):
                continue
            p = os.path.join(dp, f)
            s = open(p, encoding="utf-8", errors="surrogateescape").read()
            n = [0]
            def sub(m):
                key = (int(m.group(1)), m.group(2))
                if key in remap:
                    n[0] += 1
                    fid, g = remap[key]
                    return "{fileID: %d, guid: %s, type: 3}" % (fid, g)
                if m.group(2) in old_guids:
                    unresolved[key] += 1
                return m.group(0)
            s2 = ref.sub(sub, s)
            if n[0]:
                used += n[0]; changed_files += 1
                if apply:
                    open(p, "w", encoding="utf-8", errors="surrogateescape", newline="").write(s2)
    print("\n".join(report))
    print(f"references remapped: {used} in {changed_files} files ({'applied' if apply else 'dry run'})")
    if unresolved:
        print(f"references to replaced stubs with no match: {sum(unresolved.values())} ({len(unresolved)} distinct)")
        for (fid, g), c in unresolved.most_common(15):
            print(f"  fileID {fid} guid {g} x{c}")


if __name__ == "__main__":
    main()
