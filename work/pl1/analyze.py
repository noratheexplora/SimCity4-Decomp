"""Run place.py's Placer like main() does and list every unplaced code
section whose bytes match the image (with all hits and the refusal reason).
usage: analyze.py <place.py dir> <out.tsv> <exclude> <hints> <obj dirs...>"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import os, sys
pdir, out, xf, hf = sys.argv[1:5]
sys.path.insert(0, os.path.abspath(pdir)); sys.path.insert(1, _PROJ + '/tools')
import place
img = place.Image(_PROJ + '/work/reference.exe')
paths = []
for p in sys.argv[5:]:
    paths.extend(sorted(os.path.join(p, f) for f in os.listdir(p) if f.lower().endswith('.obj')))
exclude = set(l.split('#')[0].strip() for l in open(xf)); exclude.discard('')
hints = {}
for l in open(hf):
    w = l.split('#')[0].split()
    if len(w) == 2: hints[w[0]] = int(w[1], 16)
objs = [place.coff.Obj(p) for p in paths]
pl = place.Placer(img, objs, exclude, hints)
pl.run(); ext = {}; pl.validate(ext); pl.resolve_overlaps(ext)
placed = set(pl.va.values())
with open(out, 'w') as f:
    for key, c in pl.cands.items():
        if key in pl.va: continue
        sec = pl.key_sec(key)
        hits = img.search('.text', place.pattern(sec), 8)
        if not hits: continue
        f.write('%s\t%s\t%d\t%s\t%s\t%s\n' % (os.path.basename(os.path.dirname(objs[key[0]].path)) + '/' + os.path.basename(objs[key[0]].path),
            sec.label(), sec.size, ','.join('%X' % h for h in hits), pl.reasons.get(key, 'ambiguous/unreached' if len(hits) > 1 else '?'),
            'comdat' if sec.is_comdat else 'plain'))
