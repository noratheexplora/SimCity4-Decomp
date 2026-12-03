"""Exact matches stuck inside multi-function draft files (fndb status 'match',
game region, kind code): pull each into its own dec/gxm_<VA> with keep.py, which
re-verifies it, and queue the READY ones. python work/gx/extract2.py <queue>"""
import csv, os, subprocess, sys
queue = sys.argv[1]
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8'), delimiter='\t')
        if r['region'] == 'game' and r['status'] == 'match' and r['kind'] == 'code']
ok = bad = 0
with open(queue, 'a', newline='\n') as q:
    for r in rows:
        f, va = r['best_file'], r['va']
        ext = os.path.splitext(f)[1]
        out = 'dec/gxm_%s%s' % (va, ext)
        if os.path.basename(f).startswith('gxm_') or f.endswith('_m.cpp') or os.path.exists(out):
            continue
        p = subprocess.run([sys.executable, 'tools/keep.py', f, out, va], capture_output=True, text=True)
        if p.stdout.startswith('READY'):
            q.write('%s:%s\n' % (out, os.path.basename(out).upper()))
            ok += 1
        else:
            bad += 1
            if os.path.exists(out):
                os.remove(out)
print('READY', ok, 'not ready', bad)
