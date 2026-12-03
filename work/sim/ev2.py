"""Second pass: score bands, name truth, draft corpus, predictors of promotion.
    python work/sim/ev2.py bands|names|drafts|auc"""
import collections, difflib, glob, json, os, pickle, random, re, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M, frag as F

ss = lambda a, b: difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()


def bands():
    gt = pickle.load(open('work/sim/gt.pkl', 'rb')); tok = gt['tok']
    ranks = {}
    for p in glob.glob('work/sim/ranks_*.pkl'):
        ranks.update(pickle.load(open(p, 'rb')))
    m0 = pickle.load(open('work/sim/m0.pkl', 'rb'))
    fn = S.load()
    def rep(res, lab, edges):
        print(lab)
        for hi, lo in edges:
            rows = [ss(tok[q], tok[r[0][0]]) for q, r in res.items() if r and lo <= r[0][1] < hi and len(fn[q]['mn']) >= 60]
            rm = [ss(tok[q], tok[r[0][0]]) for q, r in res.items() if r and lo <= r[0][1] < hi and len(fn[q]['mn']) < 60]
            f = lambda x, t: 100 * sum(y >= t for y in x) / max(1, len(x))
            print('  score %.2f-%.2f hard n=%3d src>=.7 %3.0f%% >=.6 %3.0f%% | mid n=%3d src>=.7 %3.0f%% >=.6 %3.0f%%' % (lo, hi, len(rows), f(rows, .7), f(rows, .6), len(rm), f(rm, .7), f(rm, .6)))
    E = [(1.01, .9), (.9, .8), (.8, .7), (.7, .6), (.6, .5), (.5, .4), (.4, 0)]
    rep(m0['lsh'], 'cluster.py replay (mnemonic difflib, MinHash candidates)', E[:4])
    rep(m0['bf'], 'brute difflib', E[:4])
    rep(ranks['nc3+rr'], 'nc3+rr', E)
    for name, x in (('mix+rr', ranks.get('mix+rr')),):
        rep(x, name, E)


def tmpl_groups():
    gt = pickle.load(open('work/sim/gt.pkl', 'rb'))
    return gt['name'], gt['meth'], gt['wm']


def names():
    fn = S.load()
    gn, gm, wm = tmpl_groups()
    docs = [v for v, f in fn.items() if f['status'] == 'covered' and f['region'] != 'library' and len(f['mn']) >= 8]
    dset = set(docs)
    ixs = {n: (M.Index(fn, docs, n) if n in M.VIEWS else M.Dense(fn, docs, n)) for n in ('nc3', 'mn4', 'sem', 'histo_l', 'fft_ch_h')}
    twin = collections.defaultdict(set)
    for d in docs:
        twin[tuple(fn[d]['mn'])].add(d)
    random.seed(5)
    for lab, groups in (('template+method (Mac or Win names)', gn), ('method name across classes', gm)):
        pool = []
        memb = collections.defaultdict(set)
        for k, vs in groups.items():
            if lab.startswith('method') and (len(vs) > 40 or k.lower() in ('init', 'shutdown', 'update', 'load', 'save', 'read', 'write', 'set', 'get', 'clear', 'create', 'delete', 'destroy', 'reset')):
                continue
            for v in vs:
                memb[v].add(k)
        for v in memb:
            if v not in fn or len(fn[v]['mn']) < 16:
                continue
            others = set().union(*[groups[k] for k in memb[v]]) - {v} - twin[tuple(fn[v]['mn'])]
            if others & dset:
                pool.append((v, others & dset))
        random.shuffle(pool)
        pool = pool[:600]
        print(lab, ': queries', len(pool))
        res = {}
        def run(tag, f):
            hit1 = hit5 = 0
            t0 = time.time()
            for q, oth in pool:
                r = f(q)
                hit1 += bool(r) and r[0] in oth
                hit5 += bool(oth & set(r[:5]))
            print('  %-22s hit@1 %.3f  hit@5 %.3f  (%.1f ms/q)' % (tag, hit1 / len(pool), hit5 / len(pool), 1000 * (time.time() - t0) / len(pool)))
        for n, ix in ixs.items():
            run(n, lambda q: [d for d, _ in ix.query(fn[q], 5, twin[tuple(fn[q]['mn'])] | {q})])
        def rr(q):
            c = ixs['nc3'].query(fn[q], 30, twin[tuple(fn[q]['mn'])] | {q})
            return [d for d, _ in M.rerank(fn, fn[q], c, 'nc', 5)]
        run('nc3+rr', rr)
        # random baseline: chance a random corpus member is in the group
        base = sum(len(o) for _, o in pool) / len(pool) / len(docs)
        print('  chance hit@1 %.4f' % base)
        # replay of LSH at .6
        import hashlib
        SIG = [hashlib.md5(str(i).encode()).digest()[:4] for i in range(12)]
        def mh(mn):
            g = {' '.join(mn[i:i + 4]) for i in range(max(1, len(mn) - 3))}
            return [min(hashlib.md5(s + x.encode()).digest()[:6] for x in g) for s in SIG]
        bk = collections.defaultdict(list)
        for d in docs:
            s = mh(fn[d]['mn'])
            for b in range(4):
                bk[(b, b''.join(s[b * 3:b * 3 + 3]))].append(d)
        def lsh(q):
            s = mh(fn[q]['mn'])
            tw = twin[tuple(fn[q]['mn'])]
            c = set()
            for b in range(4):
                vs = bk.get((b, b''.join(s[b * 3:b * 3 + 3])), [])
                if len(vs) <= 60:
                    c.update(d for d in vs if d not in tw and d != q)
            r = []
            for d in c:
                x, y = fn[q]['mn'], fn[d]['mn']
                if min(len(x), len(y)) < .6 * max(len(x), len(y)):
                    continue
                z = ss(x, y)
                if z >= .6:
                    r.append((z, d))
            r.sort(reverse=True)
            return [d for _, d in r[:5]]
        run('cluster.py replay', lsh)


