"""Rough functions whose latest worker rewrite stopped close to the draft line, for the shape permuter.
python work/prm/mkworkerlist.py <out.tsv> <first_gm> <last_gm> <max_shape>"""
import csv, glob, os, sys
out, a, b, mx = sys.argv[1], int(sys.argv[2]), int(sys.argv[3]), float(sys.argv[4])
st = {r['va'].upper().replace('0X', '').zfill(8): r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')}
rows = []
for n in range(a, b + 1):
    sf = 'work/bt/gm%d_shape.tsv' % n
    if not os.path.exists(sf):
        continue
    for l in open(sf):
        c = l.split()
        if len(c) < 2:
            continue
        va, sh = c[0].upper(), float(c[1])
        p = 'dec/gm%d_%s.cpp' % (n, va)
        if 0.10 < sh <= mx and os.path.exists(p) and st.get(va, {}).get('status') == 'rough':
            rows.append((sh, va, p, int(st[va]['size'] or 0)))
rows.sort()
with open(out, 'w', newline='\n') as w:
    w.write('va\tfile\n')
    for sh, va, p, size in rows:
        w.write('%s\t%s\n' % (va, p))
print(len(rows), 'functions', sum(x[3] for x in rows), 'B')
for x in rows[:8]:
    print(x)
