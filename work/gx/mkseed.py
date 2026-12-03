"""Seed lists: one seed function and the rough functions most like it, from work/sim/seeds.tsv.
The worker solves the seed, then carries its shape to the others; once integrated it is a relative too.
python work/gx/mkseed.py <first_n> <count> [per=20] [maxbytes=6000] [--dry]
The raster range is left out: its register allocation stays off whatever the source."""
import csv, os, sys
first, count = int(sys.argv[1]), int(sys.argv[2])
DRY = '--dry' in sys.argv
args = [x for x in sys.argv[1:] if x != '--dry']
per = int(args[2]) if len(args) > 2 else 20
maxb = int(args[3]) if len(args) > 3 else 6000
DEALT = 'work/gx/seed_dealt.txt'
dealt = set(open(DEALT).read().split()) if os.path.exists(DEALT) else set()
hold = set(open('work/gx/hold.txt').read().upper().split())
if os.path.exists('work/gx/multichunk.tsv'):
    hold |= set(l.split('\t')[0].upper() for l in open('work/gx/multichunk.tsv'))
fn = {}
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    fn[r['va'].upper().replace('0X', '').zfill(8)] = r
raster = lambda v: 0x823000 <= int(v, 16) < 0x870000
usable = lambda v: v in fn and v not in hold and v not in dealt and fn[v]['status'] == 'rough' and fn[v]['best_file'] \
    and not raster(v) and int(v, 16) % 16 == 0 and 16 <= int(fn[v]['size'] or 0) <= 1024
seeds = []
for r in csv.DictReader(open('work/sim/seeds.tsv'), delimiter='\t'):
    if usable(r['va']):
        seeds.append((r['va'], [m for m in r['members'].split() if usable(m) and m != r['va']]))
seeds = sorted((s for s in seeds if len(s[1]) >= 3), key=lambda s: -len(s[1]))
print(len(seeds), 'usable seeds outside the raster range, helping', sum(len(m) for s, m in seeds), 'functions,',
      sum(int(fn[x]['size'] or 0) for s, m in seeds for x in m), 'B')
n = 0
used = set()
for s, ms in seeds:
    if n >= count:
        break
    ms = [m for m in ms if m not in used]
    if s in used or len(ms) < 3:
        continue
    pick, b = [s], int(fn[s]['size'])
    for m in sorted(ms, key=lambda x: int(fn[x]['size'])):
        if len(pick) >= per or b + int(fn[m]['size']) > maxb:
            break
        pick.append(m)
        b += int(fn[m]['size'])
    used |= set(pick)
    print('gm%d: seed %s (%s B), %d functions, %d B' % (first + n, s, fn[s]['size'], len(pick), b))
    if not DRY:
        with open('work/gx/gm_gm%d.tsv' % (first + n), 'w', newline='\n') as w, open(DEALT, 'a') as d:
            for v in pick:
                r = fn[v]
                w.write('\t'.join((v, r['size'], r['best_file'], r['shape'], r['rel'] or '1', r['triage'], 'S' + s, '')) + '\n')
                d.write(v + '\n')
    n += 1
