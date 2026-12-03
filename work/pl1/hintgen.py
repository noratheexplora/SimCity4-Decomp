"""Propose -P hints for byte-ambiguous library code: for each unplaced code section
with 2-6 masked hits outside placed ranges, score each hit by how its relocation
targets agree with placed definitions (and with reconstruction/symbols.txt bindings).
usage: hintgen.py <exclude> <hints> <stl dir> > proposals.tsv"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import os, sys
from collections import defaultdict
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import place
D = _PROJ + '/'
xf, hf, stl = sys.argv[1:4]
dirs = ['work/lua', 'work/libcmt', stl, 'work/scion_o1', 'work/icl/O2/z', 'work/icl/O2/j6a', 'work/icl/pa_um', 'work/icl/ircmt']
paths = []
for p in dirs:
    paths.extend(sorted(os.path.join(D + p, f) for f in os.listdir(D + p) if f.lower().endswith('.obj')))
ex = set(l.split('#')[0].strip() for l in open(xf)); ex.discard('')
hints = {}
for l in open(hf):
    w = l.split('#')[0].split()
    if len(w) == 2: hints[w[0]] = int(w[1], 16)
img = place.Image(D + 'work/reference.exe')
objs = [place.coff.Obj(p) for p in paths]
pl = place.Placer(img, objs, ex, hints)
pl.run(); e = {}; pl.validate(e); pl.resolve_overlaps(e)
cover = set()
for k, va in pl.va.items():
    if pl.key_sec(k).is_code: cover.update(range(va, va + pl.key_sec(k).size))
src = set()
for l in open(D + 'reconstruction/decompiled.txt', encoding='latin1'):
    w = l.split()
    if len(w) >= 3 and w[2] == 'text':
        try: a = int(w[0], 16); src.update(range(a, a + int(w[1], 16)))
        except ValueError: pass
defined, at = {}, defaultdict(set)
for k, va in pl.va.items():
    for s in pl.key_sec(k).symbols:
        if s.external: defined[s.name] = va + s.value; at[va + s.value].add(s.name)
ep = defaultdict(set)
for l in open(D + 'reconstruction/symbols.txt', encoding='latin1'):
    w = l.split()
    if len(w) == 3:
        try: ep[w[2]].add(int(w[0], 16))
        except ValueError: pass
for key in pl.cands:
    if key in pl.va: continue
    sec = pl.key_sec(key)
    if sec.label() in ex: continue
    hits = img.search('.text', place.pattern(sec), 7)
    if not 2 <= len(hits) <= 6: continue
    free = [h for h in hits if h not in cover and h not in src]
    if not free: continue
    scores = []
    for h in free:
        sc = 0
        for sym, t, typ in pl.targets(key, h):
            if sym.defined and not sym.external: continue
            if sym.name in defined: sc += 2 if defined[sym.name] == t else -2
            elif at.get(t): sc -= 2
            if sym.name in ep: sc += 1 if t in ep[sym.name] else -1
        for s in sec.symbols:   # the section's own names bound by reconstruction/
            if s.external and s.name in ep: sc += 3 if h + s.value in ep[s.name] else -3
        scores.append((sc, h))
    scores.sort(reverse=True)
    ok = scores[0][0] > 0 and (len(scores) == 1 or scores[0][0] > scores[1][0])
    print('%s\t%s\t%d\t%s\t%s\t%s' % ('PROPOSE' if ok else 'unsure', sec.label(), sec.size, '%08X' % scores[0][1],
          ' '.join('%X:%d' % (h, s) for s, h in scores), os.path.basename(objs[key[0]].path)))
