"""Rough functions with the same instruction sequence as another function: one solved source may serve
them all, for no tokens (gm609 and gm610 turned out to be 99% the same 1,854 B).
python work/gx/twins.py [min_size] -> work/gx/twins.tsv (hash, va, size, status, shape, file)"""
import collections, csv, hashlib, re, subprocess, sys
minsize = int(sys.argv[1]) if len(sys.argv) > 1 else 128
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')
        if r['region'] == 'game' and r['kind'] == 'code' and int(r['size'] or 0) >= minsize and r['status'] in ('rough', 'draft', 'near', 'match', 'covered')]
by = {r['va'].upper().replace('0X', '').zfill(8): r for r in rows}
vas = ['0x' + v for v in by]
seq = collections.defaultdict(list)
for i in range(0, len(vas), 200):
    t = subprocess.run([sys.executable, 'tools/fdiff.py', 'dis'] + vas[i:i + 200], capture_output=True, text=True, errors='replace').stdout
    cur = None
    for l in t.splitlines():
        m = re.match(r'; ([0-9A-F]{8})-', l)
        if m:
            cur = m.group(1)
            continue
        m = re.match(r'[0-9A-F]{8}\s+[0-9a-f]+\s+(\S+)', l)
        if m and cur:
            seq[cur].append(m.group(1))
groups = collections.defaultdict(list)
for v, s in seq.items():
    while s and s[-1] == 'int3':
        s.pop()
    if s:
        groups[hashlib.md5(' '.join(s).encode()).hexdigest()[:12]].append(v)
out = []
reach, seeded, fn, fns = 0, 0, 0, 0
for h, g in groups.items():
    rough = [v for v in g if by[v]['status'] == 'rough']
    if len(g) < 2 or not rough:
        continue
    for v in g:
        r = by[v]
        out.append((h, v, r['size'], r['status'], r['shape'], r['best_file']))
    solved = len(g) > len(rough)
    b = sum(int(by[v]['size']) for v in rough)
    if solved:
        seeded += b
        fns += len(rough)
    else:
        reach += b - int(by[rough[0]]['size'])
        fn += len(rough) - 1
with open('work/gx/twins.tsv', 'w', newline='\n') as w:
    for x in out:
        w.write('\t'.join(str(c) for c in x) + '\n')
print('measured', len(seq), 'functions of at least', minsize, 'B')
print('rough twins of something already better: %d functions, %d B' % (fns, seeded))
print('rough twins of each other, beyond the first of each group: %d functions, %d B' % (fn, reach))
big = sorted(((sum(int(by[v]['size']) for v in g if by[v]['status'] == 'rough'), len(g), g[0]) for g in groups.values() if len(g) > 1), reverse=True)[:8]
print(big)
