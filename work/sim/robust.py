"""Controlled edits: take a function, change it the way a compiler or a sibling would, and see whether
each method still ranks the original first. 300 queries (>= 40 instructions), corpus = all integrated with source."""
import multiprocessing as mp, os, pickle, random, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M

METHODS = ['mn4', 'nc3', 'nc3+rr', 'nk3', 'core3', 'blk', 'sem', 'histo_l', 'fft_ord_abs', 'fft_op_abs', 'fft_ch', 'fft_ch_h', 'haar_ch_h', 'acorr', 'haar_coef']


def rebuild(toks):
    """toks: list of (mn, nc, nk). -> function dict with fresh blocks."""
    f = dict(mn=[t[0] for t in toks], nc=[t[1] for t in toks], nk=[t[2] for t in toks])
    bl, s = [], 0
    for i, t in enumerate(toks):
        if t[0].startswith(('j', 'ret')):
            bl.append((s, i + 1)); s = i + 1
    if s < len(toks):
        bl.append((s, len(toks)))
    f['bl'] = bl
    f['su'] = [[] for _ in bl]
    return f


def tokens(f):
    return list(zip(f['mn'], f['nc'], f['nk']))


def blocks_of(f):
    t = tokens(f)
    return [t[a:b] for a, b in f['bl']]


def p_none(f, r, all_):
    return tokens(f)


def p_swap2(f, r, all_):
    b = blocks_of(f)
    if len(b) > 3:
        i = r.randrange(1, len(b) - 2)
        b[i], b[i + 1] = b[i + 1], b[i]
    return [x for y in b for x in y]


def p_blockshuffle(f, r, all_):
    b = blocks_of(f)
    if len(b) > 3:
        mid = b[1:-1]
        r.shuffle(mid)
        b = [b[0]] + mid + [b[-1]]
    return [x for y in b for x in y]


def p_sched(f, r, all_):
    t = tokens(f)
    i = 0
    while i < len(t) - 1:
        if r.random() < .25 and not t[i][0].startswith(('j', 'ret', 'call', 'cmp', 'test')) and not t[i + 1][0].startswith(('j', 'ret', 'call', 'cmp', 'test')):
            t[i], t[i + 1] = t[i + 1], t[i]
            i += 2
        else:
            i += 1
    return t


def p_spill(f, r, all_):
    t = tokens(f)
    out = []
    for x in t:
        out.append(x)
        if r.random() < .12:
            out.append(('mov', 'mov r r', 'mov r r') if r.random() < .5 else ('mov', 'mov Sd r', 'mov Sd r'))
    return out


def p_const(f, r, all_):
    out = []
    for m, c, k in tokens(f):
        ps = k.split()
        for i in range(1, len(ps)):
            if ps[i][0] in 'KFCV' and len(ps[i]) > 1 and r.random() < .7:
                ps[i] = ps[i][0] + ('d' if ps[i][0] == 'F' else '') + '%x' % r.randrange(4, 4096)
        out.append((m, c, ' '.join(ps)))
    return out


def p_ins20(f, r, all_):
    t = tokens(f)
    n = max(4, len(t) // 5)
    g = r.choice(all_)
    gt_ = tokens(g)
    i = r.randrange(0, max(1, len(gt_) - n))
    p = r.randrange(0, len(t))
    return t[:p] + gt_[i:i + n] + t[p:]


def p_del20(f, r, all_):
    t = tokens(f)
    n = max(4, len(t) // 5)
    p = r.randrange(0, max(1, len(t) - n))
    return t[:p] + t[p + n:]


def p_half(f, r, all_):
    """shared inlined piece only: the middle half is all that remains in common, flanks are other code"""
    t = tokens(f)
    n = len(t) // 4
    a, b = r.choice(all_), r.choice(all_)
    return tokens(a)[:n] + t[n:-n] + tokens(b)[:n]


PERT = dict(none=p_none, swap2=p_swap2, blockshuffle=p_blockshuffle, sched=p_sched, spill=p_spill, const=p_const,
            ins20=p_ins20, del20=p_del20, half=p_half)


def run(name):
    fn = S.load()
    gt = pickle.load(open(os.path.join(S.D, 'work', 'sim', 'gt.pkl'), 'rb'))
    docs = sorted(gt['tok'])
    # keep one of each mnemonic twin set, or the target is not identifiable
    seen, uniq = set(), []
    for d in docs:
        h = tuple(fn[d]['mn'])
        if h not in seen:
            seen.add(h); uniq.append(d)
    fn = {d: fn[d] for d in uniq}
    rng = random.Random(11)
    big = [d for d in uniq if len(fn[d]['mn']) >= 40]
    rng.shuffle(big)
    qs = big[:300]
    parts = name.split('+')
    rr = 'rr' in parts
    v = [p for p in parts if p != 'rr'][0]
    ix = M.Dense(fn, uniq, v) if v in M.DENSE else M.Index(fn, uniq, v)
    res = {}
    for pn, pf in PERT.items():
        h1 = h5 = 0
        for q in qs:
            r = random.Random(hash((q, pn)) & 0xffffffff)
            g = rebuild(pf(fn[q], r, [fn[x] for x in big[:300]]))
            l = ix.query(g, 30 if rr else 5)
            if rr:
                l = M.rerank(fn, g, l, 'nc', 5)
            ids = [d for d, _ in l]
            h1 += bool(ids) and ids[0] == q
            h5 += q in ids[:5]
        res[pn] = (h1 / len(qs), h5 / len(qs))
    return name, res


if __name__ == '__main__':
    t0 = time.time()
    with mp.Pool(5, maxtasksperchild=1) as p:
        out = p.map(run, METHODS, 1)
    pns = list(PERT)
    print('recall@1 of the original after each edit (%d queries)' % 300)
    print('%-13s ' % 'method' + ' '.join('%-7s' % x[:7] for x in pns))
    for n, r in out:
        print('%-13s ' % n + ' '.join('%-7.2f' % r[x][0] for x in pns))
    pickle.dump(out, open(os.path.join(S.D, 'work', 'sim', 'robust.pkl'), 'wb'))
    print('%.0fs' % (time.time() - t0))
