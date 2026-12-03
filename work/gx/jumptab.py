"""How much of each rough game function is jump-table data decoded as instructions?
A table reached by `jmp [reg*4 + X]` or `mov/movzx [reg + X]` with X inside the function.
python work/gx/jumptab.py  -> work/gx/jumptab.tsv (va, size, table_offset, tail_bytes, shape)"""
import csv, re, subprocess, sys
sys.path.insert(0, 'tools')
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8'), delimiter='\t')
        if r['region'] == 'game' and r['status'] == 'rough' and r['kind'] == 'code' and int(r['size'] or 0) >= 64]
vas = ['0x' + r['va'].upper().replace('0X', '').zfill(8) for r in rows]
by = {v[2:]: r for v, r in zip(vas, rows)}
pat = re.compile(r'(?:jmp\s+dword ptr \[\w+\*4 \+ 0x([0-9a-f]+)\]|(?:mov|movzx|mov\s+\w+,)\s*.*\[\w+ \+ 0x([0-9a-f]{6})\])')
pat2 = re.compile(r'jmp\s+dword ptr \[\w+\*4 \+ 0x([0-9a-f]+)\]|byte ptr \[\w+ \+ 0x([0-9a-f]{6})\]')
out = []
for i in range(0, len(vas), 200):
    t = subprocess.run([sys.executable, 'tools/fdiff.py', 'dis'] + vas[i:i + 200], capture_output=True, text=True, errors='replace').stdout
    cur = None
    for l in t.splitlines():
        m = re.match(r'; ([0-9A-F]{8})-', l)
        if m:
            cur = m.group(1)
            first = None
            continue
        if not cur or cur not in by:
            continue
        va, size = int(cur, 16), int(by[cur]['size'] or 0)
        m = pat2.search(l)
        if m:
            x = int(m.group(1) or m.group(2), 16)
            if va < x < va + size:
                r = by[cur]
                out.append((cur, size, x - va, size - (x - va), r['shape']))
                cur = None
best = {}
for x in out:
    if x[0] not in best or x[2] < best[x[0]][2]:
        best[x[0]] = x
with open('work/gx/jumptab.tsv', 'w', newline='\n') as w:
    for x in best.values():
        w.write('\t'.join(map(str, x)) + '\n')
tot = sum(int(r['size'] or 0) for r in rows)
print('rough functions', len(rows), tot, 'B; with a table inside', len(best), sum(x[1] for x in best.values()), 'B; table tail', sum(x[3] for x in best.values()), 'B')
near = [x for x in best.values() if float(x[4] or 1) < 0.25]
print('of those, shape under 0.25:', len(near), sum(x[1] for x in near), 'B')
