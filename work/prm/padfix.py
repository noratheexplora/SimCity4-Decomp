"""Diff-guided layout fixer: python work/prm/padfix.py <list.tsv with va,file> <state.tsv> [--jobs 4] [--rounds 3]

The random `pad` move rarely lands (7 of 60 stalled drafts improved, none promoted). This one reads the
draft's own full-line diff: lines that differ only in a [reg+N] displacement give the byte delta by which a
member (or, for `call [reg+N]`, a vtable slot) is off. Every padding array and dummy-virtual run in the
preamble is then tried shifted by exactly each delta, both ways, all in one batch compile; the best is kept
and the search repeats from it (a draft can have several layout faults). Scoring is the permuter's strict
distance. Improved sources go to work/prm/best/<VA>.<ext> (tofndb.py picks them up), matches to work/prm/out/.
"""
import argparse, collections, csv, difflib, os, re, sys
from concurrent.futures import ThreadPoolExecutor
sys.path.insert(0, 'work/prm')
sys.path.insert(0, 'tools')
import prm
import var

ELEM = {'char': 1, 'unsigned char': 1, 'undefined': 1, 'undefined1': 1, 'uchar': 1, 'byte': 1, 'BYTE': 1,
        'short': 2, 'unsigned short': 2}
DISP = re.compile(r'\[(e[a-ds][xip]|e[sd]i|ebp|esp)\s*([+-])\s*(0x[0-9a-f]+|\d+)\]')


def deltas(ref, ours):
    """{(kind, delta)} from replace hunks whose paired lines differ only in a displacement."""
    out = collections.Counter()
    sm = difflib.SequenceMatcher(None, ref, ours, autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag != 'replace':
            continue
        for a, b in zip(ref[i1:i2], ours[j1:j2]):
            ma, mb = DISP.search(a), DISP.search(b)
            if not ma or not mb or ma.group(1) != mb.group(1) or ma.group(1) in ('esp', 'ebp'):
                continue
            if DISP.sub('[X]', a) != DISP.sub('[X]', b):
                continue
            va_ = int(ma.group(3), 0) * (-1 if ma.group(2) == '-' else 1)
            vb_ = int(mb.group(3), 0) * (-1 if mb.group(2) == '-' else 1)
            out[('vcall' if a.lstrip().startswith('call') else 'member', va_ - vb_)] += 1
    return out


def candidates(text, cut, ds):
    """Variants of text with one layout edit before position cut (the function's code_seg)."""
    pre = text[:cut]
    seen, outs = set(), []
    for m in prm._PADARR.finditer(pre):
        ty = m.group(1).split()[0] if not m.group(1).startswith('unsigned') else ' '.join(m.group(1).split()[:2])
        es = ELEM.get(ty.strip(), 4)
        n0 = int(m.group(2), 0)
        for (kind, d) in ds:
            if kind != 'member' or d % es:
                continue
            for sgn in (1, -1):
                n = n0 + sgn * d // es
                if n < 1 or (m.start(), n) in seen:
                    continue
                seen.add((m.start(), n))
                rep = m.group(1) + (hex(n) if m.group(2).lower().startswith('0x') else str(n)) + m.group(3)
                outs.append(text[:m.start()] + rep + text[m.end():])
    for m in prm._VSEQ.finditer(pre):
        seq = m.group(1)
        for (kind, d) in ds:
            if kind != 'vcall' or d % 4:
                continue
            k = abs(d) // 4
            for add in (True, False):
                if add:
                    rep = seq + 'V1 ' * k
                else:
                    # drop k single slots, expanding a V4 if there are not enough V1s
                    s, left = seq, k
                    while left and re.search(r'V1\s+', s):
                        s = re.sub(r'V1\s+', '', s, count=1)
                        left -= 1
                    while left and 'V4' in s:
                        s = re.sub(r'V4\s+', 'V1 V1 V1 ', s, count=1)
                        left -= 1
                    if left:
                        continue
                    rep = s
                key = (m.start(), rep)
                if key in seen:
                    continue
                seen.add(key)
                outs.append(text[:m.start()] + rep + text[m.end():])
    return outs[:60]


def one(va, path, rounds):
    raw = open(path, encoding='latin-1', newline='').read().replace('\r\n', '\n')
    flags = prm.flags_of(raw.split('\n', 1)[0].strip())
    if flags is None:
        return va, 'SKIP', None, None, 0
    comp = prm.Compiler(os.path.splitext(path)[1] or '.cpp', flags)
    # prm.Compiler names its scratch directory after the process: give each thread its own
    import threading
    comp.sub = 'pfx_%d_%d' % (os.getpid(), threading.get_ident())
    comp.dir = prm.ROOT + '/try/' + comp.sub
    os.makedirs(comp.dir, exist_ok=True)
    sc = prm.Scorer(va)
    try:
        def lines(obj):
            s = prm.fn_section(obj, va)
            if not s:
                return None
            b = var.norm_lines(s[0], int(va, 16), s[1])
            while b and var._PAD.match(b[-1]):
                b.pop()
            return b
        o = comp.compile([raw])[0]
        if not o or lines(o) is None:
            return va, 'SKIP', None, None, 1
        best_t, best_s = raw, sc.score(o)
        s0, n = best_s, 1
        for _ in range(rounds):
            ds = deltas(sc.ref, lines(comp.compile([best_t])[0]) or [])
            n += 1
            m = re.search(r'#pragma code_seg\("\.text\$%s"\)' % va, best_t, re.I)
            cs = candidates(best_t, m.start() if m else 0, [k for k, _ in ds.most_common(4)])
            if not cs:
                break
            objs = comp.compile(cs)
            n += len(cs)
            sc_best = None
            for t, ob in zip(cs, objs):
                s = sc.score(ob) if ob else None
                if s is not None and s < best_s and (sc_best is None or s < sc_best[0]):
                    sc_best = (s, t)
            if not sc_best:
                break
            best_s, best_t = sc_best
            if best_s == 0:
                break
        ext = os.path.splitext(path)[1] or '.cpp'
        if best_s < s0:
            if best_s == 0 and prm.confirm(best_t, va, ext) == 'MATCH':
                open('work/prm/out/%s%s' % (va, ext), 'w', newline='\n', encoding='latin-1').write(best_t)
                return va, 'MATCH', s0, 0, n
            open('work/prm/best/%s%s' % (va, ext), 'w', newline='\n', encoding='latin-1').write(best_t)
            return va, 'IMPROVED', s0, best_s, n
        return va, 'SAME', s0, s0, n
    finally:
        comp.close()


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('lst'); ap.add_argument('state')
    ap.add_argument('--jobs', type=int, default=4); ap.add_argument('--rounds', type=int, default=3)
    a = ap.parse_args()
    rows = list(csv.DictReader(open(a.lst), delimiter='\t'))
    w = open(a.state, 'a', newline='\n')
    cnt = collections.Counter()

    def go(r):
        try:
            res = one(r['va'].upper(), r['file'], a.rounds)
        except Exception as e:
            res = (r['va'].upper(), 'ERROR', None, None, repr(e)[:80])
        w.write('\t'.join(str(x) for x in res) + '\n')
        w.flush()
        cnt[res[1]] += 1
    with ThreadPoolExecutor(a.jobs) as ex:
        list(ex.map(go, rows))
    print('padfix:', dict(cnt))


if __name__ == '__main__':
    main()
