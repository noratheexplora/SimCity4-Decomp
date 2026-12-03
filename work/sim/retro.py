"""Retrospective: on functions workers solved (gm285+, outcome near or match, source kept), would the method
have suggested a relative whose source resembles what the worker ended up with?
Corpus per query = integrated functions from earlier lists only: file tag GM<n> with n < query's list;
PRM/GXM/GTHK-type files with no list number are kept (they predate or are unrelated to the lists; PRM dropped).
Compared on abstracted source: solved vs given relative, solved vs suggested.
Caveat: when a worker copied the given relative, that inflates 'given', never 'new'."""
import collections, difflib, hashlib, os, pickle, re, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M

fn = S.load()
gt = pickle.load(open('work/sim/gt.pkl', 'rb'))
tok = gt['tok']
sl, sm = S.source_slices()
byfile = collections.defaultdict(list)
for v, f in sm.items():
    byfile[f].append(v)
docs = [d for d in tok if d in fn]


def fileN(p):
    m = re.search(r'/GM(\d+)_', p)
    return int(m.group(1)) if m else None


dn = {d: fileN(sm.get(d, '')) for d in docs}
drop = {d for d in docs if sm.get(d, '').rsplit('/', 1)[-1].startswith('PRM')}
docs = [d for d in docs if d not in drop]
out = []
for l in open('work/sim/outcome.tsv'):
    c = l.rstrip('\n').split('\t')
    if c[0] == 'list' or c[4] not in ('near', 'match'):
        continue
    out.append(c)
Q = []
seen = set()
dec = {}
for c in out:
    n, va = int(c[0]), c[1]
    if va in seen or va not in fn or len(fn[va]['mn']) < 16:
        continue
    a = None
    for pat in ('dec/gm%d_%s_m.cpp', 'dec/gm%d_%s.cpp', 'dec/gm%d_%s_m.c', 'dec/gm%d_%s.c'):
        p = pat % (n, va)
        if os.path.exists(p):
            t = open(p, errors='replace').read()
            s = S.split_ptexts(t)
            if va in s:
                a = S.abstract(s[va])
                break
    if a is None and va in tok:
        a = tok[va]
    if not a or len(a) < 16:
        continue
    seen.add(va)
    Q.append((n, va, a, c[5], c[6]))
print('solved queries with source:', len(Q), 'with a given relative:', sum(1 for q in Q if q[3]))
t0 = time.time()
ix = M.Index(fn, docs, 'nc3')
print('index built %.1fs' % (time.time() - t0))
SIG = [hashlib.md5(str(i).encode()).digest()[:4] for i in range(12)]


def minhash(mn):
    g = {' '.join(mn[i:i + 4]) for i in range(max(1, len(mn) - 3))}
    return [min(hashlib.md5(s + x.encode()).digest()[:6] for x in g) for s in SIG]


sig = {d: minhash(fn[d]['mn']) for d in docs if len(fn[d]['mn']) >= 8}
bk = collections.defaultdict(list)
for d, s in sig.items():
    for b in range(4):
        bk[(b, b''.join(s[b * 3:b * 3 + 3]))].append(d)
ss = lambda a, b: difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()
res = []
for n, va, a, rs, rv in Q:
    f = fn[va]
    allow = lambda d: (dn.get(d) is None or dn[d] < n) and d != va
    # new method
    cand = [(d, s) for d, s in ix.query(f, 200) if allow(d)][:30]
    rr = M.rerank(fn, f, cand, 'nc', 5)
    new1 = (rr[0][0], rr[0][1]) if rr else (None, 0)
    # replayed current matcher at .6
    s = minhash(f['mn'])
    near = set()
    for b in range(4):
        vs = bk.get((b, b''.join(s[b * 3:b * 3 + 3])), [])
        if len(vs) <= 60:
            near.update(d for d in vs if allow(d))
    best, bv = 0, None
    for d in near:
        x, y = f['mn'], fn[d]['mn']
        if min(len(x), len(y)) < .6 * max(len(x), len(y)):
            continue
        r = ss(x, y)
        if r >= .6 and r > best:
            best, bv = r, d
    gsim = ss(a, tok[rv]) if rv and rv in tok else None
    nsim = ss(a, tok[new1[0]]) if new1[0] else 0
    lsim = ss(a, tok[bv]) if bv else None
    best5 = max([ss(a, tok[d]) for d, _ in rr] or [0])
    res.append(dict(n=n, va=va, size=f['size'], given=gsim, new=nsim, newscore=new1[1], new5=best5, lsh=lsim, lshs=best, had=bool(rs)))
pickle.dump(res, open('work/sim/retro.pkl', 'wb'))
print('queries done %.1fs (%.1f ms each)' % (time.time() - t0, 1000 * (time.time() - t0) / len(Q)))
rate = lambda xs, t: sum(x is not None and x >= t for x in xs) / max(1, len(xs))


def block(rs, lab):
    print(lab, 'n=%d' % len(rs))
    for name, key in (('given by list', 'given'), ('cluster.py replay >=.6', 'lsh'), ('nc3+rerank top1', 'new'), ('nc3+rerank best of top5', 'new5')):
        xs = [r[key] for r in rs]
        nn = [x for x in xs if x is not None]
        print('  %-26s suggested %3d  src>=.7: %.0f%%  src>=.6: %.0f%%  src>=.5: %.0f%% of all; mean when suggested %.2f' % (
            name, len(nn), 100 * rate(xs, .7), 100 * rate(xs, .6), 100 * rate(xs, .5), sum(nn) / max(1, len(nn))))


block(res, 'all solved')
block([r for r in res if r['had']], 'list gave a relative')
block([r for r in res if not r['had']], 'list gave none')
block([r for r in res if r['size'] >= 120], 'size >= 120 B')
# score cut for the new method
for T in (.9, .8, .7, .6, .5, .4, 0):
    rs = [r for r in res if r['newscore'] >= T]
    print('new score >= %.1f: %3d of %d, prec src>=.7 %.0f%%, >=.6 %.0f%%' % (T, len(rs), len(res), 100 * rate([r['new'] for r in rs], .7), 100 * rate([r['new'] for r in rs], .6)))
wins = sum(r['new'] > (r['given'] or 0) + .05 for r in res)
loss = sum((r['given'] or 0) > r['new'] + .05 for r in res)
print('new better than given by >.05 src: %d, worse: %d, of %d' % (wins, loss, len(res)))
