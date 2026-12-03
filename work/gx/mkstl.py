"""Lists of functions whose Mac/OpenSC4 name is an STL instantiation, one container
per list: python work/gx/mkstl.py <first_n> <count> <per>   (skips done / in-flight)"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import collections, csv, glob, os, re, sys
first, count, per = map(int, sys.argv[1:4])
mac = {}
for l in open('work/gx/winmac.tsv', errors='replace'):
    c = l.rstrip('\n').split('\t')
    if len(c) >= 3:
        mac[c[0].upper()] = (c[2], c[1])
try:
    for l in list(open(_ROOT + '/external/alt/OpenSC4/re/names_windows.tsv', encoding='utf-8'))[1:]:
        c = l.rstrip('\n').split('\t')
        if len(c) >= 2:
            mac.setdefault(c[0].upper(), (c[1], 'osc'))
except OSError:
    pass
done = set(l.strip().upper() for l in open('work/gx/mmx.txt') if l.strip())
for f in glob.glob('dec/*_m.cpp') + glob.glob('dec/gxm_*'):
    done |= set(v.upper() for v in re.findall(r'(?:\.text\$|@place )([0-9A-Fa-f]{8})', open(f, errors='replace').read()))
finished = set(l.split('\t')[0] for l in open('work/worker_ledger.tsv', errors='replace'))
worked = collections.Counter()
for f in glob.glob('work/gx/gm_gm*.tsv'):
    n = int(re.search(r'gm_gm(\d+)', f).group(1))
    vas = [l.split('\t')[0].upper() for l in list(open(f, errors='replace'))[1:]]
    if 'gm%d' % n not in finished:
        done.update(vas)
    else:
        worked.update(vas)
groups = collections.defaultdict(list)
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8'), delimiter='\t'):
    va = r['va']
    if r['region'] != 'game' or r['status'] == 'covered' or r['kind'] != 'code' or va in done:
        continue
    n = mac.get(va, ('', ''))[0]
    m = re.match(r'(?:std|_STL)::(\w+)|__gnu_cxx::(\w+)', n)
    if m:
        groups[m.group(1) or m.group(2)].append((worked[va], int(r['size']), va, r, n))
for g in groups.values():
    g.sort(key=lambda x: x[:2])
order = sorted(groups, key=lambda k: -len(groups[k]))
print({k: len(groups[k]) for k in order})
lists = []
for k in order:
    g = groups[k]
    while g and len(lists) < count:
        lists.append((k, g[:per]))
        g = g[per:]
for i, (k, g) in enumerate(lists):
    with open('work/gx/gm_gm%d.tsv' % (first + i), 'w', newline='\n') as w:
        w.write('va\tsize\tfile\tstrict\trel\tmac_name\tmac_addr\tfamily\trelative_src\n')
        for t, s, va, r, n in g:
            w.write('\t'.join([va, str(s), r['best_file'], r['score'], r['rel'], n, mac[va][1], 'stl_' + k, '']) + '\n')
    print('gm%d %s %d functions, %d already attempted' % (first + i, k, len(g), sum(1 for x in g if x[0])))
