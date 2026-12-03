"""Compare two dry-run outputs: lost/gained placements (by VA, size, kind, label) and covered text bytes.
usage: cmp.py <base dir> <new dir> [-v]"""
import sys
def load(d):
    r = {}
    for l in open(d + '/ranges.txt'):
        w = l.split('#'); a = w[0].split()
        r[(int(a[0], 16), int(a[1], 16), a[2])] = w[1].strip()
    return r
def cover(r, kind='text'):
    s = set()
    for (va, sz, k) in r:
        if k == kind: s.update(range(va, va + sz))
    return s
A, B = load(sys.argv[1]), load(sys.argv[2])
v = '-v' in sys.argv
for kind in ('text', 'rdata', 'data', 'bss', 'data1'):
    ca, cb = cover(A, kind), cover(B, kind)
    print('%-5s base %7d new %7d  gained %6d lost %6d' % (kind, len(ca), len(cb), len(cb - ca), len(ca - cb)))
ca, cb = cover(A), cover(B)
lost = [(k, A[k]) for k in A if k not in B]
print('placements lost: %d (text bytes no longer covered: %d)' % (len(lost), len(ca - cb)))
for k, lab in sorted(lost):
    if v or k[2] == 'text': print('  LOST %08X %4X %-5s %s' % (k + (lab,)))
gained = [(k, B[k]) for k in B if k not in A]
print('placements gained: %d' % len(gained))
if v:
    for k, lab in sorted(gained): print('  GAIN %08X %4X %-5s %s' % (k + (lab,)))
