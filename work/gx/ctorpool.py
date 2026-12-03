"""Constructor/destructor-shaped unmatched game functions (14 Nov): the original stores a vtable
(`mov dword ptr [reg(+off)], R`) and does at least 3 member stores. The VPTR ORDER RULE (gm1261) plus
real classes match these cheaply. -> work/gx/ctor_<status>.txt (VA per line, small first)"""
import csv, glob, re, sys
sys.path.insert(0, 'tools')
import var
VPS = re.compile(r'^mov    dword ptr \[e[a-z]{2}( \+ 0x[0-9a-f]+)?\], R$')
ST = re.compile(r'^mov    (byte|word|dword) ptr \[e[a-z]{2}( \+ 0x[0-9a-f]+)?\], ')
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
    if not 16 <= n <= 500:
        continue
    try:
        ls = var.ref_lines(int(va, 16), n)
    except Exception:
        continue
    v = sum(1 for l in ls if VPS.match(l))
    s = sum(1 for l in ls if ST.match(l))
    if v >= 1 and s >= v + 3:
        out.setdefault(r['status'], []).append((n, va))
for st, xs in out.items():
    xs.sort()
    open('work/gx/ctor_%s.txt' % st, 'w').write(''.join('%s\n' % va for _, va in xs))
    print(st, len(xs), sum(n for n, _ in xs), 'B')
