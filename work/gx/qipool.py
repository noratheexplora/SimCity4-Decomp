"""QueryInterface-shaped unmatched game functions (14 Nov): >=2 compares of the id argument against
32-bit constants, a store through the out pointer, and a virtual call at [vtbl+4] (AddRef).
The QUERYINTERFACE RULE (gm1317/1318) matches these. -> work/gx/qi_<status>.txt"""
import csv, glob, re, sys
sys.path.insert(0, 'tools')
import var
CMP = re.compile(r'^(cmp|sub)    e[a-z]{2}, R$')
ADDREF = re.compile(r'^call   dword ptr \[e[a-z]{2} \+ 4\]$')
done = set()
for f in glob.glob('work/gx/gm_gm1[2-9][0-9][0-9].tsv'):
    done |= {l.split('\t')[0] for l in open(f)}
for q in glob.glob('work/gx/q_d*.txt'):
    for l in open(q, encoding='latin-1'):
        done |= set(v.upper() for v in re.findall(r'_([0-9A-Fa-f]{8})_m', l))
hold = set(open('work/gx/hold.txt').read().upper().split())
out = {}
for r in csv.DictReader(open('work/fndb.tsv', encoding='latin-1'), delimiter='\t'):
    va = r['va'].upper()
    if r['region'] != 'game' or r['kind'] != 'code' or r['status'] not in ('near', 'draft', 'rough', 'scaffold') or va in done or va in hold:
        continue
    n = int(r['size'] or 0)
    if not 16 <= n <= 300:
        continue
    try:
        ls = var.ref_lines(int(va, 16), n)
    except Exception:
        continue
    if sum(1 for l in ls if CMP.match(l)) >= 1 and any(ADDREF.match(l) for l in ls) and any(l.startswith('ret    8') for l in ls):
        out.setdefault(r['status'], []).append((n, va))
for st, xs in out.items():
    xs.sort()
    open('work/gx/qi_%s.txt' % st, 'w').write(''.join('%s\n' % va for _, va in xs))
    print(st, len(xs), sum(n for n, _ in xs), 'B')
