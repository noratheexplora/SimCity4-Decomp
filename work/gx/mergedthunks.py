"""Functions in the table that are really a short thunk followed by their own body: the
jump target inside the function has no start of its own. Read-only. python work/gx/mergedthunks.py"""
import collections, csv, struct
d = open('work/reference.exe', 'rb').read()
rows = list(csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'))
starts = sorted(int(r['va'], 16) for r in rows)
sset = set(starts)
res = collections.defaultdict(list)
for r in rows:
    if r['status'] in ('covered',) or r['region'] == 'library':
        continue
    va = int(r['va'], 16)
    size = int(r['size'] or 0)
    o = va - 0x400000
    b = d[o:o + 16]
    if b[:3] == b'\x2b\x49\xfc' and b[3] == 0xe9:
        k, t = 'vtordisp', va + 8 + struct.unpack_from('<i', b, 4)[0]
    elif b[0] == 0xe9 and size > 5:
        k, t = 'jmp', va + 5 + struct.unpack_from('<i', b, 1)[0]
    elif b[:3] in (b'\x83\xe9\x04', b'\x83\xe9\x08', b'\x83\xe9\x0c', b'\x83\xe9\x10') and b[3] == 0xe9:
        k, t = 'sub ecx', va + 8 + struct.unpack_from('<i', b, 4)[0]
    else:
        continue
    if va < t < va + size and t not in sset:
        res[(k, r['region'], r['status'])].append((va, t, size))
for k, v in sorted(res.items()):
    print(k, len(v), 'bytes', sum(x[2] for x in v), [hex(x[0]) for x in v[:4]])
with open('work/gx/mergedthunks.tsv', 'w', newline='\n') as w:
    w.write('va\tbody\tkind\tregion\tstatus\tsize\n')
    for k, v in res.items():
        for a, t, s in v:
            w.write('%08X\t%08X\t%s\t%s\t%s\t%d\n' % (a, t, k[0], k[1], k[2], s))
