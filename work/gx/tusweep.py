"""Candidates for tools/tumerge.py (15 Nov): near functions (fndb) that call a function an integrated source
file defines. Writes <out.tsv>: va size rel src_file best_file static(1 if the callee is file-static there).
  python work/gx/tusweep.py <out.tsv> [--maxrel 0.3]"""
import csv, re, struct, sys, os, bisect, collections
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
maxrel = float(sys.argv[sys.argv.index('--maxrel') + 1]) if '--maxrel' in sys.argv else 0.3
src_of = {}
for l in open('reconstruction/decompiled.txt', encoding='latin-1'):
    m = re.match(r'([0-9A-F]{8})\b.*\s(src/\S+)\s*$', l)
    if m:
        src_of[int(m.group(1), 16)] = m.group(2)
statics = set()
for va, s in src_of.items():
    pass
# file-static functions: "static" definitions placed by code_seg in src files
for root, _, fs in os.walk('reconstruction/src'):
    for f in fs:
        if not f.endswith(('.cpp', '.c')):
            continue
        t = open(os.path.join(root, f), encoding='latin-1').read()
        for m in re.finditer(r'code_seg\("\.text\$([0-9A-Fa-f]{8})"\)\s*\n\s*static\b', t):
            statics.add(int(m.group(1), 16))
d = open('work/reference.exe', 'rb').read()
pe = struct.unpack_from('<I', d, 0x3c)[0]
so = pe + 24 + struct.unpack_from('<H', d, pe + 20)[0]
nm, vs, va2, rs, rp = struct.unpack_from('<8sIIII', d, so)
base = 0x400000 + va2
calls = []          # (src va, target va)
for i in range(rp, rp + rs - 5):
    if d[i] == 0xE8:
        t = base + (i - rp) + 5 + struct.unpack_from('<i', d, i + 1)[0]
        if t in src_of:
            calls.append((base + (i - rp), t))
calls.sort()
keys = [c[0] for c in calls]
out = open(sys.argv[1], 'w', newline='\n')
out.write('va\tsize\trel\tsrc\tbest\tstatic\n')
n = collections.Counter()
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    if r['region'] != 'game' or r['status'] != 'near' or not r['best_file'].endswith('.cpp'):
        continue
    va = int(r['va'], 16); size = int(r['size'] or 0); rel = float(r['rel'] or 1)
    if rel > maxrel or va in src_of:
        continue
    lo, hi = bisect.bisect_left(keys, va), bisect.bisect_left(keys, va + size)
    files = collections.OrderedDict()
    for _, t in calls[lo:hi]:
        files[src_of[t]] = files.get(src_of[t], 0) | (t in statics)
    for s, st in files.items():
        out.write('%08X\t%d\t%.3f\t%s\t%s\t%d\n' % (va, size, rel, s, r['best_file'], st))
        n['static' if st else 'plain'] += 1
print(dict(n), 'statics', len(statics))
