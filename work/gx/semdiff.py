"""Semantic view of a full-line diff for draft-to-near workers (13 Nov).

A hunk whose removed and added lines are the same multiset once registers and stack offsets are
ignored (neartri.noreg) is register allocation or scheduling: source edits rarely fix it and the
permuter handles it. Those hunks are hidden and counted, so the worker reads only hunks it can act on.

    lines = semdiff.filter(diff_lines)   # diff_lines from tools/var.py diff -c 1
"""
import re

REG = re.compile(r'\b(e?[abcd]x|[abcd][lh]|e?[sd]il?|e?bp|e?sp)\b')


def noreg(t):
    t = re.sub(r'\[e(?:sp|bp)[^]]*\]', '[stack]', t)
    t = re.sub(r'^(sub|add)\s+esp, 0x[0-9a-f]+$', r'\1 esp, D', t)
    t = REG.sub('r', t)
    return ' '.join(t.split())


def hunks(lines):
    head, cur = [], None
    out = []
    for l in lines:
        if l.startswith('@@'):
            cur = [l]
            out.append(cur)
        elif cur is None:
            head.append(l)
        else:
            cur.append(l)
    return head, out


def is_regonly(h):
    minus = sorted(noreg(l[2:]) for l in h[1:] if l.startswith('- '))
    plus = sorted(noreg(l[2:]) for l in h[1:] if l.startswith('+ '))
    return bool(minus or plus) and minus == plus


def residue(h):
    """Within a mixed hunk, drop -/+ lines that pair up once registers are ignored; keep context."""
    plus = {}
    for l in h[1:]:
        if l.startswith('+ '):
            plus.setdefault(noreg(l[2:]), []).append(l)
    minus = {}
    for l in h[1:]:
        if l.startswith('- '):
            minus.setdefault(noreg(l[2:]), []).append(l)
    drop = set()
    for k, ms in minus.items():
        ps = plus.get(k, [])
        for a, b in zip(ms, ps):
            drop.add(id(a))
            drop.add(id(b))
    out, n = [h[0]], 0
    for l in h[1:]:
        if id(l) in drop:
            n += 1
        else:
            out.append(l)
    if n:
        out.insert(1, '  ~ %d register-only lines removed' % n)
    return out, n


def filter(lines):
    head, hs = hunks(lines)
    keep, hidden, hl = [], 0, 0
    for h in hs:
        if is_regonly(h):
            hidden += 1
            hl += sum(1 for l in h if l[:2] in ('- ', '+ '))
        else:
            r, n = residue(h)
            hl += n
            keep += r
    out = list(head)
    # order-free residue over the whole function: what must appear or disappear (registers masked)
    import collections
    a = collections.Counter(noreg(l[2:]) for l in lines if l.startswith('- '))
    b = collections.Counter(noreg(l[2:]) for l in lines if l.startswith('+ '))
    miss, extra = a - b, b - a
    if miss or extra:
        fmt = lambda c: '; '.join(('%dx ' % k if k > 1 else '') + t for t, k in sorted(c.items(), key=lambda x: -x[1])[:10])
        out.append('RESIDUE (registers shown as r; order ignored): the original has, yours lacks: ' + (fmt(miss) or '-'))
        out.append('RESIDUE: yours has, the original lacks: ' + (fmt(extra) or '-'))
    elif lines:
        out.append('RESIDUE: none. Only order/registers differ: try statement order or leave it to the permuter.')
    if hidden or hl:
        out.append('(semantic view: %d reg-only hunks, %d reg-only lines hidden)' % (hidden, hl))
    return out + keep


if __name__ == '__main__':
    import sys
    ls = open(sys.argv[1], encoding='utf-8', errors='replace').read().splitlines()
    f = filter(ls)
    print('\n'.join(f))
    print('# %d -> %d lines' % (len(ls), len(f)), file=sys.stderr)
