"""Make every bound code address a scaffold chunk start.

    python addstarts.py

A name bound to an address inside .text (reconstruction/symbols.txt, the library
placement's externs) can only resolve correctly for both calls and vtable
entries through tools/mkalias.py, which aliases it to the scaffold chunk
starting there. An address that is not a known function start (typically a
function only a vtable points at) sits inside a chunk, so it gets no alias and
falls back to an absolute symbol, which is wrong for one kind of reference.
This adds such addresses to work/functions_all.tsv and work/functions.tsv;
splitting a chunk there changes no bytes.
"""
import os

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TEXT_LO, TEXT_HI = 0x407000, 0x407000 + 6785581


def starts(path):
    return set(int(l.split('\t')[0], 16) for l in open(path) if l.strip())


bound = set()
for path in (os.path.join(D, 'reconstruction', 'symbols.txt'), os.path.join(D, 'reconstruction', 'place', 'libs', 'externs.txt')):
    for line in open(path):
        w = line.split()
        if len(w) > 2 and w[1] in ('F', 'D') and not w[0].startswith('#'):
            va = int(w[0], 16)
            if TEXT_LO <= va < TEXT_HI:
                bound.add(va)

added = 0
for name in ('functions_all.tsv', 'functions.tsv'):
    path = os.path.join(D, 'work', name)
    new = sorted(bound - starts(path))
    if new:
        lines = open(path).read().splitlines()
        lines += ['%08X\tFUN_%08x\t0' % (va, va) for va in new]
        lines.sort()
        open(path, 'w', newline='\n').write('\n'.join(lines) + '\n')
        added = max(added, len(new))
print('addstarts: %d new chunk starts' % added)
