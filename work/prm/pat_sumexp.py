"""Summarise pat_exp_<A|B>.tsv and stats."""
import collections, json, sys
for name in sys.argv[1:]:
    NEW = 'top' if name == 'C' else 'new'
    rows = collections.defaultdict(dict)
    for l in open('work/prm/pat_exp_%s.tsv' % name):
        p = l.rstrip('\n').split('\t')
        rows[(p[0], p[1])][p[2]] = p
    print('==', name, len(rows))
    tags = sorted({k[1] for k in rows})
    for tag in tags + ['ALL']:
        R = [v for k, v in rows.items() if (tag == 'ALL' or k[1] == tag) and 'old' in v and NEW in v and v['old'][3] != 'SKIP' and v[NEW][3] != 'SKIP' and v['old'][4] != 'None']
        def st(a, r):
            return r[a][3]
        def best(a, r):
            return int(r[a][5])
        c = dict(n=len(R),
                 old0=sum(best('old', r) == 0 for r in R), new0=sum(best(NEW, r) == 0 for r in R),
                 only_new0=sum(best(NEW, r) == 0 and best('old', r) > 0 for r in R), only_old0=sum(best('old', r) == 0 and best(NEW, r) > 0 for r in R),
                 old_imp=sum(best('old', r) < int(r['old'][4]) for r in R), new_imp=sum(best(NEW, r) < int(r[NEW][4]) for r in R),
                 new_beats=sum(best(NEW, r) < best('old', r) for r in R), old_beats=sum(best('old', r) < best(NEW, r) for r in R),
                 old_gain=sum(int(r['old'][4]) - best('old', r) for r in R), new_gain=sum(int(r[NEW][4]) - best(NEW, r) for r in R),
                 old_ok=round(sum(int(r['old'][7]) for r in R) / max(1, sum(int(r['old'][6]) for r in R)), 2), new_ok=round(sum(int(r[NEW][7]) for r in R) / max(1, sum(int(r[NEW][6]) for r in R)), 2),
                 old_v=sum(int(r['old'][6]) for r in R), new_v=sum(int(r[NEW][6]) for r in R))
        print(tag, c)
    print('skipped', sum(1 for v in rows.values() if any(x[3] == 'SKIP' for x in v.values())), 'errors', sum(1 for v in rows.values() if any(x[3] == 'ERROR' for x in v.values())))
    w = collections.Counter()
    for k, v in rows.items():
        if NEW in v and v[NEW][5] == '0':
            w.update(set(v[NEW][8].split(',')))
    print('moves on new-arm zero paths', w.most_common())
    w0 = [(k[0], k[1], v[NEW][4], v[NEW][8]) for k, v in rows.items() if NEW in v and 'old' in v and v[NEW][5] == '0' and v['old'][5] != '0']
    print('new only zeros', w0[:14])
    S = json.load(open('work/prm/pat_exp_%s.stats.json' % name))
    for arm, st_ in S.items():
        print(' arm', arm, 'move: tried compiled% better funcs better/1k gain')
        for m, d in sorted(st_.items(), key=lambda kv: -kv[1].get('better', 0) * 1000 / max(1, kv[1].get('tried', 1))):
            t = d.get('tried', 0)
            print('  %-12s %6d %3d%% %5d %3d %6.1f %5d' % (m, t, 100 * d.get('compiled', 0) / max(1, t), d.get('better', 0), d.get('funcs', 0), 1000 * d.get('better', 0) / max(1, t), d.get('gain', 0)))
