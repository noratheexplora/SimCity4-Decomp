"""Retrieval methods for the similarity study: feature views, an inverted index, dense signal vectors."""
import cmath, collections, difflib, hashlib, math, os, sys
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S

REGALLOC = {'mov', 'push', 'pop', 'xchg'}


def ngr(seq, k):
    return [' '.join(seq[i:i + k]) for i in range(len(seq) - k + 1)] if len(seq) >= k else [' '.join(seq)]


def core(f, key='nc'):
    return [t for t, m in zip(f[key], f['mn']) if m not in REGALLOC]


def sem(f):
    """Which callees, vtable slots, field offsets, constants and globals appear (order-free)."""
    out = []
    for t in f['nk']:
        for p in t.split()[1:]:
            c = p[0]
            if p.startswith('C') or p.startswith('V') or (c == 'A' and len(p) > 2) or c == 'K' or (c == 'F' and len(p) > 2):
                if p in ('K0', 'K1'):
                    continue
                out.append(p)
    return out


def calls(f):
    """Order of calls, with vtable slots but anonymous direct callees."""
    s = []
    for t in f['nk']:
        if t.startswith('call '):
            p = t.split()[1]
            s.append(p if p[0] == 'V' else 'C')
    return s


def cfg_wl(f, it=2):
    """Weisfeiler-Lehman labels over the basic-block graph (in/out degree, length bucket, ends in call)."""
    bl, su = f['bl'], f['su']
    n = len(bl)
    pred = [[] for _ in bl]
    for i, ss in enumerate(su):
        for j in ss:
            if j < n:
                pred[j].append(i)
    lab = [str((min(len(su[i]), 3), min(len(pred[i]), 3), min((bl[i][1] - bl[i][0]) // 3, 6))) for i in range(n)]
    out = list(lab)
    for _ in range(it):
        lab = [hashlib.md5((lab[i] + '|' + ','.join(sorted(lab[j] for j in su[i] if j < n)) + '|' +
                            ','.join(sorted(lab[j] for j in pred[i]))).encode()).hexdigest()[:10] for i in range(n)]
        out += lab
    return out


def blocks(f, key='nc'):
    """Each basic block as an order-free multiset (survives scheduling inside a block)."""
    out = []
    s = f[key]
    for a, b in f['bl']:
        if b - a >= 2:
            out.append(hashlib.md5(' | '.join(sorted(s[a:b])).encode()).hexdigest()[:12])
    return out


VIEWS = {
    'mn1': lambda f: f['mn'],
    'mn2': lambda f: ngr(f['mn'], 2),
    'mn3': lambda f: ngr(f['mn'], 3),
    'mn4': lambda f: ngr(f['mn'], 4),
    'mn6': lambda f: ngr(f['mn'], 6),
    'nc2': lambda f: ngr(f['nc'], 2),
    'nc3': lambda f: ngr(f['nc'], 3),
    'nc4': lambda f: ngr(f['nc'], 4),
    'nc6': lambda f: ngr(f['nc'], 6),
    'nk3': lambda f: ngr(f['nk'], 3),
    'nk4': lambda f: ngr(f['nk'], 4),
    'core3': lambda f: ngr(core(f), 3),
    'core4': lambda f: ngr(core(f), 4),
    'sem': sem,
    'calls': lambda f: ngr(calls(f), 2) + calls(f),
    'wl': cfg_wl,
    'blk': blocks,
    'blkk': lambda f: blocks(f, 'nk'),
}
COMBO = {
    'mix': ['nc3', 'core4', 'sem', 'blk'],
    'mix2': ['nc3', 'sem'],
    'mix3': ['nc4', 'nk3', 'sem', 'wl'],
}


class Index:
    """Log-tf IDF cosine (or BM25) over a bag of tokens. Rare tokens weigh up; tokens in over DFMAX of docs drop."""

    def __init__(self, fn, docs, view, bm25=False, dfmax=.25):
        self.view = VIEWS[view]
        self.bm25 = bm25
        self.N = len(docs)
        tf = {}
        df = collections.Counter()
        for d in docs:
            c = collections.Counter(self.view(fn[d]))
            tf[d] = c
            df.update(c.keys())
        self.idf = {g: math.log(1 + self.N / n) for g, n in df.items() if n <= dfmax * self.N}
        self.post = collections.defaultdict(list)
        self.norm = {}
        avg = sum(sum(c.values()) for c in tf.values()) / max(1, self.N)
        for d, c in tf.items():
            if bm25:
                L = sum(c.values())
                for g, n in c.items():
                    if g in self.idf:
                        self.post[g].append((d, self.idf[g] * n * 2.2 / (n + 1.2 * (.25 + .75 * L / avg))))
                self.norm[d] = 1.0
            else:
                s = 0.0
                for g, n in c.items():
                    if g in self.idf:
                        w = (1 + math.log(n)) * self.idf[g]
                        self.post[g].append((d, w))
                        s += w * w
                self.norm[d] = math.sqrt(s) or 1.0

    def query(self, f, top=50, skip=()):
        c = collections.Counter(self.view(f))
        sc = collections.defaultdict(float)
        qn = 0.0
        for g, n in c.items():
            i = self.idf.get(g)
            if i is None:
                continue
            w = (1 + math.log(n)) * i if not self.bm25 else i
            qn += w * w
            for d, x in self.post.get(g, ()):
                sc[d] += w * x
        qn = math.sqrt(qn) or 1.0
        norm = self.norm
        if self.bm25:
            res = [(s, d) for d, s in sc.items() if d not in skip]
        else:
            res = [(s / (qn * norm[d]), d) for d, s in sc.items() if d not in skip]
        res.sort(reverse=True)
        return [(d, s) for s, d in res[:top]]


def rerank(fn, f, cand, key='nc', top=10, w=.0):
    a = f[key]
    out = []
    for d, s in cand:
        sm = difflib.SequenceMatcher(None, a, fn[d][key], autojunk=False)
        out.append((d, sm.ratio() + w * s))
    out.sort(key=lambda x: -x[1])
    return out[:top]


def fuse(lists, top=50, k=10.0):
    sc = collections.defaultdict(float)
    for l in lists:
        for r, (d, _) in enumerate(l):
            sc[d] += 1.0 / (k + r)
    return sorted(sc.items(), key=lambda x: -x[1])[:top]


# ---------- signal views

CLS = {}
for c, ms in enumerate([
    'mov movzx movsx lea xchg'.split(), 'push pop'.split(), 'add sub inc dec neg adc sbb imul idiv div mul cdq'.split(),
    'and or xor not shl shr sar rol ror sete setne'.split(), 'cmp test'.split(),
    'call'.split(), 'ret retn leave'.split(),
]):
    for m in ms:
        CLS[m] = c
NC = 10  # + 7 jcc, 8 jmp, 9 fp/other


def cls(m):
    c = CLS.get(m)
    if c is not None:
        return c
    if m == 'jmp':
        return 8
    if m.startswith('j'):
        return 7
    return 9


def ordsig(f):
    return [float(cls(m)) for m in f['mn']]


def opsig(f):
    """Opcode-value style signal: a stable integer for each mnemonic."""
    return [float(int(hashlib.md5(m.encode()).hexdigest()[:2], 16)) for m in f['mn']]


def dft_mag(x, freqs):
    """|DFT| at the given frequencies (cycles per instruction), mean removed."""
    n = len(x)
    if not n:
        return [0.0] * len(freqs)
    mu = sum(x) / n
    out = []
    for fq in freqs:
        wr = math.cos(2 * math.pi * fq); wi = -math.sin(2 * math.pi * fq)
        re_, im = 0.0, 0.0
        cr, ci = 1.0, 0.0
        for v in x:
            v -= mu
            re_ += v * cr; im += v * ci
            cr, ci = cr * wr - ci * wi, cr * wi + ci * wr
        out.append(math.hypot(re_, im) / math.sqrt(n))
    return out


ABSF = [1.0 / p for p in (2, 2.5, 3, 3.5, 4, 5, 6, 7, 8, 10, 12, 14, 16, 20, 24, 32, 48, 64)]


def resample(x, n):
    L = len(x)
    if L == 0:
        return [0.0] * n
    if L == 1:
        return [x[0]] * n
    return [x[int(i * (L - 1) / (n - 1))] for i in range(n)]


def fft_rel(f, sig=ordsig, N=64, bins=24):
    """Whole function stretched to N samples: magnitudes of the low bins (shape, relative frequency)."""
    x = resample(sig(f), N)
    return dft_mag(x, [k / N for k in range(1, bins + 1)])


def fft_abs(f, sig=ordsig):
    """Periods in instructions: comparable across lengths."""
    return dft_mag(sig(f), ABSF)


def channels(f):
    ch = [[0.0] * len(f['mn']) for _ in range(NC)]
    for i, m in enumerate(f['mn']):
        ch[cls(m)][i] = 1.0
    return ch


def fft_ch(f):
    """Per mnemonic class: magnitude at a few absolute periods."""
    fr = [1.0 / p for p in (2, 3, 4, 6, 8, 12, 16, 24, 32)]
    out = []
    for c in channels(f):
        out += dft_mag(c, fr)
    return out


def haar_energy(x, levels=7):
    x = list(x)
    out = []
    for _ in range(levels):
        if len(x) < 2:
            out.append(0.0)
            continue
        a, d = [], 0.0
        for i in range(0, len(x) - 1, 2):
            a.append((x[i] + x[i + 1]) * .7071)
            e = (x[i] - x[i + 1]) * .7071
            d += e * e
        out.append(math.sqrt(d / max(1, len(a))))
        x = a
    return out


def haar_ch(f):
    """Per class: Haar detail energy at each dyadic scale."""
    out = []
    for c in channels(f):
        out += haar_energy(c, 6)
    return out


def haar_coef(f, N=64):
    """Haar coefficients themselves, resampled: position-sensitive control."""
    x = resample(ordsig(f), N)
    out = []
    while len(x) > 1:
        a, d = [], []
        for i in range(0, len(x) - 1, 2):
            a.append((x[i] + x[i + 1]) * .7071)
            d.append((x[i] - x[i + 1]) * .7071)
        out = d + out
        x = a
    return x + out


def acorr(f, K=24):
    """Autocorrelation of mnemonic equality: P(mn[i]==mn[i+k]). Power spectrum's time-domain twin."""
    m = f['mn']
    L = len(m)
    return [sum(1 for i in range(L - k) if m[i] == m[i + k]) / max(1, L - k) for k in range(1, K + 1)]


def histo(f):
    c = [0.0] * NC
    for m in f['mn']:
        c[cls(m)] += 1
    n = max(1, len(f['mn']))
    return [x / n for x in c]


def lenv(f):
    return [math.log(1 + len(f['mn'])) / 4]


DENSE = {
    'fft_ord_rel': lambda f: fft_rel(f),
    'fft_op_rel': lambda f: fft_rel(f, opsig),
    'fft_ord_abs': lambda f: fft_abs(f),
    'fft_op_abs': lambda f: fft_abs(f, opsig),
    'fft_ch': fft_ch,
    'haar_ch': haar_ch,
    'haar_coef': haar_coef,
    'acorr': acorr,
    'histo': histo,
    'histo_l': lambda f: histo(f) + lenv(f),
    'fft_ch_h': lambda f: fft_ch(f) + [8 * x for x in histo(f)] + lenv(f),
    'haar_ch_h': lambda f: haar_ch(f) + [8 * x for x in histo(f)] + lenv(f),
}


def unit(v):
    n = math.sqrt(sum(x * x for x in v)) or 1.0
    return [x / n for x in v]


class Dense:
    """Brute-force cosine over z-scored vectors."""

    def __init__(self, fn, docs, name):
        self.fn_ = DENSE[name]
        vs = [self.fn_(fn[d]) for d in docs]
        n = len(vs[0])
        self.mu = [sum(v[i] for v in vs) / len(vs) for i in range(n)]
        self.sd = [math.sqrt(sum((v[i] - self.mu[i]) ** 2 for v in vs) / len(vs)) or 1.0 for i in range(n)]
        self.docs = docs
        self.m = [unit([(x - a) / b for x, a, b in zip(v, self.mu, self.sd)]) for v in vs]

    def query(self, f, top=50, skip=()):
        q = unit([(x - a) / b for x, a, b in zip(self.fn_(f), self.mu, self.sd)])
        sp = math.sumprod
        res = [(sp(q, v), d) for v, d in zip(self.m, self.docs) if d not in skip]
        res.sort(reverse=True)
        return [(d, s) for s, d in res[:top]]
