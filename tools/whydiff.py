"""Explain the differing ranges an integration log reports.

    python whydiff.py <work/intq_<stem>.log> [max ranges]

For each differing range in .text it shows the original instruction covering
it and, if that instruction refers to an address (call/jmp target, memory
operand, immediate), the names bound or defined at that address. For .rdata
ranges it shows the original dword and the names at that address. Uses only
the reference image and the project's symbol files, so it works after the
failed build has been overwritten.
"""
import bisect
import os
import re
import struct
import sys

import capstone

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
img = open(os.path.join(D, 'work', 'reference.exe'), 'rb').read()
pe = struct.unpack_from('<I', img, 0x3c)[0]
n = struct.unpack_from('<H', img, pe + 6)[0]
so = pe + 24 + struct.unpack_from('<H', img, pe + 20)[0]
secs = [struct.unpack_from('<8sIIII', img, so + 40 * i) for i in range(n)]


def off(v):
    r = v - 0x400000
    for nm, vs, va, rs, rp in secs:
        if va <= r < va + max(vs, rs):
            return r - va + rp


names = {}


def add(va, name, src):
    names.setdefault(va, []).append('%s (%s)' % (name, src))


for path, src in (('reconstruction/symbols.txt', 'bound'), ('reconstruction/place/libs/externs.txt', 'lib extern')):
    for line in open(os.path.join(D, path)):
        w = line.split()
        if len(w) > 2 and w[1] in 'FD' and not w[0].startswith('#'):
            add(int(w[0], 16), w[1] + ' ' + w[2], src)
for line in open(os.path.join(D, 'reconstruction', 'place', 'libs', 'defined.txt')):
    w = line.split()
    if len(w) > 1:
        add(int(w[0], 16), w[1], 'lib defined')
for line in open(os.path.join(D, 'reconstruction', 'decompiled.txt')):
    m = re.match(r'([0-9A-F]{8}) +[0-9A-F]+ +\w+ +# (\S+) +(\S+)', line)
    if m:
        add(int(m.group(1), 16), m.group(2), m.group(3))
funcs = sorted(int(l.split('\t')[0], 16) for l in open(os.path.join(D, 'work', 'functions_all.tsv')))
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

log = open(sys.argv[1], encoding='utf-8', errors='replace').read()
part = log.split('--- build of a batch of 1')[-1]
ranges = []
for m in re.finditer(r'^    0x([0-9A-F]{8})-0x([0-9A-F]{8})', part, re.M):
    r = (int(m.group(1), 16), int(m.group(2), 16))
    if r not in ranges:
        ranges.append(r)
limit = int(sys.argv[2]) if len(sys.argv) > 2 else 6
for lo, hi in ranges[:limit]:
    if lo >= 0xA80000:   # data
        a = lo & ~3
        v = struct.unpack_from('<I', img, off(a))[0]
        print('%08X data dword %08X -> %s' % (a, v, '; '.join(names.get(v, ['(nothing bound)']))))
        continue
    f = funcs[bisect.bisect_right(funcs, lo) - 1]
    for ins in md.disasm(img[off(f):off(f) + 4096], f):
        if ins.address <= lo < ins.address + ins.size:
            targets = [int(t, 16) for t in re.findall(r'0x([0-9a-f]{5,8})', ins.op_str)]
            info = '; '.join('%08X: %s' % (t, '; '.join(names.get(t, ['(nothing bound)']))) for t in targets)
            print('%08X  %s %s   -> %s' % (ins.address, ins.mnemonic, ins.op_str, info or '-'))
            break
        if ins.address > lo:
            print('%08X  (not on an instruction boundary from %08X)' % (lo, f))
            break
