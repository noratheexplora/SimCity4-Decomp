"""Fragment matching: how much of a rough function maps to runs inside integrated functions?
    python work/sim/frag.py measure  [n]    coverage per view/length, with and without the triviality filter, vs a Markov null
Seed-and-extend over exact k-grams (same result as a suffix array for runs >= k)."""
import collections, json, multiprocessing as mp, os, pickle, random, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M

RENDER = (0x823000, 0x870000)
CAP = 24


def nontrivial(toks, mns):
    """A run counts only if it has control flow or calls, real variety, and is not a mov or MMX run."""
    n = len(toks)
    if len(set(toks)) < max(4, .4 * n):
        return False
    mv = sum(m in ('mov', 'push', 'pop', 'lea', 'xchg') for m in mns)
    if mv > .65 * n:
        return False
    if sum(m.startswith(('p', 'f', 'mov', 'em')) and m not in ('push', 'pop', 'mov', 'movzx', 'movsx') for m in mns) > .3 * n:
        return False
    if sum(m.startswith('j') or m == 'call' for m in mns) < 1:
        return False
    if not any(m in ('cmp', 'test', 'call', 'sub', 'add', 'inc', 'dec') for m in mns):
        return False
    return True


class FragIndex:
    def __init__(self, fn, docs, view='nc', k=8, winnow=0):
        self.k = k
        self.view = view
        self.fn = fn
        self.docs = docs
        self.seq = []
        self.mns = []
        self.post = collections.defaultdict(list)
        self.df = collections.Counter()
        for di, d in enumerate(docs):
            s, ms = viewseq(fn[d], view)
            self.seq.append(s)
            self.mns.append(ms)
            hs = [hash(tuple(s[i:i + k])) for i in range(len(s) - k + 1)]
            if winnow and len(hs) > winnow:
                keep = set()
                for i in range(len(hs) - winnow + 1):
                    w = hs[i:i + winnow]
                    keep.add(i + w.index(min(w)))
            else:
                keep = range(len(hs))
            seen = set()
            for i in keep:
                self.post[hs[i]].append((di, i))
                seen.add(hs[i])
            self.df.update(seen)

    def matches(self, s, ms, skipdoc=()):
        """Non-overlapping maximal runs of q found in the corpus: (qpos, len, doc index, dpos, ndonors)."""
        k = self.k
        L = len(s)
        out = []
        i = 0
        while i <= L - k:
            pl = self.post.get(hash(tuple(s[i:i + k])))
            if not pl:
                i += 1
                continue
            best = (0, None, 0)
            nd = 0
            sample = pl if len(pl) <= CAP else pl[:: len(pl) // CAP][:CAP]
            for di, p in sample:
                if self.docs[di] in skipdoc:
                    continue
                nd += 1
                t = self.seq[di]
                n = k
                while i + n < L and p + n < len(t) and s[i + n] == t[p + n]:
                    n += 1
                if s[i:i + k] != t[p:p + k]:
                    continue
                # longest; ties go to the smallest donor, whose source is shortest
                if n > best[0] or (n == best[0] and len(t) < len(self.seq[best[1]])):
                    best = (n, di, p)
            if best[0]:
                out.append((i, best[0], best[1], best[2], len(pl)))
                i += 1
            else:
                i += 1
        return out


def viewseq(f, view):
    if view in ('nc', 'nk'):
        return f[view], f['mn']
    if view == 'core':
        ix = [i for i, m in enumerate(f['mn']) if m not in M.REGALLOC]
        return [f['nc'][i] for i in ix], [f['mn'][i] for i in ix]
    if view == 'corek':
        ix = [i for i, m in enumerate(f['mn']) if m not in M.REGALLOC]
        return [f['nk'][i] for i in ix], [f['mn'][i] for i in ix]
    raise ValueError(view)


def cover(s, ms, ma, filt=True, minlen=0):
    """Greedy: longest first, drop overlaps. -> covered tokens, chosen runs"""
    used = [False] * len(s)
    chosen = []
    for m in sorted(ma, key=lambda x: -x[1]):
        i, n = m[0], m[1]
        if n < minlen:
            continue
        if filt and not nontrivial(s[i:i + n], ms[i:i + n]):
            continue
        # keep the unused part only if it still is a run of useful length
        free = [j for j in range(i, i + n) if not used[j]]
        if len(free) < max(minlen, .7 * n):
            continue
        for j in free:
            used[j] = True
        chosen.append(m)
    return sum(used), chosen


def markov_fake(s, trans, rng):
    out = [s[0]]
    while len(out) < len(s):
        n = trans.get(out[-1])
        out.append(rng.choice(n) if n else rng.choice(s))
    return out


CFG = [('nc', 8), ('nc', 12), ('nc', 16), ('nc', 24), ('nk', 6), ('nk', 8), ('nk', 12), ('core', 6), ('core', 10)]
G = {}


def init():
    fn = S.load()
    docs = [v for v, f in fn.items() if f['status'] == 'covered' and f['region'] != 'library' and len(f['mn']) >= 8]
    G['fn'] = fn
    G['docs'] = docs
    G['ix'] = {}
    for view, k in CFG:
        if (view, k) not in G['ix']:
            G['ix'][(view, k)] = FragIndex(fn, docs, view, k)
    trans = collections.defaultdict(list)
    for d in docs:
        s = fn[d]['nc']
        for a, b in zip(s, s[1:]):
            trans[a].append(b)
    G['trans'] = trans


def one(v):
    f = G['fn'][v]
    rng = random.Random(v)
    va = int(v, 16)
    res = dict(va=v, n=len(f['mn']), render=RENDER[0] <= va < RENDER[1])
    for view, k in CFG:
        s, ms = viewseq(f, view)
        ix = G['ix'][(view, k)]
        ma = ix.matches(s, ms)
        raw, _ = cover(s, ms, ma, False, k)
        flt, ch = cover(s, ms, ma, True, k)
        res['%s%d' % (view, k)] = (len(s), raw, flt, len({c[2] for c in ch}))
    # null: order-1 Markov over the same tokens, same length, for the class view only
    fake = markov_fake(f['nc'], G['trans'], rng)
    # mnemonics of the fake, from the token text
    fms = [t.split()[0] for t in fake]
    for k in (8, 12):
        ix = G['ix'][('nc', k)]
        ma = ix.matches(fake, fms)
        res['null%d' % k] = (len(fake), cover(fake, fms, ma, False, k)[0], cover(fake, fms, ma, True, k)[0])
    return res


if __name__ == '__main__':
    n = int(sys.argv[2]) if len(sys.argv) > 2 else 600
    t0 = time.time()
    fn = S.load()
    rough = [v for v, f in fn.items() if f['status'] == 'rough' and f['region'] == 'game' and len(f['mn']) >= 16]
    random.seed(3)
    random.shuffle(rough)
    sample = rough[:n]
    del fn
    with mp.Pool(5, init) as p:
        res = p.map(one, sample, 8)
    print('sampled %d of %d rough game, %.0fs' % (len(res), len(rough), time.time() - t0))
    json.dump(res, open(os.path.join(S.D, 'work', 'sim', 'frag_measure.json'), 'w'))

    def rep(rs, lab):
        print('--', lab, len(rs), 'functions', sum(r['n'] for r in rs), 'instr')
        for view, k in CFG:
            key = '%s%d' % (view, k)
            tot = sum(r[key][0] for r in rs)
            raw = sum(r[key][1] for r in rs)
            fl = sum(r[key][2] for r in rs)
            ge = lambda t: sum(r[key][2] >= t * max(1, r[key][0]) for r in rs) / len(rs)
            print('  %-7s raw %4.1f%%  filtered %4.1f%%  funcs filtered>=10%% %3.0f%%  >=25%% %3.0f%%  >=50%% %3.0f%%  donors/func %.1f' % (
                key, 100 * raw / tot, 100 * fl / tot, 100 * ge(.1), 100 * ge(.25), 100 * ge(.5), sum(r[key][3] for r in rs) / len(rs)))
        for k in (8, 12):
            key = 'null%d' % k
            tot = sum(r[key][0] for r in rs)
            print('  null nc%-2d raw %4.1f%% filtered %4.1f%%' % (k, 100 * sum(r[key][1] for r in rs) / tot, 100 * sum(r[key][2] for r in rs) / tot))
    rep([r for r in res if not r['render']], 'rough, outside renderer')
    rep([r for r in res if r['render']], 'rough, renderer range')
