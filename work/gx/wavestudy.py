"""Where single-function lists spend tokens, and what workers keep writing by hand.
python work/gx/wavestudy.py [first] [last]"""
import collections, csv, glob, os, re, statistics as st, sys
a, b = int(sys.argv[1]) if len(sys.argv) > 1 else 472, int(sys.argv[2]) if len(sys.argv) > 2 else 520
use = {}
head = None
for l in open('work/worker_usage.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if c[0].startswith('gm') and len(c) > 9:
        use[c[0]] = c
print('usage columns (first row):', open('work/worker_usage.tsv', errors='replace').readline().strip()[:150])
rows = []
for n in range(a, b + 1):
    t = 'work/gx/gm_gm%d.tsv' % n
    lg = 'work/gm%d_log.tsv' % n
    if not os.path.exists(t) or not os.path.exists(lg) or 'gm%d' % n not in use:
        continue
    ls = [l.split('\t') for l in open(t) if l.strip()]
    if len(ls) != 1:
        continue
    size = int(ls[0][1])
    shape = float(ls[0][3] or 1)
    src = ls[0][2]
    g = open(lg).read().split('\n')[0].split('\t')
    grade, att = g[3], int(g[4])
    u = use['gm%d' % n]
    pk = 'work/bt/gm%d_packet.txt' % n
    pkt = os.path.getsize(pk) if os.path.exists(pk) else 0
    # packet sections
    sec = collections.Counter()
    cur = 'head'
    if pkt:
        for l in open(pk, encoding='utf-8', errors='replace'):
            if l.startswith('--- original'):
                cur = 'original'
            elif l.startswith('--- current source') or l.startswith('--- no C++'):
                cur = 'source'
            elif l.startswith('--- grades'):
                cur = 'diff'
            sec[cur] += len(l)
    rows.append(dict(n=n, size=size, shape=shape, c=src.endswith('.c'), grade=grade, att=att, turns=int(u[2]), tok=int(u[8] if len(u) > 8 else 0), out=int(u[6] if len(u) > 6 else 0), pkt=pkt, sec=sec))
print('%d single-function lists' % len(rows))
for r in rows[:50]:
    print('gm%d %5dB sh %.2f %s %-5s att %d turns %2d raw %6d out %6d pkt %6d orig %6d src %6d diff %6d  %5.1f/B' % (r['n'], r['size'], r['shape'], 'C ' if r['c'] else '  ', r['grade'], r['att'], r['turns'], r['tok'], r['out'], r['pkt'], r['sec']['original'], r['sec']['source'], r['sec']['diff'], r['tok'] / r['size']))
if rows:
    tot = sum(r['pkt'] for r in rows)
    print('packet share: original %.0f%%, source %.0f%%, diff %.0f%%' % tuple(100 * sum(r['sec'][k] for r in rows) / tot for k in ('original', 'source', 'diff')))
    print('median turns', st.median(r['turns'] for r in rows), 'attempts', st.median(r['att'] for r in rows))
    for lab, f in (('1 attempt', lambda r: r['att'] == 1), ('2', lambda r: r['att'] == 2), ('3+', lambda r: r['att'] >= 3)):
        g = [r for r in rows if f(r)]
        if g:
            print(' %s: %d lists, %.1f raw/B, moved %d of %d' % (lab, len(g), sum(r['tok'] for r in g) / sum(r['size'] for r in g), sum(1 for r in g if r['grade'] != 'rough'), len(g)))
    for lab, f in (('C draft', lambda r: r['c']), ('C++ draft', lambda r: not r['c'])):
        g = [r for r in rows if f(r)]
        if g:
            print(' %s: %d lists, %.1f raw/B, moved %d of %d' % (lab, len(g), sum(r['tok'] for r in g) / sum(r['size'] for r in g), sum(1 for r in g if r['grade'] != 'rough'), len(g)))
# what do workers write by hand, again and again?
pat = collections.Counter()
checks = {
    'string struct with inline ctor/dtor': r'struct\s+\w*[Ss]tr(ing)?\w*\s*\{[^}]*(__forceinline|inline)?[^}]*~',
    'vector struct': r'struct\s+\w*[Vv]ec\w*\s*\{',
    'dummy virtual macro': r'#define\s+\w+.*virtual\s+void',
    '__forceinline': r'__forceinline',
    'volatile': r'\bvolatile\b',
    'smart pointer struct': r'struct\s+\w*(Ref|Ptr|Smart)\w*\s*\{',
    'list/hash node struct': r'struct\s+\w*(Node|Bucket|List|Hash)\w*\s*\{',
    'goto': r'\bgoto\b',
    'intrinsic pragma': r'#pragma intrinsic',
    'align(8)': r'align\(8\)',
    'float virtual': r'virtual\s+(float|double)',
    'switch': r'\bswitch\b',
}
files = sum((glob.glob('work/bt/gm%d_r*.txt' % n) for n in range(446, 520)), [])
seen = 0
for f in files:
    t = open(f, encoding='latin-1', errors='replace').read()
    seen += 1
    for k, p in checks.items():
        if re.search(p, t):
            pat[k] += 1
print('in', seen, 'round files:', pat.most_common())
