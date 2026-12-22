"""Commit one finished translation batch and mark it in _recon/AGENTS.md.
usage: python -I _tools/commit_batch.py <bNN> "<short title>" "<status text>"
Runs the offline compile check first and refuses to commit if the assembly has errors in the batch's files."""
import os, re, subprocess, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
b, title, status = sys.argv[1], sys.argv[2], sys.argv[3]
files = [l.strip() for l in open(f"_recon/batches/{b}.txt", encoding="utf-8") if l.strip()]
cc = subprocess.run([sys.executable, "-I", "_tools/cc.py"], capture_output=True, text=True).stdout
mine = [l for l in cc.splitlines() if ": error " in l and any(f.split("Assets/Scripts/")[1].replace("/", "\\") in l or f in l for f in files)]
if mine:
    print("NOT committed, errors in batch files:"); print("\n".join(mine[:20])); sys.exit(1)
subprocess.run(["git", "add", "--"] + files, check=True)
log = open("_recon/AGENTS.md", encoding="utf-8").read()
log = re.sub(rf"(\| {b} \| \d+ \|) running \|", rf"\1 {status} |", log)
open("_recon/AGENTS.md", "w", encoding="utf-8").write(log)
subprocess.run([sys.executable, "-I", "_tools/readme_status.py"], check=True)
subprocess.run(["git", "add", "_recon/AGENTS.md", "README.md"], check=True)
msg = f"Translate {title} (batch {b})\n\nCo-Authored-By: Claude Opus 5.5 <noreply@anthropic.com>"
subprocess.run(["git", "commit", "-q", "-m", msg], check=True)
subprocess.run(["git", "push", "-q"], check=True)
print("committed", b, "-", cc.splitlines()[0] if cc else "")
