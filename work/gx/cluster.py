"""Group unmatched functions into families, for dealing whole families to one worker.
    python work/gx/cluster.py [--sim 0.9] -> work/gx/families.tsv, stats on stdout

Tiers (strongest first), on the original's instructions:
  regs   same text with constants masked (same registers, same stack slots)
  mnem   same mnemonic sequence
  fuzzy  mnemonic sequences at least --sim alike (MinHash candidates, then difflib)
Each unmatched function also gets its nearest integrated relative. The backtest
compares past match rates (work/gm*_log.tsv from gm176) with and without one."""
import collections, csv, difflib, glob, hashlib, re, sys
sys.path.insert(0, 'tools')
import var

SIM = float(sys.argv[sys.argv.index('--sim') + 1]) if '--sim' in sys.argv else 0.9
BIG = 6000                       # bytes: longer than this stays out of the comparison
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8'), delimiter='\t')
        if r['region'] in ('game', 'framework') and r['kind'] == 'code' and int(r['size']) <= BIG]
src = {}
for l in open('reconstruction/decompiled.txt', errors='replace'):
    m = re.match(r'([0-9A-Fa-f]{8}) .*\s(src/\S+)\s*$', l)
    if m:
        src[m.group(1).upper()] = m.group(2)
info = {}
for r in rows:
    try:
        ls = var.ref_lines(int(r['va'], 16), int(r['size']))
    except Exception:
        continue
    if len(ls) < 6:              # thunks and stubs: nothing to learn from
        continue
    mn = tuple(l.split()[0] for l in ls if l.split())
    info[r['va']] = dict(r=r, mn=mn, regs=tuple(re.sub(r'0x[0-9a-f]+', 'K', l) for l in ls), n=int(r['size']))
done = [v for v, i in info.items() if i['r']['status'] == 'covered']
left = [v for v, i in info.items() if i['r']['status'] != 'covered']
print('compared: %d unmatched, %d integrated' % (len(left), len(done)))


def key(s):
    return hashlib.md5(' '.join(s).encode()).digest()


parent = {v: v for v in left}
def find(x):
    while parent[x] != x:
        parent[x] = parent[parent[x]]
        x = parent[x]
    return x


tier = {}
nearest = {}
for t, field in (('regs', 'regs'), ('mnem', 'mn')):
    by = collections.defaultdict(list)
    for v in left:
        by[key(info[v][field])].append(v)
    dn = {}
    for v in done:
        dn.setdefault(key(info[v][field]), v)
    for k, vs in by.items():
        if len(vs) > 1:
            for v in vs[1:]:
                parent[find(v)] = find(vs[0])
            for v in vs:
                tier.setdefault(v, t)
        if k in dn:
            for v in vs:
                nearest.setdefault(v, (dn[k], 1.0, t))
print('after exact tiers: %d functions in a family; %d have an integrated twin' % (len(tier), len(nearest)))

# fuzzy: MinHash over mnemonic 4-grams, bands of 3 of 12 hashes
SEEDS = [hashlib.md5(str(i).encode()).digest()[:4] for i in range(12)]
def minhash(mn):
    grams = {' '.join(mn[i:i + 4]) for i in range(max(1, len(mn) - 3))}
    return [min(hashlib.md5(s + g.encode()).digest()[:6] for g in grams) for s in SEEDS]
sig = {v: minhash(i['mn']) for v, i in info.items() if len(i['mn']) >= 8}
buckets = collections.defaultdict(list)
for v, s in sig.items():
    for b in range(4):
        buckets[(b, b''.join(s[b * 3:b * 3 + 3]))].append(v)
pairs = set()
for vs in buckets.values():
    if 1 < len(vs) <= 60:
        for i, a in enumerate(vs):
            for b in vs[i + 1:]:
                pairs.add((a, b) if a < b else (b, a))
