"""What do the matchers miss, and how do true relatives actually differ? Pairs from source truth (src >= .7).
Also: winnowing vs full index, and the union of fragment views in real instructions."""
import collections, difflib, os, pickle, random, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M, ev, frag as F

G = ev.setup()
fn, gt = G['fn'], G['gt']
tok = gt['tok']
m0 = pickle.load(open('work/sim/m0.pkl', 'rb'))
ranks = {}
for p in os.listdir('work/sim'):
    if p.startswith('ranks_'):
        ranks.update(pickle.load(open('work/sim/' + p, 'rb')))
R = lambda a, b: difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()


def diagnose(a, b):
    """Why is this true pair hard for a mnemonic-sequence matcher?"""
    fa, fb = fn[a], fn[b]
    la, lb = len(fa['mn']), len(fb['mn'])
    mn = R(fa['mn'], fb['mn'])
    nc = R(fa['nc'], fb['nc'])
    nk = R(fa['nk'], fb['nk'])
    core = R(M.core(fa, 'mn'), M.core(fb, 'mn')) if False else R([x for x in fa['mn'] if x not in M.REGALLOC], [x for x in fb['mn'] if x not in M.REGALLOC])
    A, B = collections.Counter(M.blocks(fa)), collections.Counter(M.blocks(fb))
    bo = 2 * sum((A & B).values()) / max(1, sum(A.values()) + sum(B.values()))
    hA, hB = collections.Counter(fa['mn']), collections.Counter(fb['mn'])
    bag = 2 * sum((hA & hB).values()) / (la + lb)
    return dict(mn=mn, nc=nc, nk=nk, core=core, blk=bo, bag=bag, ratio=min(la, lb) / max(la, lb))


def classify(d):
    if d['ratio'] < .6:
        return 'length differs >40% (inserted or deleted code)'
    if d['mn'] >= .6:
        return 'mnemonic sequence >=.6 anyway'
    if d['core'] >= d['mn'] + .1:
        return 'register allocation (movs/pushes differ; core alike)'
    if d['bag'] >= d['mn'] + .15:
        return 'order: same instruction mix, different order'
    return 'different code generation (source alike, instructions not)'


for name, res in (('cluster.py replay', m0['lsh']), ('nc3+rr', ranks['nc3+rr'])):
    for setn in ('hard', 'mid'):
        c = collections.Counter()
        tot = 0
        for q in G[setn]:
            sk = ev.skipset(q)
            cand = [(d, s) for d, s in gt['src'].get(q, ()) if s >= .7 and d not in sk]
            if not cand:
                continue
            tot += 1
            r = res.get(q) or []
            if any(R(tok[q], tok[d]) >= .7 for d, _ in r[:5]):
                continue
            c[classify(diagnose(q, cand[0][0]))] += 1
        print('%s %s: %d queries with a true relative, %d missed in top5' % (name, setn, tot, sum(c.values())))
        for k, v in c.most_common():
            print('    %4d %s' % (v, k))
# how true relatives differ
random.seed(2)
pairs = []
for q in G['hard'] + G['mid']:
    sk = ev.skipset(q)
    for d, s in gt['src'].get(q, ()):
        if s >= .7 and d not in sk:
            pairs.append((q, d, s))
            break
random.shuffle(pairs)
ds = [diagnose(a, b) for a, b, _ in pairs[:600]]
mean = lambda k: sum(x[k] for x in ds) / len(ds)
print('true relatives, n=%d: mean mnemonic %.2f, class %.2f, exact-operand %.2f, core %.2f, block-multiset %.2f, bag %.2f, length ratio %.2f' % (
    len(ds), mean('mn'), mean('nc'), mean('nk'), mean('core'), mean('blk'), mean('bag'), mean('ratio')))
print('  share with class seq >= mnemonic-based .6: mn %.0f%% nc %.0f%% nk %.0f%%' % tuple(100 * sum(x[k] >= .6 for x in ds) / len(ds) for k in ('mn', 'nc', 'nk')))
print('  bag exceeds sequence by >=.15 (order effect): %.0f%%; core exceeds by >=.1 (regalloc): %.0f%%' % (100 * sum(x['bag'] >= x['mn'] + .15 for x in ds) / len(ds), 100 * sum(x['core'] >= x['mn'] + .1 for x in ds) / len(ds)))
print('  length ratio < .6: %.0f%%; nk < .5 while nc >= .7 (other constants/offsets): %.0f%%' % (100 * sum(x['ratio'] < .6 for x in ds) / len(ds), 100 * sum(x['nk'] < .5 and x['nc'] >= .7 for x in ds) / len(ds)))

# fragments: winnowing and union, on rough
fa = S.load()
docs = [v for v, f in fa.items() if f['status'] == 'covered' and f['region'] != 'library' and len(f['mn']) >= 8]
rough = [v for v, f in fa.items() if f['status'] == 'rough' and f['region'] == 'game' and len(f['mn']) >= 16 and not 0x823000 <= int(v, 16) < 0x870000]
random.seed(3); random.shuffle(rough); rough = rough[:1500]
for w in (0, 4, 8):
    t0 = time.time()
    fi = F.FragIndex(fa, docs, 'nc', 8, winnow=w)
    tb = time.time() - t0
    t0 = time.time()
    tot = c = 0
    for v in rough:
        s, ms = fa[v]['nc'], fa[v]['mn']
        tot += len(s)
        c += F.cover(s, ms, fi.matches(s, ms), True, 8)[0]
    print('nc8 winnow w=%d: postings %d; build %.1fs; match %.1fs; filtered cover %.1f%%' % (w, sum(map(len, fi.post.values())), tb, time.time() - t0, 100 * c / tot))
# union in real instructions
ix = {(vw, k): F.FragIndex(fa, docs, vw, k) for vw, k in (('nc', 8), ('nk', 6), ('core', 8))}
tot = 0
cc = collections.Counter()
for v in rough:
    f = fa[v]
    tot += len(f['mn'])
    u = set()
    for (vw, k), fi in ix.items():
        s, ms = F.viewseq(f, vw)
        _, ch = F.cover(s, ms, fi.matches(s, ms), True, k)
        idx = list(range(len(f['mn']))) if vw != 'core' else [i for i, m in enumerate(f['mn']) if m not in M.REGALLOC]
        here = set()
        for i, n, *_ in ch:
            if vw == 'core':
                a, b = idx[i], idx[min(i + n - 1, len(idx) - 1)]
                here.update(range(a, b + 1))
            else:
                here.update(range(i, i + n))
        cc[vw] += len(here)
        u |= here
    cc['union'] += len(u)
print('rough, real instructions covered: ' + ', '.join('%s %.1f%%' % (k, 100 * v / tot) for k, v in cc.items()))
