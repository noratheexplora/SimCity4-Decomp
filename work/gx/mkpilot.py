"""Family-dealing pilot lists gm238-gm240, one per case:
  gm238 F0000: one big same-shape family with an integrated relative (all members)
  gm239 20 functions over 3-5 mid-size families (128 B+) with integrated relatives
  gm240 20 members of one family with NO relative: must solve a seed, then reuse"""
import collections, csv
F = list(csv.DictReader(open('work/gx/families.tsv', encoding='utf-8'), delimiter='\t'))
db = {r['va']: r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8'), delimiter='\t')}
mac = {}
for l in open('work/gx/winmac.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if len(c) >= 3:
        mac[c[0].upper()] = (c[2], c[1])
fam = collections.defaultdict(list)
for r in F:
    if r['family'] and db[r['va']]['region'] == 'game':
        fam[r['family']].append(r)
med = lambda v: sorted(int(x['size']) for x in v)[len(v) // 2]
has = lambda v: any(x['nearest_file'] for x in v)
a = fam['F0000']
mid = sorted((v for k, v in fam.items() if k != 'F0000' and has(v) and 128 <= med(v) <= 400 and 4 <= len(v) <= 12),
             key=lambda v: -len(v))
b = []
for v in mid:
    if len(b) >= 20:
        break
    b += v[:20 - len(b)]
seeds = sorted((v for v in fam.values() if not has(v) and 20 <= len(v) and med(v) <= 400), key=lambda v: med(v))
c = seeds[0][:20]


def write(n, rows):
    with open('work/gx/gm_gm%d.tsv' % n, 'w', newline='\n') as w:
        w.write('va\tsize\tfile\tstrict\trel\tmac_name\tmac_addr\tfamily\trelative_src\n')
        for r in rows:
            d = db[r['va']]
            m = mac.get(r['va'], ('', ''))
            w.write('\t'.join([r['va'], r['size'], d['best_file'], d['score'], d['rel'], m[0], m[1], r['family'],
                               r['nearest_file']]) + '\n')
    print('gm%d: %d functions, families %s, sizes %d-%d, tiers %s, with relative %d' % (
        n, len(rows), dict(collections.Counter(r['family'] for r in rows)),
        min(int(r['size']) for r in rows), max(int(r['size']) for r in rows),
        dict(collections.Counter(r['tier'] for r in rows)), sum(1 for r in rows if r['nearest_file'])))


write(238, a)
write(239, b)
write(240, c)
print('gm240 first names:', [db[r['va']]['name'][:40] for r in c[:3]])
