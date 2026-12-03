"""Find vtables in .rdata: runs of >= 3 consecutive dwords pointing at function
starts. Prints "<vtable VA> <count> <slot0>..." for each.

    python vtables.py [--containing <function VA>]
"""
import bisect
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from place import Image  # noqa: E402

HERE = os.path.dirname(os.path.abspath(__file__))
img = Image(os.path.join(HERE, '..', 'work', 'reference.exe'))
starts = {int(l.split('\t')[0], 16) for l in open(os.path.join(HERE, '..', 'work', 'functions_all.tsv'))}
name, rva, vsize, raw, rsize = img.sec('.rdata')


def find():
    out = []
    i = 0
    while i < vsize - 4:
        n = 0
        while i + 4 * n < vsize - 4 and struct.unpack_from('<I', img.data, raw + i + 4 * n)[0] in starts:
            n += 1
        if n >= 3:
            out.append((rva + i, [struct.unpack_from('<I', img.data, raw + i + 4 * k)[0] for k in range(n)]))
            i += 4 * n
        else:
            i += 4
    return out


if __name__ == '__main__':
    vts = find()
    want = int(sys.argv[2], 16) if len(sys.argv) > 2 else None
    for va, slots in vts:
        if want is None or want in slots:
            print('%08X %3d %s' % (va, len(slots), ' '.join('%08X' % s for s in slots)))
    if want is None:
        print('# %d vtables' % len(vts), file=sys.stderr)
