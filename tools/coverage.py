"""Report how much of the image comes from source instead of the scaffold.

    python coverage.py <reference.exe> <decompiled.txt> <place ranges.txt> [...]
"""
import os
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(__file__))
from gen_scaffold import load_pe, read_ranges  # noqa: E402

REGIONS = [  # (start, end, description) from the compiler fingerprint survey
    (0x407000, 0x9E0000, 'game code + libraries (MSVC 7.1)'),
    (0x9E0000, 0xA05382, 'static CRT / STLport (MSVC 7.1)'),
    (0xA05382, 0xA640C0, 'Gimex: libpng/zlib/jpeg (Intel C++ 6.0)'),
    (0xA640C0, 0xA7FA2D, 'CRT tail (MSVC 7.1)'),
]


def main():
    secs = load_pe(sys.argv[1])
    text_va, text_size, text = secs['.text']
    ranges = read_ranges(sys.argv[2:])
    by_source = defaultdict(int)
    code = []
    for va, size, kind, label in ranges:
        if kind != 'text':
            continue
        if size is None:  # whole chunk; approximate by trailing-int3-stripped length
            size = 16
        src = 'hand-decompiled' if label and ('src/' in label or 'decompiled' in label) else label.split()[0]
        by_source[src] += size
        code.append((va, size))
    total_code = sum(s for _, s in code)
    print('.text: %d bytes; from source: %d bytes (%.2f%%)' % (text_size, total_code, 100.0 * total_code / text_size))
    for src, n in sorted(by_source.items(), key=lambda x: -x[1]):
        print('  %-20s %8d bytes  %d ranges' % (src, n, sum(1 for r in ranges if r[2] == 'text' and (r[3] or '').startswith(src))))
    for lo, hi, desc in REGIONS:
        n = sum(min(va + s, hi) - max(va, lo) for va, s in code if va < hi and va + s > lo)
        print('  %08X-%08X %-42s %6.2f%% from source' % (lo, hi, desc, 100.0 * n / (hi - lo)))
    data = sum(r[1] for r in ranges if r[2] != 'text' and r[1])
    print('data from source: %d bytes in %d ranges' % (data, sum(1 for r in ranges if r[2] != 'text')))


if __name__ == '__main__':
    main()
