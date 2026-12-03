"""Feature census of unmatched game functions (14 Nov): bytes by feature, to rank research directions."""
import csv, re, sys, collections
sys.path.insert(0, 'tools')
import var
st_ok = ('near', 'draft')
feat = collections.defaultdict(lambda: [0, 0])
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='latin-1'), delimiter='\t')
        if r['region'] == 'game' and r['kind'] == 'code' and r['status'] in st_ok]
for r in rows:
    n = int(r['size'] or 0)
    if n < 16:
        continue
    try:
        ls = var.ref_lines(int(r['va'], 16), n)
    except Exception:
        continue
    f = set()
    if any('fs:' in l for l in ls): f.add('eh')
    if any(re.match(r'jmp    dword ptr \[e\w\w\*4', l) or re.match(r'jmp    dword ptr \[R', l) for l in ls): f.add('jumptable')
    fp = sum(1 for l in ls if re.match(r'f[a-z]+ ', l) and not l.startswith('fun'))
    if ls and fp / len(ls) > 0.2: f.add('float')
    if n >= 600: f.add('big600')
    if not f: f.add('plain')
    for k in f:
        feat[(r['status'], k)][0] += 1; feat[(r['status'], k)][1] += n
for (s, k), (c, b) in sorted(feat.items(), key=lambda x: -x[1][1]):
    print('%-6s %-10s %5d fns %8d B' % (s, k, c, b))
