"""Random sample of closing edits with few remaining diff lines (dec.sh diff lines <= 8), all classes, for hand labelling."""
import json, random, sys
sys.argv = ['x']
sys.path.insert(0, 'work/prm')
import importlib.util
src = open('work/prm/s5_classify.py').read().split("res=collections.Counter()")[0]
exec(src)
low = []
for c in cl:
    if c['prevd'] > 8 or c['prevd'] == 0:
        continue
    ps = pairs(c)
    if ps is None or not c['edits']:
        continue
    low.append((c, ps, klass(ps)))
print('low-distance closures observed', len(low), collections.Counter(k[0] for _, _, k in low).most_common())
random.seed(77)
for c, ps, k in random.sample(low, 40):
    print('--', c['w'], c['file'][-16:], 'd', c['prevd'], k[0])
    for o, n in ps[-2:]:
        print(' -', o.strip()[:150].replace('\n', ' / '))
        print(' +', n.strip()[:150].replace('\n', ' / '))
