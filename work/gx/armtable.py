"""Experiment arms, per byte moved out of rough. python work/gx/armtable.py <label>=<first>-<last>[,n...] ..."""
import os, sys
use = {}
for l in open('work/worker_usage.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if c[0].startswith('gm') and len(c) > 9:
        use[c[0]] = (int(c[2]), int(c[4]), int(c[5]), int(c[6]), int(c[8]), int(c[9]))
for arg in sys.argv[1:]:
    lab, spec = arg.split('=')
    ns = []
    for part in spec.split(','):
        a, _, b = part.partition('-')
        ns += list(range(int(a), int(b or a) + 1))
    raw = wt = dealt = moved = fns = mv = turns = lists = 0
    for n in ns:
        lg = 'work/gm%d_log.tsv' % n
        if 'gm%d' % n not in use or not os.path.exists(lg):
            continue
        u = use['gm%d' % n]
        lists += 1
        turns += u[0]
        raw += u[4]
        wt += u[5]
        for l in open(lg):
            c = l.split('\t')
            if len(c) > 3:
                fns += 1
                dealt += int(c[1])
                if c[3] != 'rough':
                    mv += 1
                    moved += int(c[1])
    if lists:
        print('%-24s %2d lists  %3d fns  moved %3d, %6d of %6d B (%3.0f%%)  raw/B %5.1f  weighted/B %6.1f  turns/list %4.1f' % (lab, lists, fns, mv, moved, dealt, 100 * moved / max(1, dealt), raw / max(1, moved), wt / max(1, moved), turns / lists))
