"""Framework coverage counting each covered function by min(extent, recorded size + padding),
and listing covered starts whose extent is much larger than their recorded size."""
import os, sys
sys.path.insert(0, 'tools')
from gen_scaffold import load_pe, read_ranges
secs = load_pe('work/reference.exe'); tva, tsz, text = secs['.text']
lo, hi = 0x870000, 0x9E0000
starts = sorted(int(l.split('\t')[0], 16) for l in open('work/functions_all.tsv') if l[:1].isalnum())
ranges = read_ranges(['reconstruction/decompiled.txt', 'reconstruction/place/libs/ranges.txt'])
size = {}
for va, sz, kind, label in ranges:
    if kind == 'text':
        size[va] = None if (sz is None or size.get(va, 1) is None) else max(size.get(va, 0), sz)
tot = cov = over = 0; bad = []
for a, b in zip(starts, starts[1:] + [tva + tsz]):
    if a < lo or a >= hi: continue
    end = min(b, hi)
    while end > a and text[end - 1 - tva] in (0xCC, 0x90): end -= 1
    ext = end - a; tot += ext
    if a in size:
        s = size[a]
        # recorded ranges may also cover following code (folded/merged files): trust up to the recorded size
        c = min(ext, s) if s else ext
        cov += c
        if ext - c > 64: bad.append((ext - c, a, s, ext))
print('extent-based coverage would count all of a covered extent; strict: %d / %d = %.2f%%' % (cov, tot, 100.0 * cov / tot))
print('overcounted extents (> 64 B beyond the recorded size): %d, %d bytes' % (len(bad), sum(x[0] for x in bad)))
for x in sorted(bad, reverse=True)[:12]: print('  %08X size %d extent %d  (+%d)' % (x[1], x[2], x[3], x[0]))
