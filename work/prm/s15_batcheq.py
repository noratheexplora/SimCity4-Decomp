"""Does a batched cl call give the same code as dec.sh? Compare section bytes for random near files.
Also: does prm's preamble+block extraction + re-render keep the score (the tree printer must not change codegen)?"""
import csv, os, random, re, sys
sys.path.insert(0, 'work/prm'); sys.path.insert(0, 'tools')
import prm
rows = [r for r in csv.DictReader(open('work/prm/diffclass2.tsv'), delimiter='\t') if r['best_file'].endswith('.cpp')]
random.seed(9); random.shuffle(rows)
rows = rows[:300]
c = prm.Compiler('.cpp')
texts, keep = [], []
for r in rows:
    raw = open(r['best_file'], encoding='latin-1', newline='').read().replace('\r\n', '\n')
    if raw.startswith('// flags:'):
        continue
    texts.append(raw); keep.append(r)
same = diff = none = 0
objs = c.compile(texts[:60])
for r, o in zip(keep, objs):
    stem = os.path.splitext(os.path.basename(r['best_file']))[0]
    ref = 'work/%s.obj' % stem
    a = prm.fn_section(o, r['va']) if o else None
    b = prm.fn_section(ref, r['va']) if os.path.exists(ref) else None
    if a is None or b is None:
        none += 1
    elif a == b:
        same += 1
    else:
        diff += 1
print('batch vs dec.sh object: same %d diff %d n/a %d' % (same, diff, none))
# render round trip
sc_same = sc_diff = sc_fail = skip = 0
worse = []
for r in keep[:150]:
    raw = open(r['best_file'], encoding='latin-1', newline='').read()
    sp = prm.split_source(raw, r['va'])
    if not sp:
        skip += 1
        continue
    try:
        t = prm.render(sp, ['b', prm.parse_block(sp[3])])
    except Exception:
        skip += 1
        continue
    o = c.compile([t])[0]
    s = prm.Scorer(r['va']).score(o) if o else None
    if s is None:
        sc_fail += 1
    elif str(s) == r['strict_now']:
        sc_same += 1
    else:
        sc_diff += 1
        worse.append((r['va'], r['strict_now'], s))
print('round trip: same %d different %d nocompile %d skipped %d' % (sc_same, sc_diff, sc_fail, skip), worse[:8])
c.close()
