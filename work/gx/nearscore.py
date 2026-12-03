"""Score draft-to-near lists: python work/gx/nearscore.py N [N ...]
For each list: functions and bytes that started as draft and now grade near or match (work/gm<N>_log.tsv
against work/bt/gm<N>_log_start.tsv), and raw/weighted tokens per promoted byte from work/worker_usage.tsv."""
import sys
use = {}
for l in open('work/worker_usage.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if c[0].startswith('gm') and len(c) > 9:
        use[c[0]] = c


def log(p):
    d = {}
    try:
        for l in open(p):
            c = l.rstrip('\n').split('\t')
            if len(c) > 3 and c[1].isdigit():
                d[c[0]] = (int(c[1]), c[3])
    except OSError:
        pass
    return d


tot = [0, 0, 0, 0, 0]
print('list   model    fns  near+  bytes+  of B    raw    raw/B+  wt/B+')
for a in sys.argv[1:]:
    n = int(a)
    s, e = log('work/bt/gm%d_log_start.tsv' % n), log('work/gm%d_log.tsv' % n)
    fns = len(s)
    prom = [v for v in s if s[v][1] not in ('near', 'match') and e.get(v, (0, ''))[1] in ('near', 'match')]
    pb = sum(s[v][0] for v in prom)
    allb = sum(x[0] for x in s.values())
    u = use.get('gm%d' % n)
    raw = int(u[8]) if u else 0
    wt = int(u[9]) if u else 0
    model = u[1] if u else '?'
    print('gm%-4d %-8s %3d  %5d  %6d  %5d  %7d  %6s  %6s' % (n, model[:8], fns, len(prom), pb, allb, raw,
          '%.1f' % (raw / pb) if pb else '-', '%.0f' % (wt / pb) if pb else '-'))
    for i, x in enumerate((fns, len(prom), pb, raw, wt)):
        tot[i] += x
if len(sys.argv) > 2:
    print('total       %3d  %5d  %6d         %7d  %6s  %6s' % (tot[0], tot[1], tot[2], tot[3],
          '%.1f' % (tot[3] / tot[2]) if tot[2] else '-', '%.0f' % (tot[4] / tot[2]) if tot[2] else '-'))
