"""Classify all pairs: python work/prm/pat_class.py [show LABEL n set]"""
import json, sys, collections, random, difflib
sys.path.insert(0, 'work/prm')
import pat_lib as L

import os
P = json.load(open(os.environ.get('PATP','work/prm/pat_pairs.json')))
out = []
bad = 0
for x in P:
    a, b = L.load(x['pre'], x['va']), L.load(x['post'], x['va'])
    if not a or not b:
        bad += 1
        continue
    na, nb = L.norm_of(*a), L.norm_of(*b)
    lab, rest = L.classify(na, nb)
    same = na == nb
    sm = difflib.SequenceMatcher(None, na[2], nb[2], autojunk=False)
    hl = sum(max(j - i, q - k) for t, i, j, k, q in sm.get_opcodes() if t != 'equal')
    bodysame = na[2] == nb[2]
    out.append(dict(x, lab=dict(lab), rest=rest, same=same, hl=hl, n=max(len(na[2]), len(nb[2])), bodysame=bodysame, sigsame=na[1] == nb[1], presame=na[0] == nb[0]))
print('pairs', len(out), 'unparsed', bad)
json.dump(out, open('work/prm/pat_class.json', 'w'))
if len(sys.argv) > 1 and sys.argv[1] == 'show':
    want, n, st = sys.argv[2], int(sys.argv[3]), sys.argv[4]
    r = [x for x in out if x['set'] in st and want in x['lab'] and x['hl'] <= 8]
    random.seed(3)
    random.shuffle(r)
    for x in r[:n]:
        a, b = L.load(x['pre'], x['va']), L.load(x['post'], x['va'])
        na, nb = L.norm_of(*a), L.norm_of(*b)
        print('==', x['set'], x['w'], x['va'], x['d0'], x['d1'], x['lab'])
        for t in difflib.unified_diff(na[2], nb[2], lineterm='', n=0):
            if t[:2] not in ('--', '++', '@@'):
                print('  ', t[:130])
    sys.exit()


def table(name, rows):
    print('--', name, 'n=%d' % len(rows))
    c = collections.Counter()
    only = collections.Counter()
    for x in rows:
        for k in x['lab']:
            c[k] += 1
        if len(x['lab']) == 1:
            only[list(x['lab'])[0]] += 1
    print('   ', ' '.join('%s:%d/%d' % (k, v, only[k]) for k, v in c.most_common(40)))
    print('    bodysame', sum(x['bodysame'] for x in rows), 'identical', sum(x['same'] for x in rows), 'body lines changed: 0:%d 1-2:%d 3-5:%d 6-15:%d 16+:%d' % tuple(sum(1 for x in rows if lo <= x['hl'] <= hi) for lo, hi in ((0, 0), (1, 2), (3, 5), (6, 15), (16, 99999))))


Cs = [x for x in out if x['set'] == 'C']
table('C closures all', Cs)
table('C closures, body lines changed <=2', [x for x in Cs if x['hl'] <= 2])
table('C closures gm>=150', [x for x in Cs if int(x['w'][2:] or 0) >= 150])
table('S steps gm270+', [x for x in out if x['set'] == 'S'])
R = [x for x in out if x['set'] == 'R' and x.get('d0') is not None and x.get('d1') is not None]
table('R all', R)
table('R improved', [x for x in R if x['d1'] < x['d0']])
table('R improved, small (<=8 lines)', [x for x in R if x['d1'] < x['d0'] and x['hl'] <= 8])
table('R from prmb', [x for x in R if 'prmb' in x['bf'] and x['d1'] < x['d0']])
Ps = [x for x in out if x['set'] == 'P' and x.get('d0') is not None]
table('P matches', [x for x in Ps if x['st'] == 'match'])
table('P improved', [x for x in Ps if x['st'] == 'imp' and x.get('d1') is not None and x['d1'] < x['d0']])
