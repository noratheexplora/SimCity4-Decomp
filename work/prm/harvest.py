"""Turn permuter hits into integration candidates: python work/prm/harvest.py <queue.txt>
For each work/prm/out/<VA>.*: skip if already integrated or matched elsewhere, then
dec.sh + keep.py -> dec/prm_<VA>_m.<ext>; READY ones go on the queue."""
import glob, os, re, shutil, subprocess, sys
PY = sys.executable
q = sys.argv[1]
integ = set(m.group(1).upper() for m in (re.match(r'([0-9A-Fa-f]{8})', l) for l in open('reconstruction/decompiled.txt', errors='replace')) if m)
matched = set()
# 22 Nov: only _m files that sit on a queue count (keep.py also writes NOT READY _m files, e.g. autoclone's)
_queued = set()
for qf in glob.glob('work/gx/q_*.txt'):
    for l in open(qf, errors='replace'):
        p = l.strip().partition(':')[0]
        if p:
            _queued.add(os.path.normcase(os.path.normpath(p)))
for f in [g for g in glob.glob('dec/*_m.cpp') + glob.glob('dec/*_m.c') + glob.glob('dec/gxm_*') if os.path.normcase(os.path.normpath(g)) in _queued]:
    matched |= set(v.upper() for v in re.findall(r'(?:\.text\$|@place )([0-9A-Fa-f]{8})', open(f, errors='replace').read()))
ready = skipped = bad = 0
with open(q, 'a', newline='\n') as w:
    for p in sorted(glob.glob('work/prm/out/*')):
        va, ext = os.path.splitext(os.path.basename(p))
        va = va.upper()
        if va in integ or va in matched:
            skipped += 1
            continue
        src = 'dec/prm_%s%s' % (va, ext)
        out = 'dec/prm_%s_m%s' % (va, ext)
        shutil.copy(p, src)
        r = subprocess.run([PY, 'tools/keep.py', src, out, va], capture_output=True, text=True, errors='replace')
        last = (r.stdout.strip().splitlines() or ['?'])[-1]
        if last.startswith('READY'):
            w.write('%s:%s\n' % (out, os.path.basename(out).split('.')[0].upper() + ext))
            ready += 1
        else:
            bad += 1
            if os.path.exists(out):
                os.remove(out)
            print(va, last[:110])
print('READY', ready, 'already done', skipped, 'not ready', bad)
