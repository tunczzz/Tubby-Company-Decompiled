"""Find (and with --fix, repair) asset references whose `type` does not match how the target is imported.
Unity reads `type: 2` references straight from the file, so a texture referenced that way never loads; it needs `type: 3`."""
import collections, glob, os, re, sys
fix = "--fix" in sys.argv
path, native = {}, {}
for m in glob.glob("Assets/**/*.meta", recursive=True):
    s = open(m, encoding="utf-8", errors="ignore").read()
    g = re.search(r"guid: (\w{32})", s)
    if g:
        path[g[1]] = m[:-5]; native[g[1]] = "NativeFormatImporter:" in s
bad, files = collections.Counter(), collections.Counter()
rx = re.compile(rb"(\{fileID: -?\d+, guid: (\w{32}),\s+type: )(\d)(\})")
for ext in ("unity", "prefab", "asset", "mat", "controller", "anim", "lighting", "overrideController", "playable"):
    for f in glob.glob(f"Assets/**/*.{ext}", recursive=True):
        if not os.path.isfile(f): continue
        s = open(f, "rb").read()
        if not s.startswith(b"%YAML"): continue
        def one(m):
            g = m[2].decode()
            if g not in path: return m[0]
            want = b"2" if native[g] else b"3"
            if m[3] == want or m[3] not in b"23": return m[0]
            bad[(os.path.splitext(path[g])[1], m[3].decode() + "->" + want.decode())] += 1; files[f] += 1
            return m[1] + want + m[4]
        n = rx.sub(one, s)
        if fix and n != s: open(f, "wb").write(n)
print("mismatches:", dict(bad))
for f, n in files.most_common(15): print(n, f)
