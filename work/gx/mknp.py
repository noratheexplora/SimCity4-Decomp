"""Near-miss lists: game functions a line or two from exact, with their whole source and current diff.
python work/gx/mknp.py <N> [per=20] [max_score=2]  -> work/gx/gm_gm<N>.tsv, work/bt/gm<N>_packet.txt
Fewest earlier attempts first, then smallest. Sources over 6,000 characters are left out."""
import csv, glob, os, re, subprocess, sys
REGION = os.environ.get('REGION', 'game')
n = int(sys.argv[1])
per = int(sys.argv[2]) if len(sys.argv) > 2 else 20
mx = int(sys.argv[3]) if len(sys.argv) > 3 else 2
GRADE = sys.argv[4] if len(sys.argv) > 4 else 'near'    # or draft
hold = set(open('work/gx/hold.txt').read().upper().split())
done = set()
for f in glob.glob('work/gx/gm_gm*.tsv'):
    if os.path.exists(f + '.np'):
        done |= set(l.split('\t')[0].upper() for l in open(f, errors='replace'))
rows = []
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    va = r['va'].upper().replace('0X', '').zfill(8)
    if r['region'] != REGION or r['kind'] != 'code' or r['status'] != GRADE or va in hold or va in done:
        continue
    try:
        if float(r['score'] or 999) > mx or not r['best_file'] or os.path.getsize(r['best_file']) > 6000:
            continue
    except OSError:
        continue
    # ('attempts' holds the attempts themselves, separated by semicolons)
    rows.append((r['attempts'].count(';') + 1 if r['attempts'] else 0, int(r['size'] or 0), va, r))
rows.sort(key=lambda x: x[:3])
print(len(rows), 'candidates at score <=', mx)
rows = rows[:per]
tsv = 'work/gx/gm_gm%d.tsv' % n
with open(tsv, 'w', newline='\n') as w:
    for a, s, va, r in rows:
        w.write('\t'.join((va, str(s), r['best_file'], r['shape'], r['rel'], r['triage'], '', '')) + '\n')
open(tsv + '.np', 'w').close()
r0 = 'work/bt/gm%d_r0.txt' % n
with open(r0, 'w', encoding='latin-1', newline='\n') as w:
    for a, s, va, r in rows:
        w.write('//@@ %s\n' % va + open(r['best_file'], encoding='latin-1', newline='').read().replace('\r\n', '\n') + '\n')
out = subprocess.run([sys.executable, 'work/gx/bt.py', 'apply', str(n), r0], capture_output=True, text=True, errors='replace').stdout
o = []
for a, s, va, r in rows:
    o.append('=' * 70)
    o.append('FUNCTION %s  %d B  differing lines %s  earlier attempts %d' % (va, s, r['score'], a))
    o.append('--- current source, saved as dec/gm%d_%s.cpp:' % (n, va))
    o.append(open('dec/gm%d_%s.cpp' % (n, va), encoding='latin-1', newline='').read().strip())
o.append('=' * 70)
o.append('--- grades and diffs for the sources above (- original, + yours):')
o.append(out)
p = 'work/bt/gm%d_packet.txt' % n
open(p, 'w', encoding='utf-8', newline='\n').write('\n'.join(o) + '\n')
print(p, os.path.getsize(p), 'bytes,', len(rows), 'functions')
print(out.splitlines()[-1][:120] if out.strip() else 'no output')
print([l[:60] for l in out.splitlines() if 'THIS ROUND' in l])
