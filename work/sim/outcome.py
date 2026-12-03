"""Does similarity to the given relative predict the worker's outcome? Lists gm285 on.
For every logged function: relative_src from the list, closest VA in that file, mnemonic difflib to it,
outcome from the log. -> stdout, work/sim/outcome.tsv"""
import collections, csv, difflib, glob, os, pickle, re, sys
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S

fn = S.load()
sm = S.src_map()
byfile = collections.defaultdict(list)
for v, f in sm.items():
    byfile[f].append(v)
rank = {'match': 3, 'near': 2, 'draft': 1, 'rough': 0}
rows = []
listinfo = {}
for p in glob.glob('work/gx/gm_gm*.tsv'):
    n = int(re.search(r'gm_gm(\d+)', p).group(1))
    if n < 285:
        continue
    lst = {}
    for l in open(p, errors='replace'):
        c = l.rstrip('\n').split('\t')
        if len(c) >= 8:
            lst[c[0].upper()] = dict(size=int(c[1] or 0), shape=float(c[3] or 1), rel=float(c[4] or 1), triage=c[5], fam=c[6], rs=c[7])
    listinfo[n] = lst
    lp = 'work/gm%d_log.tsv' % n
    if not os.path.exists(lp):
        continue
    for l in open(lp, errors='replace'):
        c = re.split(r'\t', l.rstrip('\n'))
        if len(c) < 4:
            c = l.split()
        if len(c) < 4 or c[0].upper() not in lst:
            continue
        va = c[0].upper()
        st = c[3].lower()
        if st not in rank:
            st = 'match' if st.startswith(('match', 'ready', 'identical')) else ('near' if 'near' in st else ('draft' if 'draft' in st else 'rough'))
        note = '\t'.join(c[6:]) if len(c) > 6 else ''
        rows.append(dict(n=n, va=va, st=st, note=note, **lst[va]))
print('lists', len(listinfo), 'logged', len(rows))
for r in rows:
    r['sim'] = None
    r['rva'] = ''
    rs = r['rs'].replace('reconstruction/', '')
    if rs:
        q = fn.get(r['va'])
        if not q:
            continue
        best, bv = 0, ''
        cands = byfile.get(rs, [])[:30]
        for d in cands:
            if d in fn and d != r['va']:
                a, b = q['mn'], fn[d]['mn']
                s = difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()
                if s > best:
                    best, bv = s, d
        r['sim'], r['rva'] = best, bv


def band(s):
    if s is None:
        return 'no relative'
    for t in (.9, .8, .7, .6, .4):
        if s >= t:
            return '%.1f+' % t
    return '<.4'


def table(rs, title):
    print(title)
    by = collections.defaultdict(list)
    for r in rs:
        by[band(r['sim'])].append(r)
    for k in ['no relative', '<.4', '.4+', '.6+', '.7+', '.8+', '.9+', '0.4+', '0.6+', '0.7+', '0.8+', '0.9+']:
        v = by.get(k)
        if not v:
            continue
        c = collections.Counter(x['st'] for x in v)
        n = len(v)
        pro = n - c['rough']
        print('  %-12s n=%4d promoted %3.0f%%  near+ %3.0f%%  match %3.0f%%  mean start shape %.2f  mean size %4.0f' % (
            k, n, 100 * pro / n, 100 * (c['near'] + c['match']) / n, 100 * c['match'] / n,
            sum(x['shape'] for x in v) / n, sum(x['size'] for x in v) / n))


rough_start = [r for r in rows]
table(rough_start, 'all logged functions, gm285+')
for lo, hi in ((0, .2), (.2, .35), (.35, .6), (.6, 2)):
    table([r for r in rows if lo <= r['shape'] < hi], 'start shape %.2f-%.2f' % (lo, hi))
for lo, hi in ((0, 120), (120, 400), (400, 99999)):
    table([r for r in rows if lo <= r['size'] < hi], 'size %d-%d' % (lo, hi))
# notes
nw = collections.Counter()
for r in rows:
    t = r['note'].lower()
    if re.search(r'relative|gm\d+ rel|from gm\d+|per gm\d+', t):
        nw['note mentions relative'] += 1
        if r['sim'] is not None and r['st'] != 'rough':
            nw['... and promoted'] += 1
    if re.search(r'unrelat|no help|not useful|different shape', t):
        nw['note says unrelated'] += 1
print(nw)
with open('work/sim/outcome.tsv', 'w', newline='\n') as w:
    w.write('list\tva\tsize\tstart_shape\toutcome\trelative_src\trelative_va\tmnem_sim\n')
    for r in rows:
        w.write('%d\t%s\t%d\t%.3f\t%s\t%s\t%s\t%s\n' % (r['n'], r['va'], r['size'], r['shape'], r['st'], r['rs'], r['rva'], '' if r['sim'] is None else '%.3f' % r['sim']))
