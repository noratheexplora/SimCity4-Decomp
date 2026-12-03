"""Ground truth. python work/sim/gt.py  -> work/sim/gt.pkl
 gt['src'][q] = [(d, sim)...]: integrated functions whose abstracted source (identifiers/literals hidden)
                is difflib-alike with q's (sim >= .5), computed independently of the binary.
 gt['tok'][v] = abstract tokens; gt['base']: random-pair distribution, by size bucket.
 gt['name']   = same template+method, or same Mac template+method (different instantiation)."""
import collections, difflib, multiprocessing as mp, os, pickle, random, re, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S

MINTOK, MINQ = 24, 16        # source tokens; query instructions
NG = 5


def init(t, idx):
    global TOK, IDX
    TOK, IDX = t, idx


def grams(a):
    return {' '.join(a[i:i + NG]) for i in range(max(1, len(a) - NG + 1))}


def work(q):
    a = TOK[q]
    c = collections.Counter()
    for g in grams(a):
        c.update(IDX.get(g, ()))
    c.pop(q, None)
    res = []
    for d, _ in c.most_common(80):
        b = TOK[d]
        if min(len(a), len(b)) < .5 * max(len(a), len(b)):
            continue
        sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
        if sm.quick_ratio() < .5:
            continue
        s = sm.ratio()
        if s >= .5:
            res.append((d, round(s, 3)))
    res.sort(key=lambda x: -x[1])
    return q, res


def tmpl(name):
    """(template, method) from an MSVC mangled name, when it is a template member."""
    m = re.match(r'\?(\??\w*)@\?\$(\w+)@', name or '')
    if m:
        return m.group(2), m.group(1)
    return None


def mac_tmpl(n):
    m = re.match(r'(?:[\w:]*::)?(\w+)<.*>::(~?\w+)', n or '')
    return (m.group(1), m.group(2)) if m else None


def meth(name):
    m = re.match(r'\?(\w+)@(\w+)@@', name or '')
    return m.group(1) if m and not m.group(1).startswith('?') else None


if __name__ == '__main__':
    t0 = time.time()
    fn = S.load()
    sl, sm = S.source_slices()
    tok = {}
    for v, t in sl.items():
        f = fn.get(v)
        if not f or f['region'] == 'library' or f['status'] != 'covered':
            continue
        if 'Thunks' in sm.get(v, ''):
            continue
        a = S.abstract(t)
        if len(a) >= MINTOK:
            tok[v] = a
    idx = collections.defaultdict(list)
    for v, a in tok.items():
        for g in grams(a):
            idx[g].append(v)
    idx = {g: vs for g, vs in idx.items() if len(vs) <= 1500}
    qs = [v for v in tok if len(fn[v]['mn']) >= MINQ]
    print('tokenised', len(tok), 'queries', len(qs), 'grams', len(idx), '%.0fs' % (time.time() - t0), flush=True)
    with mp.Pool(6, init, (tok, idx)) as p:
        res = dict(p.imap_unordered(work, qs, 40))
    print('gt done %.0fs' % (time.time() - t0), flush=True)
    # base rate: random pairs of similar length
    random.seed(1)
    base = []
    for _ in range(4000):
        a, b = random.sample(qs, 2)
        la, lb = len(tok[a]), len(tok[b])
        if min(la, lb) >= .7 * max(la, lb):
            base.append((len(fn[a]['mn']), difflib.SequenceMatcher(None, tok[a], tok[b], autojunk=False).ratio()))
    # name truth
    wm = {}
    for l in open(os.path.join(S.D, 'work', 'gx', 'winmac.tsv'), errors='replace'):
        c = l.rstrip('\n').split('\t')
        if len(c) >= 5 and c[0] != 'win_va':
            wm[c[0].upper()] = (c[2], c[3], c[4])
    names = collections.defaultdict(set)
    src_of = collections.Counter()
    for v, f in fn.items():
        if f['region'] == 'library' or len(f['mn']) < MINQ:
            continue
        k = tmpl(f['name'])
        if k:
            names[('w',) + k].add(v); src_of['win'] += 1
        mac = wm.get(v)
        if mac:
            k2 = mac_tmpl(mac[0])
            if k2:
                names[('m',) + k2].add(v); src_of['mac'] += 1
    meths = collections.defaultdict(set)
    for v, f in fn.items():
        if f['region'] == 'library' or len(f['mn']) < MINQ:
            continue
        k = meth(f['name']) or (wm[v][0].split('::')[-1] if v in wm and '::' in wm[v][0] and '<' not in wm[v][0] else None)
        if k:
            meths[k].add(v)
    pickle.dump(dict(src=res, tok=tok, base=base, name={k: v for k, v in names.items() if len(v) > 1},
                     meth={k: v for k, v in meths.items() if len(v) > 1}, wm=wm), open(os.path.join(S.D, 'work', 'sim', 'gt.pkl'), 'wb'), 4)
    r = [x[0][1] if x else 0 for x in res.values()]
    for th in (.9, .8, .7, .6, .5):
        print('queries with a source relative >= %.1f: %d of %d (%.0f%%); random-pair rate %.2f%%' % (
            th, sum(x >= th for x in r), len(r), 100 * sum(x >= th for x in r) / len(r),
            100 * sum(b[1] >= th for b in base) / len(base)))
    print('name groups', len([1 for v in names.values() if len(v) > 1]), 'funcs', sum(len(v) for v in names.values() if len(v) > 1), src_of)
    print('method-name groups', len([1 for k, v in meths.items() if len(v) > 1]))
    print(sorted(((len(v), k) for k, v in names.items()), reverse=True)[:8])
    print('%.0fs' % (time.time() - t0))
