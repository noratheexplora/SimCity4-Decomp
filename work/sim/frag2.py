"""Are fragments real? python work/sim/frag2.py echo|trace|null|idioms
 echo   : on integrated functions with no whole-function relative, compare q's source with its top fragment
          donor's source (longest common abstract-token run, tokens in runs >= 6), against a same-length random donor.
 trace  : hold out one call and predict its source line from the others, or by position alone.
 null   : Markov null for the core view.
 idioms : how far do the N most repeated fragments go on rough functions?"""
import collections, difflib, json, os, pickle, random, re, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M, frag as F

NOTCALL = set('if for while switch return sizeof catch else do'.split())
CALLRE = re.compile(r'\b([A-Za-z_]\w*)\s*\(')
CASTRE = re.compile(r'\(\s*(?:\w+\s*\*+|const\s+\w+\s*\*?)\s*\)')


def body_lines(text):
    """Lines of the function, from the first line with '{' to the matching end."""
    t = S.CMT.sub(' ', text)
    ls = [l for l in t.split('\n') if l.strip() and not l.lstrip().startswith('#')]
    for i, l in enumerate(ls):
        if '{' in l or (i + 1 < len(ls) and ls[i + 1].strip().startswith('{')):
            return ls[i:]
    return ls


def src_calls(ls):
    """(line index) per call-like expression in source order, the first line (signature) dropped."""
    out = []
    for i, l in enumerate(ls):
        if i == 0:
            continue
        for m in CALLRE.finditer(l):
            if m.group(1) not in NOTCALL and m.group(1) not in S.KW:
                out.append(i)
    return out


def trace(ls, f, a, n):
    """Instruction run [a, a+n) of function f -> source lines (first, last), and how it was placed.
    Calls anchor it if call counts agree between asm and source; otherwise by position only."""
    L = len(f['mn'])
    calls_a = [i for i, m in enumerate(f['mn']) if m == 'call']
    calls_s = src_calls(ls)
    def proportional(i):
        return min(len(ls) - 1, int(i / max(1, L) * len(ls)))
    if calls_a and len(calls_a) == len(calls_s):
        pts = [(0, 0)] + list(zip(calls_a, calls_s)) + [(L, len(ls) - 1)]
        def at(i):
            for (x0, y0), (x1, y1) in zip(pts, pts[1:]):
                if x0 <= i <= x1:
                    return int(round(y0 + (y1 - y0) * (i - x0) / max(1, x1 - x0)))
            return len(ls) - 1
        return at(a), at(a + n - 1), 'anchored'
    return proportional(a), proportional(a + n - 1), 'position'


def trace_test():
    fn = S.load()
    sl, sm = S.source_slices()
    n = eq = 0
    err_a, err_p, sizes = [], [], []
    for v, t in sl.items():
        f = fn.get(v)
        if not f or f['status'] != 'covered' or len(f['mn']) < 30:
            continue
        ls = body_lines(t)
        n += 1
        ca = [i for i, m in enumerate(f['mn']) if m == 'call']
        cs = src_calls(ls)
        if len(ca) != len(cs) or len(ca) < 3:
            continue
        eq += 1
        L = len(f['mn'])
        sizes.append(len(ls))
        for h in range(len(ca)):
            pts = [(0, 0)] + [(a, b) for k, (a, b) in enumerate(zip(ca, cs)) if k != h] + [(L, len(ls) - 1)]
            i = ca[h]
            for (x0, y0), (x1, y1) in zip(pts, pts[1:]):
                if x0 <= i <= x1:
                    p = y0 + (y1 - y0) * (i - x0) / max(1, x1 - x0)
                    break
            err_a.append(abs(p - cs[h]))
            err_p.append(abs(i / L * len(ls) - cs[h]))
    q = lambda x, f: sorted(x)[int(len(x) * f)]
    print('functions >= 30 instr with source %d; asm calls == source calls and >=3: %d (%.0f%%); median body %d lines' % (n, eq, 100 * eq / n, q(sizes, .5)))
    for lab, e in (('anchored, hold one out', err_a), ('position only', err_p)):
        print('  %-24s median error %.1f lines; within 1 line %.0f%%; within 2 lines %.0f%%; n=%d' % (lab, q(e, .5), 100 * sum(x <= 1 for x in e) / len(e), 100 * sum(x <= 2 for x in e) / len(e), len(e)))


def blocks_sim(a, b):
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    bl = sm.get_matching_blocks()
    run = max(x.size for x in bl)
    r6 = sum(x.size for x in bl if x.size >= 6)
    return run, r6


