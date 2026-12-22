"""Drive AssetRipper (GUI.Free, --headless) through its local web API: load a game folder, export a Unity project.
usage: python -I _tools/assetripper_run.py <AssetRipper.GUI.Free.exe> <game folder> <empty export dir> [port]
Waits for "Finished post-export" in AssetRipper's log, then stops the server."""
import os, shutil, subprocess, sys, time, urllib.parse, urllib.request

exe, game, out = sys.argv[1], sys.argv[2], sys.argv[3]
port = int(sys.argv[4]) if len(sys.argv) > 4 else 50731
log = os.path.join(out + "_assetripper.log")
BELOW_NORMAL = 0x00004000
proc = subprocess.Popen([exe, "--headless", "--port", str(port), "--log-path", log],
                        creationflags=BELOW_NORMAL, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
base = f"http://127.0.0.1:{port}"


def post(path, **form):
    data = urllib.parse.urlencode(form).encode()
    with urllib.request.urlopen(urllib.request.Request(base + path, data=data, method="POST"), timeout=7200) as r:
        return r.status


def log_text():
    try:
        return open(log, encoding="utf-8", errors="replace").read()
    except OSError:
        return ""


try:
    for _ in range(120):
        try:
            urllib.request.urlopen(base + "/", timeout=5).read(); break
        except Exception:
            time.sleep(1)
    print("server up", flush=True)
    print("load", post("/LoadFolder", Path=game), flush=True)
    # /LoadFolder answers once loading is done (it redirects back to the home page)
    print("loaded; log tail:", log_text()[-300:].replace("\n", " | "), flush=True)
    os.makedirs(out, exist_ok=True)
    print("export", post("/Export/UnityProject", Path=out), flush=True)
    t0 = time.time()
    while "Finished post-export" not in log_text():
        if proc.poll() is not None: raise SystemExit("AssetRipper exited while exporting")
        if time.time() - t0 > 4 * 3600: raise SystemExit("export timeout")
        if shutil.disk_usage(out).free < 2 * 1024**3: raise SystemExit("stopped: under 2 GB free on the export drive")
        time.sleep(15)
    print("export finished in %.0f min" % ((time.time() - t0) / 60), flush=True)
finally:
    proc.terminate()
    try: proc.wait(30)
    except Exception: proc.kill()
