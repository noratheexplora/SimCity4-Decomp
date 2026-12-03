"""Score goal-wave lists (19 Nov): python work/gx/wscore.py N [N ...]
Every dealt function started draft or rough (fndb); promoted = now near/match in work/gm<N>_log.tsv.
Tokens from work/worker_usage.tsv (column 5 = subagent tokens)."""
import sys
use = {}
for l in open('work/worker_usage.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if len(c) > 4 and c[4].isdigit():
        use[c[0]] = int(c[4])
T = [0, 0, 0, 0]
print('list     fns prom  bytes+   ofB     tok   tok/B+')
for a in sys.argv[1:]:
    n = int(a); d = {}
    try:
        for l in open('work/gm%d_log.tsv' % n):
            c = l.rstrip('\n').split('\t')
            if len(c) > 3 and c[1].isdigit():
                d[c[0]] = (int(c[1]), c[3])
    except OSError:
        pass
    p = [v for v in d if d[v][1] in ('near', 'match')]
    b = sum(d[v][0] for v in p); tb = sum(x[0] for x in d.values()); t = use.get('gm%d' % n, 0)
    T[0] += len(p); T[1] += b; T[2] += tb; T[3] += t
    print('gm%-5d %4d %4d %7d %6d %7d %8s' % (n, len(d), len(p), b, tb, t, '%.0f' % (t / b) if b else '-'))
print('total   %9d %7d %6d %7d %8s' % (T[0], T[1], T[2], T[3], '%.0f' % (T[3] / T[1]) if T[1] else '-'))