print('fuzzy candidates: %d pairs' % len(pairs))
for a, b in pairs:
    x, y = info[a], info[b]
    la, lb = (a in parent), (b in parent)
    if not (la or lb) or min(len(x['mn']), len(y['mn'])) < SIM * max(len(x['mn']), len(y['mn'])):
        continue
    sm = difflib.SequenceMatcher(None, x['mn'], y['mn'], autojunk=False)
    if sm.quick_ratio() < SIM:
        continue
    s = sm.ratio()
    if s < SIM:
        continue
    if la and lb:
        parent[find(a)] = find(b)
        tier.setdefault(a, 'fuzzy')
        tier.setdefault(b, 'fuzzy')
    else:
        v, d = (a, b) if la else (b, a)
        if v not in nearest or nearest[v][1] < s:
            nearest[v] = (d, round(s, 3), 'fuzzy')

fam = collections.defaultdict(list)
for v in left:
    fam[find(v)].append(v)
fams = {k: vs for k, vs in fam.items() if len(vs) > 1}
ids = {k: 'F%04d' % i for i, k in enumerate(sorted(fams, key=lambda k: -len(fams[k])))}
with open('work/gx/families.tsv', 'w', newline='\n', encoding='utf-8') as w:
    w.write('va\tsize\tstatus\tfamily\ttier\tnearest_va\tnearest_sim\tnearest_file\tname\n')
    for v in left:
        i = info[v]; f = ids.get(find(v), ''); ne = nearest.get(v)
        w.write('\t'.join([v, str(i['n']), i['r']['status'], f, tier.get(v, '') if f else '',
                           ne[0] if ne else '', str(ne[1]) if ne else '', src.get(ne[0], '') if ne else '',
                           i['r']['name'][:60]]) + '\n')

B = lambda vs: sum(info[v]['n'] for v in vs)
inf = [v for vs in fams.values() for v in vs]
print('families: %d, holding %d functions (%d B) of %d; largest %s' % (
    len(fams), len(inf), B(inf), len(left), sorted((len(v) for v in fams.values()), reverse=True)[:8]))
for t in ('regs', 'mnem', 'fuzzy'):
    vs = [v for v in inf if tier.get(v) == t]
    print('  %-5s %5d functions %8d B' % (t, len(vs), B(vs)))
print('with an integrated relative: %d (%d B); of those in a family or not, by kind: %s' % (
    len(nearest), B(nearest), collections.Counter(x[2] for x in nearest.values()).most_common()))
reach = set(inf) | set(nearest)
print('reachable by reuse (family or relative): %d functions, %d B; %d seeds needed (families with no relative)' % (
    len(reach), B(reach), sum(1 for vs in fams.values() if not any(v in nearest for v in vs))))

# backtest: did a relative help? (past workers, gm176 on; relatives among what is integrated now)
base = collections.Counter(); hit = collections.Counter()
allnear = {}
for a, b in pairs:
    x, y = info[a], info[b]
    if min(len(x['mn']), len(y['mn'])) < SIM * max(len(x['mn']), len(y['mn'])):
        continue
    sm = difflib.SequenceMatcher(None, x['mn'], y['mn'], autojunk=False)
    if sm.quick_ratio() >= SIM and sm.ratio() >= SIM:
        allnear.setdefault(a, set()).add(b)
        allnear.setdefault(b, set()).add(a)
for f in glob.glob('work/gm*_log.tsv'):
    if int(re.search(r'gm(\d+)', f).group(1)) < 176:
        continue
    for l in open(f, errors='replace'):
        c = l.rstrip('\n').split('\t')
        if len(c) < 5 or c[0] not in info or re.search('not attempted', l, re.I):
            continue
        g = 'has relative' if c[0] in allnear else 'no relative'
        base[g] += 1
        hit[g] += c[4].lower().startswith('match')
for g in base:
    print('backtest %-13s attempted %4d matched %4d (%.0f%%)' % (g, base[g], hit[g], 100 * hit[g] / base[g]))
