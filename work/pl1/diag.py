"""After Placer.run(): every placed (pre-validate) section that references the given symbols, with targets.
usage: diag.py sym [sym...]"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import os, sys
sys.path.insert(0, _PROJ + '/tools')
import place
D = _PROJ + '/'
dirs = ['work/lua', 'work/libcmt', os.environ.get('STL', 'work/stlport460'), 'work/scion_o1', 'work/icl/O2/z', 'work/icl/O2/j6a', 'work/icl/pa_um', 'work/icl/ircmt']
paths = []
for p in dirs:
    paths.extend(sorted(os.path.join(D + p, f) for f in os.listdir(D + p) if f.lower().endswith('.obj')))
ex = set(l.split('#')[0].strip() for l in open(D + 'reconstruction/place/exclude.txt')); ex.discard('')
hints = {}
for l in open(D + 'reconstruction/place/hints.txt'):
    w = l.split('#')[0].split()
    if len(w) == 2: hints[w[0]] = int(w[1], 16)
img = place.Image(D + 'work/reference.exe')
objs = [place.coff.Obj(p) for p in paths]
pl = place.Placer(img, objs, ex, hints); pl.run()
want = set(sys.argv[1:])
for key, va in sorted(pl.va.items(), key=lambda x: x[1]):
    for sym, t, typ in pl.targets(key, va):
        if sym.name in want:
            print('%-22s %-34s %08X -> %s %08X def=%d' % (os.path.basename(objs[key[0]].path), pl.key_sec(key).label()[:34], va, sym.name, t, sym.defined))
for key, va in pl.va.items():
    for s in pl.key_sec(key).symbols:
        if s.name in want and s.external: print('DEFINED', s.name, '%08X' % (va + s.value), os.path.basename(objs[key[0]].path))
