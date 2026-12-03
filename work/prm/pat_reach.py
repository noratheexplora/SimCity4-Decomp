"""Textual reach, no compile. Greedy search from a pair's before body toward its after body with a move set; distance is the
token edit size between alpha-normalized bodies. Counts how many fixes the moves can write, and which moves carry the path."""
import collections, copy, difflib, json, random, sys
sys.path.insert(0, 'work/prm')
import pat_prm as P
import pat_lib as L

BODY_NEW = ['guard_swap', 'sub_temp', 'ident', 'chain', 'init', 'cast', 'small_type', 'float', 'vol_read', 'commute2', 'term', 'shared_exit', 'decl_move', 'loop2', 'switch', 'param_type']
OLD = [m for m in P.OLD if m not in ('ret_type', 'field_type')]


def body(tree):
    sig, ls = L.alpha(tree[2]['sig'], L.tree_lines(tree[1]))
    return ' \n '.join(ls).split()


def dist(a, b):
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    return len(a) + len(b) - 2 * sum(x.size for x in sm.get_matching_blocks())


def greedy(sp, tree, goal, names, rng, steps=5, samples=30):
    cur, d = tree, dist(body(tree), goal)
    start = d
    path = []
    ctx = P.Ctx(sp[2], sp[0] + ' ' + sp[3], rng)
    for _ in range(steps):
        if d == 0:
            break
        best = None
        for m in names:
            for _k in range(samples):
                t = copy.deepcopy(cur)
                try:
                    if not P.MOVES[m][0](ctx, t):
                        break
                    e = dist(body(t), goal)
                except Exception:
                    continue
                if e < d and (best is None or e < best[0]):
                    best = (e, t, m)
        if not best:
            break
        d, cur = best[0], best[1]
        path.append(best[2])
    return start, d, path


def main():
    X = json.load(open('work/prm/pat_class.json'))
    r = [x for x in X if x['set'] in 'CS' and 1 <= x['hl'] <= 8 and x['n'] <= 80]
    random.seed(5)
    random.shuffle(r)
    r = r[:int(sys.argv[1]) if len(sys.argv) > 1 else 200]
    res = dict(n=len(r), old0=0, all0=0, old_red=0, all_red=0, old_near=0, all_near=0, added=[])
    cnt_old, cnt_all = collections.Counter(), collections.Counter()
    rows = []
    for x in r:
        a, b = L.load(x['pre'], x['va']), L.load(x['post'], x['va'])
        goal = body(b[1])
        o = greedy(a[0], copy.deepcopy(a[1]), goal, OLD, random.Random(1))
        n = greedy(a[0], copy.deepcopy(a[1]), goal, OLD + BODY_NEW, random.Random(1))
        rows.append(dict(va=x['va'], w=x['w'], start=o[0], old=o[1], all=n[1], po=o[2], pn=n[2], hl=x['hl'], presame=x['presame'], sigsame=x['sigsame']))
        for k, q in (('old', o), ('all', n)):
            res[k + '0'] += q[1] == 0
            res[k + '_near'] += q[1] <= 2
            res[k + '_red'] += q[1] < q[0]
        cnt_old.update(set(o[2]))
        cnt_all.update(set(n[2]))
    json.dump(rows, open('work/prm/pat_reach.json', 'w'))
    res.pop('added')
    print(res)
    print('moves on paths, old set:', cnt_old.most_common())
    print('moves on paths, old+new:', cnt_all.most_common())
    ex = [q for q in rows if q['all'] == 0 and q['old'] > 0]
    print('reached only with new moves:', len(ex), collections.Counter(m for q in ex for m in q['pn'] if m in BODY_NEW).most_common())


if __name__ == '__main__':
    main()
