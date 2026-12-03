"""Worker cost against instruction count: how much is fixed overhead per worker?
python work/gx/costfit.py <first> <last>"""
import os, re, statistics as st, sys
sys.path.insert(0, 'work/gx')
import compactdis as cd
a, b = int(sys.argv[1]), int(sys.argv[2])
use = {}
for l in open('work/worker_usage.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if c[0].startswith('gm') and len(c) > 9:
        use[c[0]] = (c[1], int(c[2]), int(c[8]), int(c[9]))
rows = []
for n in range(a, b + 1):
    t, lg, k = 'work/gx/gm_gm%d.tsv' % n, 'work/gm%d_log.tsv' % n, 'gm%d' % n
    if not (os.path.exists(t) and os.path.exists(lg) and k in use) or 'opus' not in use[k][0]:
        continue
    ls = [l.split('\t') for l in open(t) if l.strip()]
    if len(ls) != 1:
        continue
    va, size = int(ls[0][0], 16), int(ls[0][1])
    ins = sum(1 for x in cd.compact(va, va + size)[0] if not x.endswith(':'))
    g = open(lg).readline().split('\t')
    rows.append((n, size, ins, use[k][2], use[k][3], use[k][1], g[3], int(g[4])))
ok = [r for r in rows if r[6] != 'rough']
print(len(rows), 'single Opus lists,', len(ok), 'moved')


def fit(xs, ys):
    mx, my = st.mean(xs), st.mean(ys)
    s = sum((x - mx) * (y - my) for x, y in zip(xs, ys)) / sum((x - mx) ** 2 for x in xs)
    r = sum((x - mx) * (y - my) for x, y in zip(xs, ys)) / (sum((x - mx) ** 2 for x in xs) * sum((y - my) ** 2 for y in ys)) ** .5
    return my - s * mx, s, r


for name, g in (('all', rows), ('moved', ok), ('1-2 attempts', [r for r in ok if r[7] <= 2])):
    i, s, r = fit([x[2] for x in g], [x[3] for x in g])
    w0, w1, wr = fit([x[2] for x in g], [x[4] for x in g])
    print('%-13s n=%3d raw = %6.0f + %5.1f per instruction (r %.2f); weighted = %6.0f + %5.1f per instruction (r %.2f); mean %d instr' % (name, len(g), i, s, r, w0, w1, wr, st.mean(x[2] for x in g)))
for lo, hi in ((0, 450), (450, 550), (550, 700), (700, 1000), (1000, 9999)):
    g = [r for r in rows if lo <= r[2] < hi]
    if g:
        m = [r for r in g if r[6] != 'rough']
        print(' %4d-%4d instr: %2d lists, moved %2d, raw/B moved %.0f, weighted/B moved %.0f, median turns %d' % (lo, hi, len(g), len(m), sum(r[3] for r in g) / max(1, sum(r[1] for r in m)), sum(r[4] for r in g) / max(1, sum(r[1] for r in m)), st.median(r[5] for r in g)))
