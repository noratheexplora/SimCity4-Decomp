"""Second-pass lists: rough game functions already attempted, whose relative (score 0.6+) came from a
list later than their last attempt, so that the worker had not seen it.
python work/gx/mkpro2.py <first_n> <count> [per=20] [maxbytes=5000] [--dry]
Relatives decide results (gm391-397 without: 39%, none exact; gm398-402 with: 77%, 34% exact)."""
import collections, csv, glob, os, re, sys
first, count = int(sys.argv[1]), int(sys.argv[2])
DRY = '--dry' in sys.argv
args = [x for x in sys.argv[1:] if x != '--dry']
per = int(args[2]) if len(args) > 2 else 20
maxb = int(args[3]) if len(args) > 3 else 5000
last = {}
for f in glob.glob('work/gx/gm_gm*.tsv'):
    m = re.search(r'gm_gm(\d+)\.tsv$', f)
    if m:
        for l in open(f, errors='replace'):
            v = l.split('\t')[0].upper()
            if v:
                last[v] = max(last.get(v, 0), int(m.group(1)))
hold = set(open('work/gx/hold.txt').read().upper().split())
for p in ('work/gx/multichunk.tsv',):
    if os.path.exists(p):
        hold |= set(l.split('\t')[0].upper() for l in open(p))
rel = {}
for r in csv.DictReader(open('work/sim/relatives.tsv', errors='replace'), delimiter='\t'):
    v = r['va'].upper()
    if v not in last or float(r['score']) < 0.6:
        continue
    m = re.search(r'/GM(\d+)_', r['relative_src'])
    # first relative newer than the attempt, best score first (the file lists rank 1 first)
    if m and int(m.group(1)) > last[v] and v not in rel:
        rel[v] = (float(r['score']), r['relative_src'].replace('reconstruction/', '', 1))
rows = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    va = r['va'].upper().replace('0X', '').zfill(8)
    if r['region'] != 'game' or r['status'] != 'rough' or va in hold or va not in rel or not r['best_file']:
        continue
    size = int(r['size'] or 0)
    if not 16 <= size <= 1024 or int(va, 16) % 16 or 'usercall' in r['triage'] or 0x830000 <= int(va, 16) < 0x870000:
        continue
    rows.append((va, size, r['best_file'], float(r['shape'] or 1), float(r['rel'] or 1), r['triage'], '', rel[va][1], rel[va][0]))
rows.sort(key=lambda x: (x[8] < 0.7, round(x[3] / 0.05), x[1]))
print(len(rows), 'candidates,', sum(x[1] for x in rows), 'B')
out, cur, curb = [], [], 0
for x in rows:
    if cur and (len(cur) >= per or curb + x[1] > maxb):
        out.append(cur)
        cur, curb = [], 0
    if len(out) >= count:
        break
    cur.append(x)
    curb += x[1]
if cur and len(out) < count:
    out.append(cur)
for k, c in enumerate(out):
    print('gm%d: %d functions, %d B, shape %.2f-%.2f, score %.2f-%.2f' % (first + k, len(c), sum(x[1] for x in c),
          min(x[3] for x in c), max(x[3] for x in c), min(x[8] for x in c), max(x[8] for x in c)))
    if not DRY:
        with open('work/gx/gm_gm%d.tsv' % (first + k), 'w', newline='\n') as w:
            for x in c:
                w.write('\t'.join(str(v) for v in (x[0], x[1], x[2], '%.3f' % x[3], '%.3f' % x[4], x[5], x[6], x[7])) + '\n')
