"""Rank Scion functions that do not match yet by how close they compile to the
original function their name is bound to (place/libs/externs.txt, from placed
vtables and calls). Prints similarity, sizes, address and name.

    python nearmiss.py [min_ratio]
"""
import difflib
import os
import sys

import capstone

sys.path.insert(0, os.path.dirname(__file__))
import coff  # noqa: E402
from place import Image, reloc_mask  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
FUNCS = sorted(int(l.split('\t')[0], 16) for l in open(os.path.join(HERE, '..', 'work', 'functions_all.tsv')))


def ops(code, va, mask):
    out = []
    for ins in md.disasm(bytes(code), va):
        rel = any(mask[i] for i in range(ins.address - va, min(len(mask), ins.address - va + ins.size)))
        out.append(ins.mnemonic + ('' if rel else ' ' + ins.op_str))
    return out


def main():
    minratio = float(sys.argv[1]) if len(sys.argv) > 1 else 0.7
    img = Image(os.path.join(HERE, '..', 'work', 'reference.exe'))
    ep1 = os.path.join(HERE, '..', 'reconstruction')
    taken = set()
    for path in (os.path.join(ep1, 'decompiled.txt'), os.path.join(ep1, 'place', 'libs', 'ranges.txt')):
        for line in open(path):
            t = line.split()
            if len(t) > 2 and t[2] == 'text':
                taken.add(int(t[0], 16))
    bound = {}
    for line in open(os.path.join(ep1, 'place', 'libs', 'externs.txt')):
        t = line.split()
        if len(t) == 3 and t[0] != '00000000':
            bound[t[2]] = int(t[0], 16)
    import bisect
    rows = []
    d = os.path.join(HERE, '..', 'work', 'scion_o1')
    for f in sorted(os.listdir(d)):
        obj = coff.Obj(os.path.join(d, f))
        for sec in obj.sections:
            if not sec.is_code or not sec.size:
                continue
            name = sec.label()
            va = bound.get(name)
            if va is None or va in taken:
                continue
            i = bisect.bisect_right(FUNCS, va)
            end = FUNCS[i] if i < len(FUNCS) else va + sec.size
            orig = img.bytes_at(va, end - va)
            if not orig:
                continue
            a = ops(orig, va, [0] * len(orig))
            b = ops(sec.data, va, reloc_mask(sec))
            a2 = [x.split()[0] if x.split()[0] in ('call', 'jmp', 'push', 'mov') and '0x' in x else x for x in a]
            r = difflib.SequenceMatcher(None, a2, b).ratio()
            if r >= minratio:
                rows.append((r, len(orig), sec.size, va, f[:-4], name))
    for r, lo, ls, va, f, name in sorted(rows, reverse=True):
        print('%.2f %4d %4d %08X %-24s %s' % (r, lo, ls, va, f, name))


if __name__ == '__main__':
    main()
