"""List the functions of an address range with their state and any name.

    python region.py <start> <end>
State: lib (placed library code), src (decompiled), - (scaffold).
Names come from library placement (defined.txt / externs.txt) and symbols.txt.
"""
import bisect
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ep1 = os.path.join(HERE, '..', 'reconstruction')
start, end = int(sys.argv[1], 16), int(sys.argv[2], 16)
funcs = sorted({int(l.split('\t')[0], 16) for l in open(os.path.join(HERE, '..', 'work', 'functions_all.tsv'))})
state = {}
for path, tag in ((os.path.join(ep1, 'place', 'libs', 'ranges.txt'), 'lib'), (os.path.join(ep1, 'decompiled.txt'), 'src')):
    for line in open(path):
        t = line.split()
        if len(t) > 2 and t[2] == 'text':
            state[int(t[0], 16)] = tag
names = {}
for path, col in ((os.path.join(ep1, 'place', 'libs', 'defined.txt'), 1), (os.path.join(ep1, 'place', 'libs', 'externs.txt'), 2),
                  (os.path.join(ep1, 'symbols.txt'), 2)):
    for line in open(path):
        t = line.split('#')[0].split()
        if len(t) > col and t[0] != '00000000':
            names.setdefault(int(t[0], 16), []).append(t[col])
i = bisect.bisect_left(funcs, start)
while i < len(funcs) and funcs[i] < end:
    va = funcs[i]
    nxt = funcs[i + 1] if i + 1 < len(funcs) else va
    n = names.get(va, [])
    print('%08X %5d %-3s %s' % (va, nxt - va, state.get(va, '-'), ' '.join(x[:70] for x in n[:2])))
    i += 1
