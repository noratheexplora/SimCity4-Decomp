"""Names a dry run newly defines/binds that reconstruction/ already binds elsewhere.
usage: conflicts.py <base dir> <new dir>"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import sys
D = _PROJ + '/reconstruction/'
def kv(p, cols=2):
    m = {}
    for l in open(p, encoding='latin1'):
        w = l.split('#')[0].split()
        if len(w) >= 2:
            try: m.setdefault(w[-1], set()).add(int(w[0], 16))
            except ValueError: pass
    return m
ep = {}
for f in ('symbols.txt', 'symbols_src.txt', 'place/gamecopies_syms.txt'):
    for n, v in kv(D + f).items(): ep.setdefault(n, set()).update(v)
for which in ('defined.txt', 'externs.txt'):
    a, b = kv(sys.argv[1] + '/' + which), kv(sys.argv[2] + '/' + which)
    for n, vs in sorted(b.items()):
        if n in a and a[n] == vs: continue
        vs0 = {v for v in vs if v}
        if n in ep and vs0 and not (ep[n] & vs0):
            print('%s NEW %-60s new %s  ep1 %s' % (which, n[:60], ','.join('%X' % v for v in vs0), ','.join('%X' % v for v in sorted(ep[n])[:4])))
        if n in a and a[n] != vs:
            print('%s CHANGED %-56s %s -> %s' % (which, n[:56], ','.join('%X' % v for v in a[n]), ','.join('%X' % v for v in vs)))
