"""Find dec/ files that check clean (all matched, no problem lines) but were never queued.

    venv/Scripts/python.exe work/harvest.py [jobs]

Writes work/harvest.tsv: stem, matched count, matched bytes, verdict.
Files with inline asm are listed as ASM and not checked (asm needs review).
"""
import concurrent.futures
import glob
import os
import re
import subprocess
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(D)
queued = set()
for q in glob.glob('work/q_*.txt'):
    for line in open(q):
        m = re.match(r'(dec/[^:\s]+\.cpp)', line.strip())
        if m:
            queued.add(m.group(1))
files = []
for p in sorted(glob.glob('dec/*.cpp')):
    p = p.replace('\\', '/')
    b = os.path.basename(p)
    if p in queued or re.search(r'_nm|nm_|srch|harv', b):
        continue
    files.append(p)


def check(p):
    src = open(p, errors='replace').read()
    if re.search(r'__asm|naked|_emit', src):
        return p, 0, 0, 'ASM'
    r = subprocess.run(['sh', 'tools/dec.sh', p], capture_output=True, timeout=600)
    out = (r.stdout + r.stderr).decode(errors='replace')
    summ = re.search(r'^== (\d+) matched, (\d+) different', out, re.M)
    if not summ:
        return p, 0, 0, 'NOCOMPILE'
    n, diff = int(summ.group(1)), int(summ.group(2))
    nbytes = sum(int(m.group(1)) for m in re.finditer(r'^MATCH\s+[0-9A-F]{8}\s+(\d+)', out, re.M))
    bad = re.findall(r'^(DIFF|SHORT|UNPLACED|TAKEN|WRONG|DUPLICATE)\b', out, re.M)
    if n and not diff and not bad:
        return p, n, nbytes, 'CLEAN'
    return p, n, nbytes, 'BAD:' + ','.join(sorted(set(bad))) + (' diff=%d' % diff)


jobs = int(sys.argv[1]) if len(sys.argv) > 1 else 4
with open('work/harvest.tsv', 'w') as f, concurrent.futures.ThreadPoolExecutor(jobs) as ex:
    for p, n, nb, v in ex.map(check, files):
        f.write('%s\t%d\t%d\t%s\n' % (p, n, nb, v))
        f.flush()
print('checked %d files' % len(files))
