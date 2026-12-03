"""fndb entries where code carries on after a jump table: a second function the function table missed
(gm563: 00666D00 holds 00667320). multichunk.py finds only those split by ret + int3.
python work/gx/tabtail.py -> work/gx/tabtail.tsv (va, size, table_at, tables_end, tail_bytes, status, shape)"""
import csv, re, struct, sys
sys.path.insert(0, 'work/gx')
sys.path.insert(0, 'tools')
import compactdis as cd
PAT = re.compile(rb'\xff\x24[\x85\x8d\x95\x9d\xad\xb5\xbd](....)', re.S)
IDX = re.compile(rb'\x0f\xb6[\x80-\xbf](....)', re.S)
out = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    if r['region'] != 'game' or r['kind'] != 'code':
        continue
    va, sz = int(r['va'], 16), int(r['size'] or 0)
    if sz < 64:
        continue
    d = cd.b_at(va, sz)
    if not d:
        continue
    first, end = None, 0
    tabs = sorted({struct.unpack('<I', m.group(1))[0] for m in PAT.finditer(d)})
    for t in tabs:
        if not va < t < va + sz:
            continue
        o = t - va
        # table entries run while each is an address inside this function's range
        n = 0
        while o + n * 4 + 4 <= sz and va <= struct.unpack_from('<I', d, o + n * 4)[0] < va + sz:
            n += 1
        first = o if first is None else min(first, o)
        end = max(end, o + n * 4)
    for m in IDX.finditer(d):
        t = struct.unpack('<I', m.group(1))[0]
        if va < t < va + sz and t - va >= (first or 0):
            o = t - va
            e = d.find(b'\xcc', o)
            # an index table is small bytes, each below the case count; stop at the first larger byte
            n = 0
            while o + n < sz and d[o + n] < 64:
                n += 1
            end = max(end, o + n)
    if first is None:
        continue
    tail = sz - end
    # real code after the tables: the first non-padding byte starts on a 16-byte boundary
    rest = d[end:]
    pad = len(rest) - len(rest.lstrip(b'\xcc\x90'))
    start = va + end + pad
    if tail - pad >= 32:
        out.append(('%08X' % va, sz, first, end, tail - pad, r['status'], r['shape'], '%08X' % start, start % 16 == 0))
with open('work/gx/tabtail.tsv', 'w', newline='\n') as w:
    for x in out:
        w.write('\t'.join(str(c) for c in x) + '\n')
al = [x for x in out if x[8]]
print(len(out), 'entries with code after their tables;', len(al), 'of those restart on a 16-byte boundary')
for st in ('rough', 'draft', 'near'):
    g = [x for x in al if x[5] == st]
    print(' ', st, len(g), sum(x[1] for x in g), 'B, of which after the tables', sum(x[4] for x in g))
print('00666D00 found:', [x for x in out if x[0] == '00666D00'])
for x in sorted(al, key=lambda x: -x[4])[:8]:
    print(x)
