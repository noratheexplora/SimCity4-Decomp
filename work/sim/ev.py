"""Rank retrieval methods on source ground truth. python work/sim/ev.py [method ...]
Query sets (leave-one-out in the integrated corpus, exact-mnemonic twins removed for HARD):
  HARD: >= 60 instructions, like the rough functions (median 103).
  MID : 16-59 instructions.
Success: suggested relative's abstracted source is alike (difflib >= .7 / >= .6)."""
import collections, difflib, json, multiprocessing as mp, os, pickle, random, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M

G = None


def setup():
    global G
    fn = S.load()
    gt = pickle.load(open(os.path.join(S.D, 'work', 'sim', 'gt.pkl'), 'rb'))
    docs = sorted(gt['tok'])
    fn = {v: fn[v] for v in docs}
    random.seed(7)
    twin = collections.defaultdict(set)
    for v in docs:
        twin[hash(tuple(fn[v]['mn']))].add(v)
    hard = [v for v in docs if len(fn[v]['mn']) >= 60]
    mid = [v for v in docs if 16 <= len(fn[v]['mn']) < 60]
    random.shuffle(hard); random.shuffle(mid)
    G = dict(fn=fn, gt=gt, docs=docs, hard=hard[:800], mid=mid[:800], twin=twin)
    return G


def skipset(v):
    return G['twin'][hash(tuple(G['fn'][v]['mn']))]


def run(name):
    """-> {query: [(d, score)...]} for one method, with timings."""
    if G is None:
        setup()
    fn, docs = G['fn'], G['docs']
    t0 = time.time()
    qs = G['hard'] + G['mid']
    res = {}
    parts = name.split('+')
    rr = 'rr' in parts
    parts = [p for p in parts if p != 'rr']
    bm = any(p.startswith('bm25:') for p in parts)
    views = []
    for p in parts:
        p = p.replace('bm25:', '')
        views += M.COMBO.get(p, [p])
    idxs = []
    for p in views:
        if p in M.DENSE:
            idxs.append(M.Dense(fn, docs, p))
        else:
            idxs.append(M.Index(fn, docs, p, bm25=bm))
    t1 = time.time()
    for q in qs:
        sk = skipset(q)
        ls = [ix.query(fn[q], 30 if rr else 50, sk) for ix in idxs]
        r = ls[0] if len(ls) == 1 else M.fuse(ls)
        if rr:
            r = M.rerank(fn, fn[q], r[:30], 'nc', 10)
        res[q] = r[:10]
    t2 = time.time()
    return name, res, t1 - t0, (t2 - t1) / len(qs)


def srcsim(a, b):
    return difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()


def score_all(results):
    gt = G['gt']; tok = gt['tok']
    memo = {}

    def ss(q, d):
        k = (q, d) if q < d else (d, q)
        if k not in memo:
            memo[k] = srcsim(tok[q], tok[d])
        return memo[k]
    rows = []
    for name, res, tb, tq in results:
        row = dict(m=name, build=round(tb, 1), ms=round(tq * 1000, 1))
        for setn in ('hard', 'mid'):
            qs = G[setn]
            top1 = []
            hit5 = 0
            have = 0
            s1 = []
            for q in qs:
                r = res.get(q) or []
                sim1 = ss(q, r[0][0]) if r else 0
                top1.append(sim1)
                best5 = max([ss(q, d) for d, _ in r[:5]] or [0])
                tw = G['twin'][hash(tuple(G['fn'][q]['mn']))]
                can = any(s >= .7 and d not in tw for d, s in gt['src'].get(q, ()))
                have += can
                hit5 += best5 >= .7
                s1.append(sim1)
            n = len(qs)
            row[setn] = dict(p70=round(sum(x >= .7 for x in top1) / n, 3), p60=round(sum(x >= .6 for x in top1) / n, 3),
                             mean=round(sum(top1) / n, 3), hit5=round(hit5 / n, 3), have=round(have / n, 3))
        rows.append(row)
    return rows


if __name__ == '__main__':
    names = sys.argv[1:]
    setup()
    print('corpus', len(G['docs']), 'hard pool', sum(len(G['fn'][v]['mn']) >= 60 for v in G['docs']), flush=True)
    with mp.Pool(5, maxtasksperchild=1) as p:
        results = p.map(run, names, 1)
    rows = score_all(results)
    out = os.path.join(S.D, 'work', 'sim', 'ev_results.jsonl')
    with open(out, 'a') as w:
        for r in rows:
            w.write(json.dumps(r) + '\n')
    pickle.dump({r[0]: r[1] for r in results}, open(os.path.join(S.D, 'work', 'sim', 'ranks_%d.pkl' % (hash(tuple(names)) & 0xffff)), 'wb'), 4)
    print('%-22s %6s %6s | hard p70 p60 mean hit5 have | mid p70 p60 mean hit5' % ('method', 'build', 'ms/q'))
    for r in rows:
        h, m = r['hard'], r['mid']
        print('%-22s %6.1f %6.1f | %.3f %.3f %.3f %.3f %.3f | %.3f %.3f %.3f %.3f' % (
            r['m'], r['build'], r['ms'], h['p70'], h['p60'], h['mean'], h['hit5'], h['have'], m['p70'], m['p60'], m['mean'], m['hit5']))
