"""Annotate an analyze.py tsv: for each hit VA, is it covered by placed libs (ranges.txt)
or by integrated source (reconstruction/decompiled.txt)?  usage: cov.py <tsv> <ranges.txt> [min size]"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import sys, bisect
tsv, rng = sys.argv[1:3]; mn = int(sys.argv[3]) if len(sys.argv) > 3 else 0
def load(p, srcflag):
    iv = []
    for l in open(p, encoding='latin1'):
        w = l.split()
        if len(w) >= 3 and w[2] == 'text':
            try: iv.append((int(w[0], 16), int(w[1], 16), w[-1] if srcflag else 'lib'))
            except ValueError: pass
    iv.sort(); return iv
L = load(rng, 0); S = load(_PROJ + '/reconstruction/decompiled.txt', 1)
def cov(iv, va):
    i = bisect.bisect_right(iv, (va, 1 << 40)) - 1
    return iv[i][2] if i >= 0 and iv[i][0] <= va < iv[i][0] + iv[i][1] else None
tot = 0
for l in open(tsv):
    f = l.rstrip('\n').split('\t')
    sz = int(f[2])
    if sz < mn: continue
    hits = [int(h, 16) for h in f[3].split(',')]
    tags = []
    for h in hits:
        tags.append('%X:%s' % (h, cov(L, h) or (('src') if cov(S, h) else 'FREE')))
    free = [t for t in tags if t.endswith('FREE')]
    if free:
        print('\t'.join(f[:3]) + '\t' + ' '.join(tags) + '\t' + f[4]); tot += sz
print('# total free-candidate bytes', tot)
