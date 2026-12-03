"""Framework lists for batch-turn workers: python work/gx/mkfw.py <N> rel|tiny [per=20] [maxbytes=5000] [--dry]
rel: rough functions with a relative of 0.6+, strongest first. tiny: no relative, under 128 B, smallest first.
Old-compiler (Miles, T2K) and register-argument functions are left out."""
import csv, os, sys
n, mode = int(sys.argv[1]), sys.argv[2]
DRY = '--dry' in sys.argv
args = [x for x in sys.argv[3:] if x != '--dry']
per = int(args[0]) if args else 20
maxb = int(args[1]) if len(args) > 1 else 5000
DEALT = 'work/gx/fw_dealt.txt'
dealt = set(open(DEALT).read().split()) if os.path.exists(DEALT) else set()
hold = set(open('work/gx/hold.txt').read().upper().split())
rel = {}
for r in csv.DictReader(open('work/sim/relatives_fw.tsv', errors='replace'), delimiter='\t'):
    if r['rank'] == '1' and float(r['score']) >= 0.6:
        rel[r['va'].upper()] = (float(r['score']), r['relative_src'].replace('reconstruction/', '', 1))
rows = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    va = r['va'].upper().replace('0X', '').zfill(8)
    if r['region'] != 'framework' or r['status'] != 'rough' or r['kind'] != 'code' or va in dealt or va in hold or not r['best_file']:
        continue
    t = r['triage'] or ''
    size = int(r['size'] or 0)
    if any(x in t for x in ('old-compiler', 't2k', 'usercall')) or not 16 <= size <= 1024 or int(va, 16) % 16:
        continue
    if mode == 'rel' and va in rel:
        rows.append((-rel[va][0], float(r['shape'] or 1), size, va, r))
    elif mode == 'tiny' and va not in rel and size < 128:
        rows.append((size, float(r['shape'] or 1), size, va, r))
rows.sort(key=lambda x: x[:4])
print(len(rows), 'candidates,', sum(x[2] for x in rows), 'B')
pick, b = [], 0
for x in rows:
    if pick and (len(pick) >= per or b + x[2] > maxb):
        break
    pick.append(x)
    b += x[2]
print('gm%d: %d functions, %d B' % (n, len(pick), b))
if not DRY and pick:
    with open('work/gx/gm_gm%d.tsv' % n, 'w', newline='\n') as w, open(DEALT, 'a') as d:
        for k, sh, size, va, r in pick:
            w.write('\t'.join((va, str(size), r['best_file'], r['shape'], r['rel'] or '1', r['triage'], '', rel.get(va, (0, ''))[1])) + '\n')
            d.write(va + '\n')
