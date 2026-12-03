"""What do the remaining rough game functions look like? python work/gx/roughprofile.py
Writes work/gx/roughprofile.tsv, one row per function, and prints summaries by bytes."""
import collections, csv, os, re, statistics as st, subprocess, sys
sys.path.insert(0, 'work/gx')
import compactdis as cd
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')
        if r['region'] == 'game' and r['status'] == 'rough']
by = {r['va'].upper().replace('0X', '').zfill(8): r for r in rows}
vas = ['0x' + v for v in by]
mn = collections.defaultdict(list)
ops = collections.defaultdict(list)
for i in range(0, len(vas), 200):
    t = subprocess.run([sys.executable, 'tools/fdiff.py', 'dis'] + vas[i:i + 200], capture_output=True, text=True, errors='replace').stdout
    cur = None
    for l in t.splitlines():
        m = re.match(r'; ([0-9A-F]{8})-', l)
        if m:
            cur = m.group(1)
            continue
        m = re.match(r'[0-9A-F]{8}\s+[0-9a-f]+\s+(\S+)\s*(.*)', l)
        if m and cur:
            mn[cur].append(m.group(1))
            ops[cur].append(m.group(2))
FP = re.compile(r'^f[a-z0-9]+$')
BR = {'je', 'jne', 'jg', 'jge', 'jl', 'jle', 'ja', 'jae', 'jb', 'jbe', 'js', 'jns', 'jp', 'jnp'}
mac = cd.macnames()
out = []
for v, r in by.items():
    m = mn.get(v, [])
    while m and m[-1] == 'int3':
        m.pop()
    n = max(1, len(m))
    o = ops.get(v, [])
    fp = sum(1 for x in m if FP.match(x))
    simd = sum(1 for x in o if re.search(r'\b[xm]mm\d', x))
    calls = m.count('call')
    vcall = sum(1 for x, y in zip(m, o) if x == 'call' and '[' in y)
    br = sum(1 for x in m if x in BR)
    js = sum(1 for x, y in zip(m, o) if x == 'jmp' and '*4' in y)
    string = sum(1 for x in m if x.startswith('rep') or x in ('movsd', 'stosd', 'movsb', 'scasb', 'cmpsb'))
    eh = sum(1 for y in o if 'fs:' in y)
    if simd:
        kind = 'MMX/SSE'
    elif fp / n > 0.25:
        kind = 'float heavy (over 25%)'
    elif fp / n > 0.05:
        kind = 'some float (5-25%)'
    elif js:
        kind = 'switch'
    elif calls / n > 0.08:
        kind = 'call heavy (over 8%)'
    elif br / n > 0.12:
        kind = 'branchy'
    else:
        kind = 'plain integer'
    name = mac.get(int(v, 16), '')
    cls = name.split('::')[0] if '::' in name else ''
    out.append(dict(va=v, size=int(r['size'] or 0), shape=float(r['shape'] or 1), kind=kind, n=n, fp=fp, simd=simd, calls=calls, vcall=vcall, br=br, js=js, eh=eh, cls=cls, name=name,
                    file=r['best_file'], ccc=r['best_file'].endswith('.c'), triage=r['triage'], kindc=r['kind'], attempts=len((r['attempts'] or '').split(';')), mix=m))
tot = sum(x['size'] for x in out)
with open('work/gx/roughprofile.tsv', 'w', newline='\n') as w:
    for x in out:
        w.write('\t'.join(str(x[k]) for k in ('va', 'size', 'shape', 'kind', 'n', 'fp', 'simd', 'calls', 'vcall', 'br', 'js', 'eh', 'cls', 'triage', 'attempts', 'file')) + '\n')
print('rough', len(out), 'functions', tot, 'B; median', st.median(x['size'] for x in out), 'B, mean %.0f' % st.mean(x['size'] for x in out))


def table(title, key, order=None):
    g = collections.defaultdict(list)
    for x in out:
        g[key(x)].append(x)
    print('\n' + title)
    for k in order or sorted(g, key=lambda k: -sum(y['size'] for y in g[k])):
        if k in g:
            s = sum(y['size'] for y in g[k])
            print('  %-26s %5d fns %8d B %5.1f%%  median shape %.2f  median size %5d' % (k, len(g[k]), s, 100 * s / tot, st.median(y['shape'] for y in g[k]), st.median(y['size'] for y in g[k])))


def sz(x):
    s = x['size']
    return '<64' if s < 64 else '64-127' if s < 128 else '128-255' if s < 256 else '256-511' if s < 512 else '512-1023' if s < 1024 else '1-2K' if s < 2048 else '2-4K' if s < 4096 else '4-16K' if s < 16384 else '16K+'


table('by size', sz, ['<64', '64-127', '128-255', '256-511', '512-1023', '1-2K', '2-4K', '4-16K', '16K+'])


def shp(x):
    s = x['shape']
    return '0.10-0.15' if s < .15 else '0.15-0.20' if s < .2 else '0.20-0.30' if s < .3 else '0.30-0.50' if s < .5 else '0.50-0.75' if s < .75 else '0.75+'


table('by shape', shp, ['0.10-0.15', '0.15-0.20', '0.20-0.30', '0.30-0.50', '0.50-0.75', '0.75+'])
table('by kind of code', lambda x: x['kind'])
table('by source language of the best attempt', lambda x: 'C draft' if x['ccc'] else 'C++')
table('by triage tag', lambda x: x['triage'] or '(none)')
table('by address, 1 MB', lambda x: x['va'][:3] + '00000')
al = collections.Counter()
for x in out:
    al.update({k: 1 for k in ()})
c = collections.Counter()
for x in out:
    for m in x['mix']:
        c[m] += 1
t = sum(c.values())
print('\ninstruction mix over all rough code:', t, 'instructions')
print(' ', ', '.join('%s %.1f%%' % (k, 100 * v / t) for k, v in c.most_common(28)))
fpn = sum(v for k, v in c.items() if FP.match(k))
print('  x87 float %.1f%% of instructions' % (100 * fpn / t))
print('\nfunctions: virtual calls in %d, switch tables in %d, exception frames in %d, mapped to a Mac name %d (%d B)' % (
    sum(1 for x in out if x['vcall']), sum(1 for x in out if x['js']), sum(1 for x in out if x['eh']), sum(1 for x in out if x['name']), sum(x['size'] for x in out if x['name'])))
g = collections.Counter()
n = collections.Counter()
for x in out:
    if x['cls']:
        g[x['cls']] += x['size']
        n[x['cls']] += 1
print('\ntop classes by rough bytes:')
for k, v in g.most_common(22):
    print('  %-40s %4d fns %7d B' % (k[:40], n[k], v))
print('  classes:', len(g), '; top 20 hold %.0f%% of named bytes' % (100 * sum(v for _, v in g.most_common(20)) / max(1, sum(g.values()))))
print('\nlargest:')
for x in sorted(out, key=lambda x: -x['size'])[:14]:
    print('  %s %6d B shape %.2f %-24s %s' % (x['va'], x['size'], x['shape'], x['kind'], x['name'][:50]))