def auc(xs):
    """xs: (score, label) -> AUC"""
    pos = [s for s, l in xs if l]
    neg = [s for s, l in xs if not l]
    if not pos or not neg:
        return float('nan')
    neg.sort()
    import bisect
    t = 0.0
    for p in pos:
        t += bisect.bisect_left(neg, p) + .5 * (bisect.bisect_right(neg, p) - bisect.bisect_left(neg, p))
    return t / (len(pos) * len(neg))


def predict():
    """Which measure, computed before the worker started, predicts the outcome? Corpus: earlier lists only."""
    fn = S.load()
    gt = pickle.load(open('work/sim/gt.pkl', 'rb'))
    sl, sm = S.source_slices()
    def fileN(p):
        m = re.search(r'/GM(\d+)_', p)
        return int(m.group(1)) if m else None
    docs = [v for v, f in fn.items() if f['status'] == 'covered' and f['region'] != 'library' and len(f['mn']) >= 8 and not sm.get(v, '').rsplit('/', 1)[-1].startswith('PRM')]
    dn = {d: fileN(sm.get(d, '')) for d in docs}
    ix = M.Index(fn, docs, 'nc3')
    fi8 = F.FragIndex(fn, docs, 'nc', 8)
    rows = [l.rstrip('\n').split('\t') for l in open('work/sim/outcome.tsv')][1:]
    out = []
    seen = set()
    for c in rows:
        n, va = int(c[0]), c[1]
        if va in seen or va not in fn or len(fn[va]['mn']) < 8:
            continue
        seen.add(va)
        f = fn[va]
        late = {d for d in docs if dn[d] is not None and dn[d] >= n} | {va}
        cand = ix.query(f, 30, late)
        rr = M.rerank(fn, f, cand, 'nc', 1)
        sc = rr[0][1] if rr else 0
        s, ms = f['nc'], f['mn']
        ma = fi8.matches(s, ms, late)
        cov = F.cover(s, ms, ma, True, 8)[0] / max(1, len(s))
        cov12 = F.cover(s, ms, [m for m in ma if m[1] >= 12], True, 12)[0] / max(1, len(s))
        out.append(dict(n=n, va=va, size=int(c[2]), shape=float(c[3]), st=c[4], given=float(c[7]) if c[7] else 0, had=bool(c[5]), new=sc, cov=cov, cov12=cov12))
    json.dump(out, open('work/sim/predict.json', 'w'))
    print('functions', len(out))
    for lab, lb in (('promoted (not rough)', lambda r: r['st'] != 'rough'), ('near or match', lambda r: r['st'] in ('near', 'match')), ('match', lambda r: r['st'] == 'match')):
        print(lab, 'rate %.2f' % (sum(map(lb, out)) / len(out)))
        for pred, fx in (('given relative sim', lambda r: r['given']), ('nc3+rr score', lambda r: r['new']), ('fragment cover nc8', lambda r: r['cov']), ('fragment cover nc12', lambda r: r['cov12']),
                         ('start shape (low=good)', lambda r: -r['shape']), ('size (small=good)', lambda r: -r['size'])):
            print('   AUC %-24s all %.3f   size>=120B %.3f   no relative given %.3f' % (pred, auc([(fx(r), lb(r)) for r in out]),
                  auc([(fx(r), lb(r)) for r in out if r['size'] >= 120]), auc([(fx(r), lb(r)) for r in out if not r['had']])))
    # fragment cover among functions with no relative given
    print('no relative given: promotion by fragment cover nc8 / new score')
    nr = [r for r in out if not r['had']]
    for lo, hi in ((0, .01), (.01, .15), (.15, .35), (.35, 1.01)):
        x = [r for r in nr if lo <= r['cov'] < hi]
        if x:
            print('   cover %.2f-%.2f n=%3d promoted %3.0f%% near+ %3.0f%% mean size %.0f mean shape %.2f' % (lo, hi, len(x), 100 * sum(r['st'] != 'rough' for r in x) / len(x), 100 * sum(r['st'] in ('near', 'match') for r in x) / len(x), sum(r['size'] for r in x) / len(x), sum(r['shape'] for r in x) / len(x)))
    for lo, hi in ((0, .5), (.5, .6), (.6, .7), (.7, .8), (.8, 1.01)):
        x = [r for r in nr if lo <= r['new'] < hi]
        if x:
            print('   newscore %.1f-%.1f n=%3d promoted %3.0f%% near+ %3.0f%% mean size %.0f mean shape %.2f' % (lo, hi, len(x), 100 * sum(r['st'] != 'rough' for r in x) / len(x), 100 * sum(r['st'] in ('near', 'match') for r in x) / len(x), sum(r['size'] for r in x) / len(x), sum(r['shape'] for r in x) / len(x)))


if __name__ == '__main__':
    {'bands': bands, 'names': names, 'auc': predict}[sys.argv[1]]()
