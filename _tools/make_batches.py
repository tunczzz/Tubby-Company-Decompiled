"""Pack stub files into translation batches (_recon/batches/bNN.txt), in priority order, ~LIMIT pseudocode lines each.
usage: python -I _tools/make_batches.py [limit]"""
import json, os, re, sys, collections
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
LIMIT = int(sys.argv[1]) if len(sys.argv) > 1 else 12000
jobs = json.load(open(os.path.join(ROOT, "_recon", "methods_all.json")))
files = sorted({j["file"] for j in jobs})
def plines(f):
    p = os.path.join(ROOT, "_recon", "pseudo", f[:-3] + ".c")
    return sum(1 for _ in open(p, encoding="utf-8", errors="replace")) if os.path.exists(p) else 0
TIERS = [  # (tier, regex on path)
    (1, r"easyInputs|EasyMovement|EasyHand|PhysicsRig|PCInput|GrahamVRTurn|OfflineRig|Locomotion|Player|Hand|Grab|Climb|Seat|Talk"),
    (2, r"Networking/|Photon|DataStream|Launcher|Lobby|Room|Login|PlayFab"),
    (3, r"Manager|Game|Spawner|Catalog|Settings|Save|Data|Scene|Loading"),
    (4, r"UI|Menu|Panel|Display|Interface|Admin|Board|Text|Canvas|Button"),
    (5, r"BTM/|Bots/|Quests/|Scrap/|Monster|Kill|Gore|Mode"),
    (6, r"Cosmetic|Hat|Skin|Colour|Color|Shop|Purchase|ATM|Mods|Company/"),
    (7, r"."),
]
def tier(f):
    return next(t for t, rx in TIERS if re.search(rx, f))
items = sorted(((tier(f), f, plines(f)) for f in files), key=lambda x: (x[0], -x[2]))
batches, cur, size = [], [], 0
for t, f, n in items:
    if cur and (size + n > LIMIT or t != cur[-1][0] and size > LIMIT * 0.6):
        batches.append(cur); cur, size = [], 0
    cur.append((t, f, n)); size += n
if cur: batches.append(cur)
out = os.path.join(ROOT, "_recon", "batches"); os.makedirs(out, exist_ok=True)
for i, b in enumerate(batches, 1):
    open(os.path.join(out, "b%02d.txt" % i), "w", encoding="utf-8").write("\n".join("Assets/Scripts/" + f for _, f, _ in b) + "\n")
    print("b%02d tier %s files %3d pseudo %6d  first %s" % (i, sorted({t for t, _, _ in b}), len(b), sum(n for _, _, n in b), b[0][1].split('/')[-1]))
