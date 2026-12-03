"""Would near/draft sources from earlier lists be good relatives too? Same solved queries as retro.py;
corpus + near/draft functions whose best file is a worker file from an earlier list (not gx_ machine drafts)."""
import collections, difflib, os, pickle, re, sys
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M

fn = S.load()
gt = pickle.load(open('work/sim/gt.pkl', 'rb')); tok = gt['tok']
sl, sm = S.source_slices()
ss = lambda a, b: difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()


def n_of(p):
    m = re.search(r'gm(\d+)_', p)
    return int(m.group(1)) if m else None


dtok = {}
dfile = {}
for v, f in fn.items():
    if f['status'] in ('near', 'draft') and f['region'] == 'game' and f['best'] and '/gx_' not in f['best'] and len(f['mn']) >= 16 and os.path.exists(f['best']):
        s = S.split_ptexts(open(f['best'], errors='replace').read())
        if v in s:
            a = S.abstract(s[v])
            if len(a) >= 16:
                dtok[v] = a; dfile[v] = n_of(f['best'])
print('draft-tier donors with source:', len(dtok), 'of which near', sum(fn[v]['status'] == 'near' for v in dtok))
retro = pickle.load(open('work/sim/retro.pkl', 'rb'))
base = [d for d in tok if not sm.get(d, '').rsplit('/', 1)[-1].startswith('PRM')]
def fileN(p):
    m = re.search(r'/GM(\d+)_', p)
    return int(m.group(1)) if m else None
dn = {d: fileN(sm.get(d, '')) for d in base}
dn.update(dfile)
docs = base + list(dtok)
allt = dict(tok); allt.update(dtok)
ix = M.Index(fn, docs, 'nc3')
# solved source again
def solved(n, va):
    for pat in ('dec/gm%d_%s_m.cpp', 'dec/gm%d_%s.cpp', 'dec/gm%d_%s_m.c', 'dec/gm%d_%s.c'):
        p = pat % (n, va)
        if os.path.exists(p):
            s = S.split_ptexts(open(p, errors='replace').read())
            if va in s:
                return S.abstract(s[va])
    return tok.get(va)
out = []
for r in retro:
    a = solved(r['n'], r['va'])
    if not a:
        continue
    f = fn[r['va']]
    cand = [(d, s) for d, s in ix.query(f, 200) if d != r['va'] and (dn.get(d) is None or dn[d] < r['n'])][:30]
    rr = M.rerank(fn, f, cand, 'nc', 5)
    if not rr:
        continue
    d, sc = rr[0]
    out.append(dict(sim=ss(a, allt[d]), score=sc, tier='draft' if d in dtok else 'int', base=r['new'], best5=max(ss(a, allt[x]) for x, _ in rr), base5=r['new5'], basescore=r['newscore']))
n = len(out)
print('queries', n)
for lab, k in (('integrated only top1', 'base'), ('with drafts top1', 'sim'), ('integrated only top5', 'base5'), ('with drafts top5', 'best5')):
    print('  %-24s src>=.7 %.0f%% >=.6 %.0f%% >=.5 %.0f%%' % (lab, 100 * sum(x[k] >= .7 for x in out) / n, 100 * sum(x[k] >= .6 for x in out) / n, 100 * sum(x[k] >= .5 for x in out) / n))
for t in ('int', 'draft'):
    x = [o for o in out if o['tier'] == t]
    print('  top1 tier %s: n=%d src>=.7 %.0f%% >=.6 %.0f%%' % (t, len(x), 100 * sum(o['sim'] >= .7 for o in x) / max(1, len(x)), 100 * sum(o['sim'] >= .6 for o in x) / max(1, len(x))))
for lo, hi in ((.8, 1.01), (.7, .8), (.6, .7), (.5, .6)):
    for t in ('int', 'draft'):
        x = [o for o in out if o['tier'] == t and lo <= o['score'] < hi]
        print('  score %.1f-%.1f %-5s n=%3d src>=.7 %.0f%% >=.6 %.0f%%' % (lo, hi, t, len(x), 100 * sum(o['sim'] >= .7 for o in x) / max(1, len(x)), 100 * sum(o['sim'] >= .6 for o in x) / max(1, len(x))))
