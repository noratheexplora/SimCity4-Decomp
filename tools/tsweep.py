"""Find a compiled object's code COMDATs (template instances) among uncovered code.

    python tsweep.py <file.obj> [lo hi] [--all]

For every code COMDAT, looks for uncovered function starts (work/functions_all.tsv,
not in reconstruction/decompiled.txt or place/libs/ranges.txt) in [lo, hi) (default the
framework, 0x870000-0x9E0000) whose extent (to the next function start, padding
stripped) has the same length and the same bytes, relocated operands masked.
Prints "// @place <VA> <symbol>" lines for COMDATs with exactly one match (with
--all also the ambiguous ones, commented), for tools/check.py --hints."""
import os
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(__file__))
import coff  # noqa: E402
from place import Image, reloc_mask  # noqa: E402

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def covered_starts():
    out = set()
    for path in (os.path.join(D, 'reconstruction', 'decompiled.txt'), os.path.join(D, 'reconstruction', 'place', 'libs', 'ranges.txt')):
        for line in open(path):
            tok = line.split()
            if len(tok) > 2 and tok[2] == 'text':
                out.add(int(tok[0], 16))
            elif len(tok) >= 1 and not line.startswith('#') and len(tok[0]) == 8:
                try:
                    out.add(int(tok[0], 16))
                except ValueError:
                    pass
    return out


def find(obj, lo=0x870000, hi=0x9E0000, min_fixed=10):
    """[(section, size, [matching uncovered VAs])] for the object's code COMDATs
    with at least min_fixed bytes that are not relocated"""
    img = Image(os.path.join(D, 'work', 'reference.exe'))
    starts = sorted(int(l.split('\t')[0], 16) for l in open(os.path.join(D, 'work', 'functions_all.tsv'))
                    if l[:1].isalnum())
    cov = covered_starts()
    by_len = defaultdict(list)
    for a, b in zip(starts, starts[1:]):
        if not (lo <= a < hi) or a in cov:
            continue
        code = img.bytes_at(a, b - a)
        end = len(code)
        while end and code[end - 1] in (0xCC, 0x90):
            end -= 1
        by_len[end].append((a, code[:end]))
    out = []
    for sec in obj.sections:
        if not (sec.is_code and sec.is_comdat and sec.size) or sec.comdat_sel == 5:
            continue
        n = len(sec.data)
        mask = reloc_mask(sec)
        if n - sum(mask) < min_fixed:
            continue
        hits = [a for a, code in by_len.get(n, ())
                if all(mk or x == y for x, y, mk in zip(sec.data, code, mask))]
        if hits:
            out.append((sec, n, hits))
    return out


def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    show_all = '--all' in sys.argv
    obj = coff.Obj(args[0])
    lo, hi = (int(args[1], 16), int(args[2], 16)) if len(args) >= 3 else (0x870000, 0x9E0000)
    found = 0
    for sec, n, hits in find(obj, lo, hi):
        if len(hits) == 1:
            print('// @place %08X %s' % (hits[0], sec.label()))
            found += 1
        elif hits and show_all:
            print('//   (%d matches: %s) %s' % (len(hits), ' '.join('%08X' % h for h in hits[:6]), sec.label()))
    print('// %d unique' % found, file=sys.stderr)


if __name__ == '__main__':
    main()
