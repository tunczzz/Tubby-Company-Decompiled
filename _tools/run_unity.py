"""Run Unity in batch mode without freezing the PC: BelowNormal priority, and a watchdog that kills it when memory runs low.
usage: python -I _tools/run_unity.py <log name> [unity args...]      (log: _recon/checks/<log name>.log)
env: MIN_FREE_MB (default 900): stop Unity when available memory stays below this for 5 seconds."""
import ctypes, os, subprocess, sys, time
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
EXE = os.path.join(ROOT, "_ext", "Unity-6000.0.77f1", "Editor", "Unity.exe")
if not os.path.exists(EXE):
    EXE = r"C:\Program Files\Unity\Hub\Editor\6000.0.77f1\Editor\Unity.exe"
class M(ctypes.Structure):
    _fields_ = [("len", ctypes.c_ulong), ("load", ctypes.c_ulong)] + [(n, ctypes.c_ulonglong) for n in ("tp", "ap", "tpf", "apf", "tv", "av", "aev")]
def free():
    m = M(); m.len = ctypes.sizeof(M); ctypes.windll.kernel32.GlobalMemoryStatusEx(ctypes.byref(m)); return m.ap // 1048576
log = os.path.join(ROOT, "_recon", "checks", sys.argv[1] + ".log")
os.makedirs(os.path.dirname(log), exist_ok=True)
lim = int(os.environ.get("MIN_FREE_MB", "900"))
p = subprocess.Popen([EXE, "-batchmode", "-projectPath", ROOT, "-logFile", log] + sys.argv[2:], creationflags=0x4000)
low, lowest, t0 = 0, free(), time.time()
while p.poll() is None:
    time.sleep(1)
    f = free(); lowest = min(lowest, f); low = low + 1 if f < lim else 0
    if low >= 5:
        subprocess.run(["taskkill", "/T", "/F", "/PID", str(p.pid)], capture_output=True)
        print(f"STOPPED by watchdog: only {f} MB free"); sys.exit(99)
# KILL_COMPILER: Unity leaves its Roslyn server running (about 800 MB)
subprocess.run(["powershell", "-NoProfile", "-Command", "Get-CimInstance Win32_Process -Filter \"Name='dotnet.exe'\" | ? { $_.CommandLine -like '*" + os.path.dirname(EXE) + "*' } | % { Stop-Process -Id $_.ProcessId -Force }"], capture_output=True)
print(f"unity exit {p.returncode} after {time.time()-t0:.0f}s, lowest free memory {lowest} MB")
sys.exit(p.returncode)
