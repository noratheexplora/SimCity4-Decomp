"""Rough game functions near the draft line, for the permuter with PRM_SHAPE=1, closest first.
Each starts from its shape-optimised copy (dec/prms_<VA>) if there is one: a 60 s run cuts shape by a
median 29%, so repeats compound, while fndb's best_file is the best by strict distance.
python work/prm/mkroughlist.py <out.tsv> <min_shape> <max_shape> <count>"""
import csv, glob, os, sys
REGION = os.environ.get('REGION', 'game')
out, lo, hi, n = sys.argv[1], float(sys.argv[2]), float(sys.argv[3]), int(sys.argv[4])
hold = set(open('work/gx/hold.txt').read().upper().split())
rows = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    va = r['va'].upper().replace('0X', '').zfill(8)
    if r['region'] != REGION or r['status'] != 'rough' or r['kind'] != 'code' or va in hold or not r['best_file']:
        continue
    sh = float(r['shape'] or 1)
    if not lo <= sh < hi:
        continue
    g = glob.glob('dec/prms_%s.*' % va)
    f = g[0] if g else r['best_file']
    if os.path.exists(f) and os.path.getsize(f) < 400000:
        rows.append((round(sh / 0.01), -int(r['size'] or 0), va, f))
rows.sort()
with open(out, 'w', newline='\n') as w:
    w.write('va\tfile\n')
    for b, s, v, f in rows[:n]:
        w.write('%s\t%s\n' % (v, f))
print(len(rows), 'candidates; wrote', min(n, len(rows)), 'bytes', -sum(x[1] for x in rows[:n]), 'from shape copies', sum(1 for x in rows[:n] if 'prms_' in x[3]))
