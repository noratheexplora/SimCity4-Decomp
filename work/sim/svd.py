"""LSA over class 3-grams with no numpy: randomized SVD in pure Python (hashed vocabulary, k columns,
one power iteration, Gram-Schmidt). Same queries and scoring as ev.py. Plain random projection as control."""
import collections, json, math, os, random, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M, ev

K = int(sys.argv[1]) if len(sys.argv) > 1 else 64
sp = math.sumprod


def gs(cols):
    out = []
    for c in cols:
        for q in out:
            d = sp(c, q)
            c = [a - d * b for a, b in zip(c, q)]
        n = math.sqrt(sp(c, c)) or 1.0
        out.append([a / n for a in c])
    return out


t0 = time.time()
G = ev.setup()
fn, docs = G['fn'], G['docs']
ix = M.Index(fn, docs, 'nc3')
vocab = {g: i for i, g in enumerate(sorted(ix.post, key=lambda g: -len(ix.post[g]))[:20000])}
V = len(vocab)
rows = collections.defaultdict(list)
for g, pl in ix.post.items():
    j = vocab.get(g)
    if j is None:
        continue
    for d, w in pl:
        rows[d].append((j, w / ix.norm[d]))
rows = [rows[d] for d in docs]
print('matrix %d x %d, nnz %d, %.1fs' % (len(docs), V, sum(map(len, rows)), time.time() - t0), flush=True)
rng = random.Random(1)


def ATy(Y):
    """Y: k columns over docs -> k columns over vocabulary"""
    out = [[0.0] * V for _ in Y]
    for ci, y in enumerate(Y):
        o = out[ci]
        for r, yy in zip(rows, y):
            if yy:
                for j, w in r:
                    o[j] += w * yy
    return out


def Ax(X):
    out = []
    for x in X:
        out.append([sum(w * x[j] for j, w in r) for r in rows])
    return out


om = [[rng.gauss(0, 1) for _ in range(V)] for _ in range(K)]
t1 = time.time()
Y = gs(Ax(om))
print('range %.0fs' % (time.time() - t1), flush=True)
B = gs(ATy(Y))
print('power %.0fs' % (time.time() - t1), flush=True)
build = time.time() - t0


def embed(basis):
    m = []
    for r in rows:
        v = [0.0] * K
        for ci, b in enumerate(basis):
            v[ci] = sum(w * b[j] for j, w in r)
        m.append(M.unit(v))
    return m


results = []
for name, basis in (('svd%d' % K, B), ('randproj%d' % K, gs(om))):
    m = embed(basis)
    t2 = time.time()
    res = {}
    qs = G['hard'] + G['mid']
    pos = {d: i for i, d in enumerate(docs)}
    for q in qs:
        v = M.unit([sum(w * b[j] for j, w in rows[pos[q]]) for b in basis])
        sk = ev.skipset(q)
        r = sorted(((sp(v, x), d) for x, d in zip(m, docs) if d not in sk), reverse=True)[:30]
        res[q] = [(d, s) for s, d in r]
    tq = (time.time() - t2) / len(qs)
    results.append((name, {q: x[:10] for q, x in res.items()}, build, tq))
    rrres = {q: M.rerank(fn, fn[q], x, 'nc', 10) for q, x in res.items()}
    results.append((name + '+rr', rrres, build, tq))
rows_ = ev.score_all(results)
with open(os.path.join(S.D, 'work', 'sim', 'ev_results.jsonl'), 'a') as w:
    for r in rows_:
        w.write(json.dumps(r) + '\n')
        h, m_ = r['hard'], r['mid']
        print('%-14s build %.0fs %.1f ms/q | H p70 %.3f mean %.3f hit5 %.3f | M p70 %.3f mean %.3f hit5 %.3f' % (r['m'], r['build'], r['ms'], h['p70'], h['mean'], h['hit5'], m_['p70'], m_['mean'], m_['hit5']))
