"""The current matcher (work/gx/cluster.py) replayed leave-one-out on the integrated corpus, on the
same queries as ev.py, plus a brute-force difflib over mnemonics: what the threshold would give if
the MinHash candidate step lost nothing. -> work/sim/m0.pkl"""
import collections, difflib, hashlib, multiprocessing as mp, os, pickle, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, ev

SEEDS = [hashlib.md5(str(i).encode()).digest()[:4] for i in range(12)]


def minhash(mn):
    grams = {' '.join(mn[i:i + 4]) for i in range(max(1, len(mn) - 3))}
    return [min(hashlib.md5(s + g.encode()).digest()[:6] for g in grams) for s in SEEDS]


def init():
    global G, HIST
    G = ev.setup()
    fn = G['fn']
    HIST = {d: collections.Counter(fn[d]['mn']) for d in G['docs']}


def brute(q):
    fn = G['fn']
    a = fn[q]['mn']; la = len(a); ca = HIST[q]
    sk = ev.skipset(q)
    out = []
    for d in G['docs']:
        if d in sk:
            continue
        b = fn[d]['mn']; lb = len(b)
        if min(la, lb) < .6 * max(la, lb):
            continue
        ub = 2.0 * sum((ca & HIST[d]).values()) / (la + lb)
        if ub < .6:
            continue
        out.append((ub, d))
    out.sort(reverse=True)
    res = []
    best = 0
    sm = difflib.SequenceMatcher(None, autojunk=False)
    sm.set_seq2(a)
    for ub, d in out[:400]:          # upper bound sorted, so enough for the top of the list
        if ub <= best - .1 and len(res) > 12:
            break
        sm.set_seq1(fn[d]['mn'])
        s = sm.ratio()
        if s >= .6:
            res.append((d, round(s, 4)))
            best = max(best, s)
    res.sort(key=lambda x: -x[1])
    return q, res[:10]


if __name__ == '__main__':
    t0 = time.time()
    fn0 = S.load()
    G = ev.setup()
    fn = G['fn']
    # the real tool's bucket universe: game+framework <= 6000 B, 6+ lines, whatever their status
    uni = [v for v, f in fn0.items() if f['region'] in ('game', 'framework') and f['size'] <= 6000 and len(f['mn']) >= 8]
    sig = {v: minhash(fn0[v]['mn']) for v in uni}
    print('sigs %.0fs' % (time.time() - t0), flush=True)
    buckets = collections.defaultdict(list)
    for v, s in sig.items():
        for b in range(4):
            buckets[(b, b''.join(s[b * 3:b * 3 + 3]))].append(v)
    over = sum(1 for vs in buckets.values() if len(vs) > 60)
    print('buckets', len(buckets), 'over 60 (ignored by tool):', over, 'members', sum(len(vs) for vs in buckets.values() if len(vs) > 60))
    qs = G['hard'] + G['mid']
    qset = set(qs); dset = set(G['docs'])
    near = collections.defaultdict(dict)
    for vs in buckets.values():
        if 1 < len(vs) <= 60:
            q_ = [v for v in vs if v in qset]
            d_ = [v for v in vs if v in dset]
            for q in q_:
                for d in d_:
                    if d != q:
                        near[q][d] = 1
    lsh = {}
    for q in qs:
        a = fn[q]['mn']
        sk = ev.skipset(q)
        r = []
        for d in near.get(q, ()):
            if d in sk:
                continue
            b = fn[d]['mn']
            if min(len(a), len(b)) < .6 * max(len(a), len(b)):
                continue
            s = difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()
            if s >= .6:
                r.append((d, round(s, 4)))
        r.sort(key=lambda x: -x[1])
        lsh[q] = r[:10]
    print('lsh done %.0fs' % (time.time() - t0), flush=True)
    with mp.Pool(5, init) as p:
        bf = dict(p.imap_unordered(brute, qs, 8))
    print('brute done %.0fs' % (time.time() - t0), flush=True)
    pickle.dump(dict(lsh=lsh, bf=bf), open(os.path.join(S.D, 'work', 'sim', 'm0.pkl'), 'wb'), 4)
    tok = G['gt']['tok']
    for lab, res in (('LSH (cluster.py)', lsh), ('brute difflib', bf)):
        for setn in ('hard', 'mid'):
            Q = G[setn]
            have = sum(any(s >= .7 and d not in ev.skipset(q) for d, s in G['gt']['src'].get(q, ())) for q in Q)
            for T in (.9, .8, .7, .6):
                sg = [q for q in Q if res[q] and res[q][0][1] >= T]
                ss = [ev.srcsim(tok[q], tok[res[q][0][0]]) for q in sg]
                g70 = sum(x >= .7 for x in ss); g60 = sum(x >= .6 for x in ss)
                print('%-17s %-4s T=%.1f suggested %3d/%d cov %.2f prec70 %.2f prec60 %.2f recall70 %.2f meansrc %.2f' % (
                    lab, setn, T, len(sg), len(Q), len(sg) / len(Q), g70 / max(1, len(sg)), g60 / max(1, len(sg)), g70 / max(1, have), sum(ss) / max(1, len(ss))))
    # how much of what brute force finds does the MinHash step find?
    for setn in ('hard', 'mid'):
        for T in (.9, .8, .7, .6):
            tot = lost = 0
            for q in G[setn]:
                b = [d for d, s in bf[q] if s >= T]
                if b:
                    tot += 1
                    if not any(s >= T for d, s in lsh[q]):
                        lost += 1
            print('%s T=%.1f: brute has a candidate for %d queries, MinHash step loses %d (%.0f%%)' % (setn, T, tot, lost, 100 * lost / max(1, tot)))
