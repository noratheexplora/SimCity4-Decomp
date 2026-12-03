"""Callee families (23 Nov): helper VA -> open game callers (near/draft) + matched/integrated callers as templates.
Ranked by open bytes in families that have >=2 templates. usage: famrank.py [maxcallers=400] -> work/gx/famrank.tsv"""
import csv, re, sys, collections, os
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
MAXC = int(sys.argv[1]) if len(sys.argv) > 1 else 400
rows = {r['va']: r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')}
fam = collections.defaultdict(lambda: [[], []])
for va, r in rows.items():
    if r['region'] != 'game': continue
    for c in set(r['callees'].split()):
        if r['status'] in ('covered', 'match'): fam[c][1].append(va)
        elif r['status'] in ('near', 'draft'): fam[c][0].append(va)
out = []
for c, (op, tp) in fam.items():
    if len(op) + len(tp) > MAXC or len(tp) < 2 or not op: continue
    ob = sum(int(rows[v]['size']) for v in op)
    out.append((ob, c, len(op), len(tp), rows.get(c, {}).get('name', '?')[:70]))
out.sort(reverse=True)
with open('work/gx/famrank.tsv', 'w', newline='\n') as w:
    for x in out: w.write('%s\t%d\t%d\t%d\t%s\n' % (x[1], x[0], x[2], x[3], x[4]))
for x in out[:40]: print(x[1], x[0], 'open', x[2], 'tpl', x[3], x[4])
