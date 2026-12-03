"""Pick the next fix-mode near list: near, 1-3 genuine regions, <=120 genuine bytes, size 60-2500,
not proven EQUIV, not usercall, not in an earlier nm_ list. usage: nmsel.py <idx> [n=12]"""
import csv, glob, re, sys, os
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
idx = int(sys.argv[1]); N = int(sys.argv[2]) if len(sys.argv) > 2 else 12
fd = {r['va'].upper(): r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')}
done = set()
for f in glob.glob('work/gx/nm_*'):
    if re.fullmatch(r'nm_\d+', os.path.basename(f)): done |= set(open(f).read().split())
led = {r['va']: r for r in csv.DictReader(open('work/eq/ledger.tsv'), delimiter='\t')}
c = []
for l in open('work/gx/nqtri.tsv'):
    p = l.rstrip('\n').split('\t')
    if len(p) < 3: continue
    m = re.search(r'genuine (\d+)\) diff_bytes \d+ genuine_bytes (\d+)', p[2])
    if not m: continue
    va, g, gb = p[0].upper(), int(m.group(1)), int(m.group(2))
    r = fd.get(va, {})
    if va in done or not (1 <= g <= 3 and gb <= 120): continue
    if r.get('status') != 'near' or r.get('region') != 'game': continue
    sz = int(r.get('size') or 0)
    if not 60 <= sz <= 2500: continue
    if led.get(va, {}).get('status') == 'EQUIV': continue
    if 'usercall' in open(r['best_file'], encoding='utf-8', errors='replace').read() if os.path.exists(r.get('best_file', '')) else True: continue
    c.append((g, gb, sz, va))
c.sort()
print(len(c), 'candidates', sum(x[2] for x in c), 'B')
with open('work/gx/nm_%d' % idx, 'w', newline='\n') as w:
    for x in c[:N]: w.write(x[3] + '\n')
print('nm_%d' % idx, [x[3] for x in c[:N]])
