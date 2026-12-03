"""Alternate-start pool (23 Nov, after pilot C 2/30): near game fns, score <= MAXS, not integrated, not in an
earlier alternate pool; start from the best-scoring attempt whose file differs from best_file (and is not a
permuter output of the same lineage). usage: mkalt.py <name> [maxs=4] [n=120]  -> work/prm/<name>_pool.tsv, <name>_src/"""
import csv, os, re, shutil, sys, glob
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
name = sys.argv[1]; MAXS = int(sys.argv[2]) if len(sys.argv) > 2 else 4; N = int(sys.argv[3]) if len(sys.argv) > 3 else 120
integ = set(m.group(1).upper() for m in (re.match(r'([0-9A-Fa-f]{8})', l) for l in open('reconstruction/decompiled.txt', errors='replace')) if m)
used = set()
for p in glob.glob('work/prm/pf_pool.tsv') + glob.glob('work/prm/pc*_pool.tsv') + glob.glob('work/prm/alt*_pool.tsv'):
    used |= set(l.split('\t')[0].upper() for l in open(p))
rows = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    va = r['va'].upper()
    if r['status'] != 'near' or r['region'] != 'game' or va in integ or va in used: continue
    try: sc = int(r['score'])
    except ValueError: continue
    if sc > MAXS: continue
    best = r['best_file']; alt = None
    for a in r['attempts'].split('; '):
        w = a.split(':')
        if len(w) < 3 or w[0] == best or not os.path.exists(w[0]) or w[1] not in ('DIFF',): continue
        if os.path.basename(w[0]).startswith(('prm', 'bf_')) and va in os.path.basename(best): continue
        try: s2 = int(w[2])
        except ValueError: continue
        if alt is None or s2 < alt[1]: alt = (w[0], s2)
    if alt and alt[1] <= max(3 * sc, sc + 12):
        rows.append((sc, alt[1], va, alt[0]))
rows.sort()
os.makedirs('work/prm/%s_src' % name, exist_ok=True)
with open('work/prm/%s_pool.tsv' % name, 'w', newline='\n') as w:
    w.write('va\tfile\n')
    for sc, s2, va, f in rows[:N]:
        d = 'work/prm/%s_src/%s%s' % (name, va, os.path.splitext(f)[1])
        shutil.copy(f, d); w.write('%s\t%s\n' % (va, d))
print(len(rows), 'candidates;', min(N, len(rows)), 'pooled', sum(1 for r in rows[:N]), 'score hist', {s: sum(1 for r in rows[:N] if r[0] == s) for s in range(MAXS + 1)})
