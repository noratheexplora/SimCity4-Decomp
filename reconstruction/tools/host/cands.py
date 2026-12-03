"""List functions still in the scaffold, with disassembly, as decompilation candidates.

    python cands.py <start VA> <end VA> [max bytes] [count]

Skips functions already provided by source (reconstruction/decompiled.txt and the library
placement), compiler-generated adjustor thunks (sub/add ecx,N; jmp) and plain
jump thunks. Call targets and absolute operands are annotated with known names.
"""
import bisect
import os
import re
import sys

import capstone

sys.path.insert(0, os.path.dirname(__file__))
from gen_scaffold import read_ranges  # noqa: E402
from place import Image  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, '..')
img = Image(os.path.join(ROOT, 'work', 'reference.exe'))
names = {}
for line in open(os.path.join(ROOT, 'work', 'functions_all.tsv')):
    va, n, _ = line.rstrip('\n').split('\t')
    names[int(va, 16)] = n
for path in (os.path.join(ROOT, 'reconstruction', 'symbols.txt'), os.path.join(ROOT, 'reconstruction', 'place', 'libs', 'defined.txt')):
    for line in open(path):
        tok = line.split('#')[0].split()
        if len(tok) >= 2:
            names[int(tok[0], 16)] = tok[-1]
starts = sorted(names)
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

covered = []
for va, size, kind, label in read_ranges([os.path.join(ROOT, 'reconstruction', 'decompiled.txt'),
                                          os.path.join(ROOT, 'reconstruction', 'place', 'libs', 'ranges.txt')]):
    if kind == 'text':
        covered.append((va, size or 1))
covered.sort()
cstarts = [c[0] for c in covered]


def is_covered(va):
    i = bisect.bisect_right(cstarts, va) - 1
    return i >= 0 and va < covered[i][0] + covered[i][1]


def annotate(op_str):
    def rep(m):
        v = int(m.group(0), 16)
        return m.group(0) + ('{%s}' % names[v] if v in names else '')
    return re.sub(r'0x[0-9a-f]{5,8}', rep, op_str)


def main():
    lo, hi = int(sys.argv[1], 16), int(sys.argv[2], 16)
    maxb = int(sys.argv[3]) if len(sys.argv) > 3 else 200
    count = int(sys.argv[4]) if len(sys.argv) > 4 else 30
    shown = 0
    i = bisect.bisect_left(starts, lo)
    while i < len(starts) - 1 and starts[i] < hi and shown < count:
        va, end = starts[i], starts[i + 1]
        i += 1
        if is_covered(va):
            continue
        body = img.bytes_at(va, end - va).rstrip(b'\xcc')
        if not body or len(body) > maxb:
            continue
        ins = list(md.disasm(body, va))
        if not ins:
            continue
        if ins[0].mnemonic == 'jmp' or (len(ins) == 2 and ins[0].mnemonic in ('sub', 'add')
                                        and ins[0].op_str.startswith('ecx') and ins[1].mnemonic == 'jmp'):
            continue
        shown += 1
        print('; %08X  %d bytes  %s' % (va, len(body), names.get(va, '')))
        for x in ins:
            print('  %08X  %-7s %s' % (x.address, x.mnemonic, annotate(x.op_str)))


if __name__ == '__main__':
    main()
