"""Numbers for the status page (23 Nov). -> work/page_data.json"""
import csv, json, collections, re, os
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
T = ['covered', 'match', 'near', 'draft', 'rough', 'scaffold', 'skip']
reg = collections.defaultdict(lambda: collections.Counter()); regn = collections.defaultdict(lambda: collections.Counter())
left = collections.defaultdict(lambda: collections.Counter()); leftn = collections.defaultdict(lambda: collections.Counter())
B = [(0, 100), (100, 300), (300, 1000), (1000, 3000), (3000, 10**9)]
def bucket(s):
    for a, b in B:
        if a <= s < b: return '%d-%s' % (a, b if b < 10**9 else '')
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    g = r['region']; s = int(r['size'] or 0); st = r['status']
    reg[g][st] += s; regn[g][st] += 1
    if st in ('near', 'draft', 'rough', 'scaffold'):
        left[(g, st)][bucket(s)] += s; leftn[(g, st)][bucket(s)] += 1
eq = collections.Counter(); eqn = collections.Counter()
for r in csv.DictReader(open('work/eq/ledger.tsv'), delimiter='\t'):
    eq[r['status']] += int(r['size'] or 0); eqn[r['status']] += 1
tok = collections.Counter(); runs = collections.Counter()
for l in open('work/worker_ledger.tsv', errors='replace'):
    w = l.rstrip('\n').split('\t')
    if len(w) > 2 and not l.startswith('#'):
        try: tok[w[1]] += int(w[2]); runs[w[1]] += 1
        except ValueError: pass
wt = collections.Counter()
for r in csv.DictReader(open('work/worker_usage.tsv'), delimiter='\t'):
    try: wt[r['model'].replace('claude-', '').split('-')[0]] += int(r['weighted'])
    except (ValueError, KeyError): pass
out = {'regions': {g: {t: [reg[g][t], regn[g][t]] for t in T} for g in reg},
       'left': {'%s|%s' % k: {b: [left[k][b], leftn[k][b]] for b in left[k]} for k in left},
       'equiv': {k: [eq[k], eqn[k]] for k in eq}, 'tokens': dict(tok), 'runs': dict(runs), 'weighted': dict(wt)}
json.dump(out, open('work/page_data.json', 'w'), indent=1)
for g in out['regions']:
    tot = sum(v[0] for v in out['regions'][g].values())
    print(g, tot, {t: '%d %.2f%%' % (v[0], 100 * v[0] / tot) for t, v in out['regions'][g].items() if v[0]})
print(out['equiv']); print(out['tokens']); print(out['weighted'])