def echo():
    fn = S.load()
    gt = pickle.load(open('work/sim/gt.pkl', 'rb'))
    tok = gt['tok']
    sl, sm = S.source_slices()
    docs = [d for d in tok]
    fx = {d: fn[d] for d in docs}
    random.seed(9)
    qs = [q for q in docs if len(fn[q]['mn']) >= 40 and (not gt['src'].get(q) or gt['src'][q][0][1] < .5)]
    print('integrated, >=40 instr, no whole-function source relative >=.5:', len(qs))
    random.shuffle(qs)
    fi = F.FragIndex(fx, docs, 'nc', 8)
    byf = collections.defaultdict(set)
    for d in docs:
        byf[sm.get(d, '')].add(d)
    lens = sorted(docs, key=lambda d: len(tok[d]))
    pos = {d: i for i, d in enumerate(lens)}
    res = collections.defaultdict(list)
    cov = []
    stl = collections.Counter()
    for q in qs[:1200]:
        f = fn[q]
        s, ms = f['nc'], f['mn']
        skip = byf[sm.get(q, '')] | {q}
        ma = fi.matches(s, ms, skip)
        c, ch = F.cover(s, ms, ma, True, 8)
        cov.append(c / max(1, len(s)))
        if not ch:
            continue
        top = max(ch, key=lambda m: m[1])
        d = docs[top[2]]
        run, r6 = blocks_sim(tok[q], tok[d])
        # control: random donor of near the same source length
        i = pos[d]
        ctrl = lens[max(0, min(len(lens) - 1, i + random.randrange(-40, 40)))]
        if ctrl == q or ctrl == d:
            continue
        crun, cr6 = blocks_sim(tok[q], tok[ctrl])
        band = '8-11' if top[1] < 12 else ('12-19' if top[1] < 20 else '20+')
        res[band].append((run, r6, crun, cr6, top[1], len(tok[d])))
    print('cover on this hold-out: mean %.1f%%' % (100 * sum(cov) / len(cov)))
    for b, x in sorted(res.items()):
        n = len(x)
        m = lambda k: sum(r[k] for r in x) / n
        win = sum(r[0] > r[2] for r in x) / n
        print('  fragment %-6s n=%3d  longest token run donor %.1f vs control %.1f; tokens in runs>=6 donor %.1f vs control %.1f; donor beats control %.0f%%' % (b, n, m(0), m(2), m(1), m(3), 100 * win))


def null_core():
    fn = S.load()
    docs = [v for v, f in fn.items() if f['status'] == 'covered' and f['region'] != 'library' and len(f['mn']) >= 8]
    rough = [v for v, f in fn.items() if f['status'] == 'rough' and f['region'] == 'game' and len(f['mn']) >= 16 and not 0x823000 <= int(v, 16) < 0x870000]
    random.seed(3); random.shuffle(rough)
    trans = collections.defaultdict(list)
    for d in docs:
        s = F.viewseq(fn[d], 'core')[0]
        for a, b in zip(s, s[1:]):
            trans[a].append(b)
    for k in (6, 8, 10):
        fi = F.FragIndex(fn, docs, 'core', k)
        tot = re_ = nu = rawr = rawn = 0
        for v in rough[:400]:
            s, ms = F.viewseq(fn[v], 'core')
            if len(s) < k:
                continue
            tot += len(s)
            ma = fi.matches(s, ms)
            rawr += F.cover(s, ms, ma, False, k)[0]
            re_ += F.cover(s, ms, ma, True, k)[0]
            r = random.Random(v)
            fk = F.markov_fake(s, trans, r)
            fm = [t.split()[0] for t in fk]
            ma = fi.matches(fk, fm)
            rawn += F.cover(fk, fm, ma, False, k)[0]
            nu += F.cover(fk, fm, ma, True, k)[0]
        print('core k=%d real raw %.1f%% filtered %.1f%%; Markov null raw %.1f%% filtered %.1f%%' % (k, 100 * rawr / tot, 100 * re_ / tot, 100 * rawn / tot, 100 * nu / tot))


def idioms():
    fn = S.load()
    sl, sm = S.source_slices()
    docs = [v for v, f in fn.items() if f['status'] == 'covered' and f['region'] != 'library' and len(f['mn']) >= 8]
    rough = [v for v, f in fn.items() if f['status'] == 'rough' and f['region'] == 'game' and len(f['mn']) >= 16 and not 0x823000 <= int(v, 16) < 0x870000]
    t0 = time.time()
    fi = F.FragIndex(fn, docs, 'nc', 12)
    print('index nc12 %.1fs' % (time.time() - t0))
    t0 = time.time()
    count = collections.Counter()
    inst = collections.Counter()
    ex = {}
    allr = 0
    for v in rough:
        f = fn[v]
        s, ms = f['nc'], f['mn']
        allr += len(s)
        ma = fi.matches(s, ms)
        _, ch = F.cover(s, ms, ma, True, 12)
        seen = set()
        for i, n, di, p, nd in ch:
            key = tuple(s[i:i + 12])   # by leading 12 tokens
            if key not in seen:
                seen.add(key)
                count[key] += 1
            inst[key] += n
            ex.setdefault(key, (docs[di], p, n))
    print('rough %d functions (no renderer), %d instr, matched %.1fs; distinct idioms %d, instr in them %d (%.1f%%)' % (
        len(rough), allr, time.time() - t0, len(count), sum(inst.values()), 100 * sum(inst.values()) / allr))
    top = inst.most_common()
    tot = 0
    for N in (10, 30, 100, 300, 1000):
        print('  top %5d idioms cover %.2f%% of rough instructions, touching %d function slots' % (N, 100 * sum(x[1] for x in top[:N]) / allr, sum(count[x[0]] for x in top[:N])))
    for k, c in top[:15]:
        d, p, n = ex[k]
        lns = ''
        if d in sl:
            lns = ' '.join(l.strip() for l in body_lines(sl[d]))[:90]
        print('  %5d instr %4d funcs donor %s %s | %s | %s' % (c, count[k], d, sm.get(d, '')[:24], ' / '.join(k[:4])[:48], lns))


if __name__ == '__main__':
    {'echo': echo, 'trace': trace_test, 'null': null_core, 'idioms': idioms}[sys.argv[1]]()
