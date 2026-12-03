"""Stop condition set by the user on 5 Nov: re-evaluate when raw tokens per byte moved out of rough
reaches 40, measured over the last 20 finished game lists. python work/gx/stopcheck.py [window=20]"""
import os, sys
win = int(sys.argv[1]) if len(sys.argv) > 1 else 20
use = {}
for l in open('work/worker_usage.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if c[0].startswith('gm') and len(c) > 9 and c[0][2:].isdigit():
        use[int(c[0][2:])] = (None, c)
rows = []
for n in sorted(use):
    lg = 'work/gm%d_log.tsv' % n
    if not os.path.exists(lg):
        continue
    c = use[n][1]
    raw = int(c[8])     # the agent's reported token total, as work/gx/armtable.py uses it
    moved = 0
    for l in open(lg):
        f = l.split('\t')
        if len(f) > 3 and f[1].isdigit() and f[3] != 'rough':
            moved += int(f[1])
    rows.append((n, raw, int(c[9]), moved))
last = rows[-win:]
raw, wt, mv = sum(r[1] for r in last), sum(r[2] for r in last), sum(r[3] for r in last)
rate = raw / max(1, mv)
print('last %d lists (gm%d-gm%d): moved %d B, raw/B %.1f, weighted/B %.1f%s' % (
    len(last), last[0][0], last[-1][0], mv, rate, wt / max(1, mv),
    '  -> STOP: re-evaluate with the user' if rate >= 40 else '  (stop at raw/B 40)'))
