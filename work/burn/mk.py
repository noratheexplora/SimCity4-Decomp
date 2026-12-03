"""Burndown data: integrated game functions/bytes by the mtime of their reconstruction/src file.
Writes work/burn/daily.tsv. Usage: python work/burn/mk.py"""
import csv, re, os, collections, datetime
va2src = {}
for l in open('reconstruction/decompiled.txt', encoding='utf-8', errors='replace'):
    m = re.match(r'^([0-9A-Fa-f]{8})\b.*?\s(src/\S+\.(?:cpp|c|cc))\s*$', l)
    if m: va2src.setdefault(m.group(1).upper(), m.group(2))
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t') if r['region'] == 'game']
T = sum(int(r['size'] or 0) for r in rows); N = len(rows)
day_b = collections.Counter(); day_n = collections.Counter(); nosrc = [0, 0]; srcs = set()
for r in rows:
    if r['status'] not in ('covered', 'match'): continue
    sz = int(r['size'] or 0); s = va2src.get(r['va'].upper())
    p = os.path.join('reconstruction', s) if s else None
    if not p or not os.path.exists(p):
        nosrc[0] += 1; nosrc[1] += sz; continue
    srcs.add(p)
    d = datetime.date.fromtimestamp(os.path.getmtime(p)).isoformat()
    day_b[d] += sz; day_n[d] += 1
print('game total', N, 'fns', T, 'B; no src file:', nosrc, 'src files', len(srcs))
with open('work/burn/daily.tsv', 'w', newline='\n') as f:
    f.write('date\tfns_day\tbytes_day\tfns_cum\tbytes_cum\tfns_left\tbytes_left\n')
    cn, cb = nosrc
    f.write('base\t%d\t%d\t%d\t%d\t%d\t%d\n' % (cn, cb, cn, cb, N - cn, T - cb))
    for d in sorted(day_b):
        cn += day_n[d]; cb += day_b[d]
        f.write('%s\t%d\t%d\t%d\t%d\t%d\t%d\n' % (d, day_n[d], day_b[d], cn, cb, N - cn, T - cb))
    print('integrated', cn, cb, '%.2f%%' % (100.0 * cb / T))
