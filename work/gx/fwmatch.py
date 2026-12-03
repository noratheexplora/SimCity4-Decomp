"""Exact framework matches waiting in fndb (status 'match'): re-verify each with keep.py, as its
own file where it sits inside a larger draft, and queue the READY ones.
python work/gx/fwmatch.py <queue>"""
import csv, os, re, subprocess, sys
queue = sys.argv[1]
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8'), delimiter='\t')
        if r['region'] == 'framework' and r['status'] == 'match' and r['kind'] == 'code']
ok = bad = 0
why = {}
seen = set()
with open(queue, 'a', newline='\n') as q:
    for r in rows:
        f, va = r['best_file'], r['va'].upper().replace('0X', '').zfill(8)
        ext = os.path.splitext(f)[1]
        out = 'dec/fxm_%s_m%s' % (va, ext)
        if out in seen or os.path.exists(out):
            continue
        p = subprocess.run([sys.executable, 'tools/keep.py', f, out, va], capture_output=True, text=True, errors='replace')
        last = (p.stdout.strip().splitlines() or ['?'])[-1]
        if last.startswith('READY'):
            q.write('%s:%s\n' % (out, os.path.basename(out).split('.')[0].upper() + ext))
            seen.add(out)
            ok += 1
        else:
            bad += 1
            key = re.sub(r'[0-9A-Fa-f]{8}', 'VA', last)[:70]
            why[key] = why.get(key, 0) + 1
            if os.path.exists(out):
                os.remove(out)
print('fw matches', len(rows), 'READY', ok, 'not ready', bad)
for k, v in sorted(why.items(), key=lambda kv: -kv[1])[:8]:
    print('  %3d %s' % (v, k))
