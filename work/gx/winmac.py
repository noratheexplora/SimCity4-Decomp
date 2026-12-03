"""Map Windows functions to the Mac build's named functions.

    python work/gx/winmac.py          -> work/gx/winmac.tsv

1. string anchors: a string used by exactly one function in each build pairs
   those two functions (votes per pair; a function claimed by two partners
   keeps the stronger one, ties dropped);
2. call-graph propagation: for each pair, align the two callee sequences
   (call-site order); a gap with exactly one unknown callee on each side
   between aligned known callees proposes a pair. Iterated to a fixpoint.
Columns: win_va, mac_va, mac_name, method, votes.
"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import bisect
import collections
import math
import difflib
import os
import re

D = _PROJ
W = D + '/ext/win/artifacts/code/SimCity4-deep/'
M = D + '/ext/mac/artifacts/code/Mac-RevA-x86-named/'


def ranges(path):
    out = []
    for l in list(open(path, encoding='utf-8', errors='replace'))[1:]:
        c = l.rstrip('\n').split('\t')
        if len(c) < 5:
            continue
        for r in c[4].split(';'):
            if '-' in r:
                a, b = r.split('-')
                out.append((int(a, 16), int(b, 16), int(c[0], 16)))
    out.sort()
    return out


def owner(rs, starts, addr):
    i = bisect.bisect_right(starts, addr) - 1
    if i >= 0 and rs[i][0] <= addr <= rs[i][1]:
        return rs[i][2]
    return None


def calls(path):
    seq = collections.defaultdict(list)
    for l in list(open(path, encoding='utf-8', errors='replace'))[1:]:
        c = l.rstrip('\n').split('\t')
        if len(c) >= 3 and re.match(r'[0-9a-f]{8}$', c[0]) and re.match(r'[0-9a-f]{8}$', c[2]):
            seq[int(c[0], 16)].append((int(c[1], 16), int(c[2], 16)))
    return dict((k, [t for _, t in sorted(v)]) for k, v in seq.items())


PURE = set()
FP_THR, FP_MARGIN = float(os.environ.get('FP_THR', '0.62')), float(os.environ.get('FP_MARGIN', '0.08'))


def win_vtables():
    """Runs of >= 2 consecutive function-start pointers in .rdata."""
    import struct
    import sys
    sys.path.insert(0, D + '/tools')
    import fdiff
    data, base, secs = fdiff.ref_image()
    starts = set()
    for l in open(D + '/work/functions_all.tsv'):
        c = l.split('\t')
        if re.match(r'[0-9A-Fa-f]{8}$', c[0]):
            starts.add(int(c[0], 16))
    out = []
    for name, sva, vsize, raw, rsize, _ in secs:
        if name not in ('.rdata',):
            continue
        cur = []
        for off in range(0, min(vsize, rsize) - 3, 4):
            v = struct.unpack_from('<I', data, raw + off)[0]
            if v in starts:
                cur.append(v)
            else:
                if len(cur) >= 2:
                    out.append(cur)
                cur = []
    return out


def mac_vtables(mnames):
    """(name, [slot function, ...]) from __ZTV symbols and data references."""
    syms = []
    for l in open(M + 'symbols.tsv', encoding='utf-8', errors='replace'):
        c = l.rstrip('\n').split('\t')
        if len(c) >= 4 and re.match(r'[0-9a-f]{8}$', c[0]) and c[3].startswith('__ZTV'):
            syms.append((int(c[0], 16), c[3]))
    syms.sort()
    refs = {}
    for l in list(open(M + 'data-references.tsv', encoding='utf-8', errors='replace'))[1:]:
        c = l.rstrip('\n').split('\t')
        if len(c) >= 2 and re.match(r'[0-9a-f]{8}$', c[0]) and re.match(r'[0-9a-f]{8}$', c[1]):
            refs[int(c[0], 16)] = int(c[1], 16)
    for a, n in syms:
        pass
    out = []
    for i, (a, n) in enumerate(syms):
        end = syms[i + 1][0] if i + 1 < len(syms) else a + 0x1000
        slots = []
        p = a + 8
        while p < end and p in refs and (refs[p] in mnames or refs[p] > 0x1d00000):
            slots.append(refs[p])
            if mnames.get(refs[p], '').startswith('___cxa_pure') or refs[p] > 0x1d00000:
                PURE.add(refs[p])
            p += 4
        if len(slots) >= 2:
            out.append((n, slots))
    return out


def main():
    mnames = {}
    for l in list(open(M + 'functions.tsv', encoding='utf-8', errors='replace'))[1:]:
        c = l.rstrip('\n').split('\t')
        if re.match(r'[0-9a-f]{8}$', c[0]):
            mnames[int(c[0], 16)] = c[1]
    # string literals in each build's decompiled functions
    def literals(folder, keep=None):
        out = collections.defaultdict(set)
        lit = re.compile(r'"((?:[^"\\]|\\.){6,})"')
        for e in os.scandir(folder):
            if not e.name.endswith('.c'):
                continue
            va = int(e.name[:-2], 16)
            if keep is not None and va not in keep:
                continue
            try:
                t = open(e.path, encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            for s in set(lit.findall(t)):
                out[s].add(va)
        return out
    import pickle
    cache = D + '/work/gx/literals.pkl'
    if os.path.exists(cache):
        wstr, mstr = pickle.load(open(cache, 'rb'))
    else:
        wstr = literals(W + 'functions')
        mstr = literals(M + 'functions')
        pickle.dump((wstr, mstr), open(cache, 'wb'))
    print('literals', len(wstr), len(mstr))
    votes = collections.Counter()
    for s, wf in wstr.items():
        if len(s) < 6 or len(wf) != 1 or len(mstr.get(s, ())) != 1:
            continue
        votes[(next(iter(wf)), next(iter(mstr[s])))] += 1
    pair, method = {}, {}

    def settle(cands, how):
        best = collections.defaultdict(list)
        for (w, m), v in cands.items():
            best[w].append((v, m))
        taken = set(pair.values())
        new = 0
        for w, lst in best.items():
            if w in pair:
                continue
            lst.sort(reverse=True)
            if len(lst) > 1 and lst[0][0] == lst[1][0]:
                continue
            v, m = lst[0]
            if m in taken:
                continue
            pair[w] = m
            method[w] = (how, v)
            taken.add(m)
            new += 1
        return new

    print('string anchors', settle(votes, 'string'))
    truth = {}
    if os.environ.get('HOLDOUT'):
        import random
        rnd = random.Random(int(os.environ['HOLDOUT']))
        for w in sorted(pair):
            if rnd.random() < 0.3:
                truth[w] = pair.pop(w)
                method.pop(w)
        print('holdout: hid', len(truth), 'string pairs')
    import pickle
    wf, mf = pickle.load(open(D + '/work/gx/features.pkl', 'rb'))
    # constant anchors: an ID-like immediate used by exactly one function on each side
    wcon, mcon = collections.defaultdict(set), collections.defaultdict(set)
    for f, x in wf.items():
        for v in x['consts']:
            wcon[v].add(f)
    for f, x in mf.items():
        for v in x['consts']:
            mcon[v].add(f)
    cv = collections.Counter()
    for v, fs in wcon.items():
        if len(fs) == 1 and len(mcon.get(v, ())) == 1:
            cv[(next(iter(fs)), next(iter(mcon[v])))] += 1
    print('constant anchors', settle(cv, 'const'))
    wc, mc = calls(W + 'calls.tsv'), calls(M + 'calls.tsv')
    wcall = collections.defaultdict(set)
    mcall = collections.defaultdict(set)
    for a, lst in wc.items():
        for b in lst:
            wcall[b].add(a)
    for a, lst in mc.items():
        for b in lst:
            mcall[b].add(a)
    lr = []
    for w, m in pair.items():
        if w in wf and m in mf and wf[w]['size'] and mf[m]['size']:
            lr.append(math.log(mf[m]['size'] / float(wf[w]['size'])))
    lr.sort()
    mu = lr[len(lr) // 2] if lr else 0.0
    print('median log size ratio mac/win %.2f' % mu)

    def score(w, m):
        a, b = wf.get(w), mf.get(m)
        if not a or not b:
            return 0.0
        inv = pinv
        wcs = set(pair[x] for x in wc.get(w, []) if x in pair)
        mcs = set(x for x in mc.get(m, []) if x in inv)
        s_calls = len(wcs & mcs) / float(max(1, len(wcs | mcs))) if (wcs or mcs) else 0.5
        wcr = set(pair[x] for x in wcall.get(w, ()) if x in pair)
        mcr = set(x for x in mcall.get(m, ()) if x in inv)
        s_callers = len(wcr & mcr) / float(max(1, len(wcr | mcr))) if (wcr or mcr) else 0.5
        if a['size'] and b['size']:
            s_size = math.exp(-abs(math.log(b['size'] / float(a['size'])) - mu))
        else:
            s_size = 0.0
        keys = set(a['mix']) | set(b['mix'])
        na = math.sqrt(sum(v * v for v in a['mix'].values())) or 1
        nb = math.sqrt(sum(v * v for v in b['mix'].values())) or 1
        s_mix = sum(a['mix'].get(k, 0) * b['mix'].get(k, 0) for k in keys) / (na * nb)
        dp = abs(a['nparams'] - b['nparams']) if a['nparams'] >= 0 and b['nparams'] >= 0 else 2
        s_par = 1.0 if dp == 0 else 0.5 if dp == 1 else 0.0
        s_ret = 1.0 if a['ret'] == b['ret'] else 0.0
        cu = a['consts'] | b['consts']
        s_con = len(a['consts'] & b['consts']) / float(len(cu)) if cu else 0.5
        return (0.25 * s_calls + 0.15 * s_callers + 0.15 * s_mix + 0.15 * s_size +
                0.10 * s_par + 0.05 * s_ret + 0.15 * s_con)

    pinv = {}
    wsorted = sorted(wf)
    by_class = collections.defaultdict(list)
    for f, nm in mnames.items():
        if '::' in nm:
            by_class[nm.rsplit('::', 1)[0]].append(f)

    def fingerprint_stage(groups, thr, margin):
        """groups: list of (win set, mac set); assign best-scoring pairs."""
        cands = collections.Counter()
        for ws, ms in groups:
            ws = [w for w in ws if w not in pair]
            ms = [m for m in ms if m not in pinv]
            if not ws or not ms or len(ws) * len(ms) > 400:
                continue
            sc = dict(((w, m), score(w, m)) for w in ws for m in ms)
            for w in ws:
                row = sorted(((sc[(w, m)], m) for m in ms), reverse=True)
                best, m = row[0]
                second = row[1][0] if len(row) > 1 else 0.0
                col = max(sc[(x, m)] for x in ws if x != w) if len(ws) > 1 else 0.0
                if best >= thr and best - second >= margin and best - col >= margin:
                    cands[(w, m)] = max(cands[(w, m)], int(best * 1000))
        return cands
    wvt, mvt = win_vtables(), mac_vtables(mnames)
    print('vtables', len(wvt), len(mvt))
    for it in range(60):
        # vtables: pair by agreeing already-paired slots, then name the rest
        vc = collections.Counter()
        inv = dict((m, w) for w, m in pair.items())
        by_m = collections.defaultdict(set)
        for ui, u in enumerate(mvt):
            for f in u[1]:
                by_m[f].add(ui)
        for wv in wvt:
            vsc = collections.Counter()
            for k, f in enumerate(wv):
                if f in pair:
                    for ui in by_m.get(pair[f], ()):
                        u = mvt[ui][1]
                        for d in (0, 1, -1):
                            if 0 <= k + d < len(u) and u[k + d] == pair[f]:
                                vsc[(ui, d)] += 1
            if not vsc:
                continue
            (ui, d), s = vsc.most_common(1)[0]
            if sum(1 for x, y in vsc.items() if y == s) > 1:
                continue
            if s < 2:
                # one agreeing slot: only when that Mac function sits in this
                # one Mac vtable (not a shared base implementation)
                agree = [pair[f] for k, f in enumerate(wv) if f in pair and 0 <= k + d < len(mvt[ui][1])
                         and mvt[ui][1][k + d] == pair[f]]
                if not agree or len(by_m.get(agree[0], ())) != 1:
                    continue
            u = mvt[ui][1]
            for k, f in enumerate(wv):
                if 0 <= k + d < len(u) and f not in pair and u[k + d] not in inv and u[k + d] not in PURE:
                    vc[(f, u[k + d])] += s
        nv = settle(vc, 'vtable%d' % it)
        cand = collections.Counter()
        inv = dict((m, w) for w, m in pair.items())
        for w, m in list(pair.items()):
            a = [('k', x) if x in pair else ('u', x) for x in wc.get(w, [])]
            b = [('k', inv[x]) if x in inv else ('u', x) for x in mc.get(m, [])]
            ka = [t[1] if t[0] == 'k' else ('ua', i) for i, t in enumerate(a)]
            kb = [t[1] if t[0] == 'k' else ('ub', i) for i, t in enumerate(b)]
            sm = difflib.SequenceMatcher(None, ka, kb, autojunk=False)
            blocks = [blk for blk in sm.get_matching_blocks()]
            prev = (0, 0)
            for blk in blocks:
                ga = [x for x in a[prev[0]:blk.a] if x[0] == 'u']
                gb = [x for x in b[prev[1]:blk.b] if x[0] == 'u']
                if len(set(x[1] for x in ga)) == 1 and len(set(x[1] for x in gb)) == 1 and \
                        (blk.size or prev != (0, 0)):
                    cand[(ga[0][1], gb[0][1])] += 1
                prev = (blk.a + blk.size, blk.b + blk.size)
        n = settle(cand, 'calls%d' % it)
        # fingerprints on the ambiguous neighbourhoods: unknown callees and
        # callers of each pair, and same-class neighbours by address
        pinv.clear()
        pinv.update((m, w) for w, m in pair.items())
        groups = []
        for w, m in list(pair.items()):
            groups.append((set(x for x in wc.get(w, []) if x not in pair),
                           set(x for x in mc.get(m, []) if x not in pinv)))
            groups.append((set(x for x in wcall.get(w, ()) if x not in pair),
                           set(x for x in mcall.get(m, ()) if x not in pinv)))
        sw = sorted(pair)
        for i in range(len(sw) - 1):
            a, b = sw[i], sw[i + 1]
            ca = mnames.get(pair[a], '').rsplit('::', 1)[0]
            cb = mnames.get(pair[b], '').rsplit('::', 1)[0]
            if ca and ca == cb and '::' in mnames.get(pair[a], '') and b - a < 0x4000:
                lo, hi = bisect.bisect_right(wsorted, a), bisect.bisect_left(wsorted, b)
                ws = set(wsorted[lo:hi]) if hi - lo <= 20 else set()
                ms = set(f for f in by_class.get(ca, ()) if f not in pinv) if ws else set()
                groups.append((ws, ms))
        nf = settle(fingerprint_stage(groups, FP_THR, FP_MARGIN), 'fp%d' % it)
        print('iteration', it, 'vtable', nv, 'calls', n, 'fingerprint', nf, 'total', len(pair))
        if not n and not nv and not nf:
            break
    if truth:
        by = collections.Counter()
        for w, m in truth.items():
            if w in pair:
                k = re.sub(r'\d+$', '', method[w][0])
                by[(k, pair[w] == m)] += 1
        print('holdout recovered:', dict(by), 'of', len(truth))
        return
    with open(D + '/work/gx/winmac.tsv', 'w', newline='\n', encoding='utf-8') as f:
        f.write('win_va\tmac_va\tmac_name\tmethod\tvotes\n')
        for w in sorted(pair):
            m = pair[w]
            f.write('%08X\t%08x\t%s\t%s\t%d\n' % (w, m, mnames.get(m, '?'), method[w][0], method[w][1]))
    print('pairs', len(pair))


if __name__ == '__main__':
    main()
