"""Function-table entries that are not functions: an unaligned start that the previous function's
code runs straight through. They cut the previous function short, so its grade compares against
only part of it (gm583: 00786F62 inside 00786690). Study only; edits nothing.
python work/gx/phantom.py -> work/gx/phantom.tsv (start, previous, why, previous_size_listed, true_size_guess)"""
import csv, re, sys
sys.path.insert(0, 'tools')
sys.path.insert(0, 'work/gx')
import capstone
import compactdis as cd
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
s = sorted(int(l.split('\t')[0], 16) for l in open('work/functions_all.tsv') if re.match(r'[0-9A-Fa-f]{8}\t', l))
status = {}
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    status[int(r['va'], 16)] = (r['status'], r['region'], r['kind'])
TERM = ('ret', 'retn', 'retf', 'jmp', 'int3', 'hlt')
out = []
for i, v in enumerate(s):
    if not 0x407000 <= v < 0x870000 or v % 16 == 0 or i == 0:
        continue
    p = s[i - 1]
    d = cd.b_at(p, v - p + 16)
    if not d:
        continue
    last, boundary = None, False
    for a, n, m, o in md.disasm_lite(d, p):
        if a == v:
            boundary = True
            break
        if a > v:
            break
        last = m
    if not boundary:
        out.append(('%08X' % v, '%08X' % p, 'mid-instruction', v - p))
    elif last not in TERM:
        out.append(('%08X' % v, '%08X' % p, 'falls through', v - p))
with open('work/gx/phantom.tsv', 'w', newline='\n') as w:
    for x in out:
        w.write('\t'.join(str(c) for c in x) + '\n')
print(len(out), 'of the unaligned starts look like phantoms')
for k in ('mid-instruction', 'falls through'):
    g = [x for x in out if x[2] == k]
    prev = [status.get(int(x[1], 16), ('?',) * 3) for x in g]
    print(' ', k, len(g), 'previous-function grades:', {st: sum(1 for q in prev if q[0] == st) for st in set(q[0] for q in prev)})
for x in out[:10]:
    print(x, status.get(int(x[0], 16), ('?',))[0])
