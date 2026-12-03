"""Experiment runner. python work/prm/pat_exp.py <list: A|B|C...> <secs> <jobs> <arms comma: old,new,all> [out]
Each function runs once per arm from the same start, same time budget, same seed. Writes pat_exp_<list>.tsv and .stats.json"""
import csv, json, multiprocessing, os, random, sys, time
sys.path.insert(0, 'work/prm')


def listA():
    """historical: source one compile before a MATCH"""
    X = json.load(open('work/prm/pat_class.json'))
    r = [x for x in X if x['set'] == 'C' and 2 <= x['d0'] <= 30]
    random.seed(11)
    random.shuffle(r)
    seen, out = set(), []
    for x in r:
        if x['va'] in seen:
            continue
        seen.add(x['va'])
        out.append(dict(va=x['va'], path='x.cpp', raw=x['pre'], tag='hist'))
        if len(out) == 40:
            break
    return out


def listB():
    """current near misses (fndb), split by what the best attempt came from"""
    r = list(csv.DictReader(open('work/fndb.tsv', errors='replace'), delimiter='\t'))
    random.seed(12)
    random.shuffle(r)
    n = {'prmb': 20, 'gx': 10, 'other': 10, 'draft': 10}
    out = []
    for x in r:
        if x.get('kind') != 'code' or x.get('region') != 'game' or x.get('claimed_by') or not os.path.exists(x['best_file']):
            continue
        b = os.path.basename(x['best_file']).split('_')[0]
        k = 'draft' if x['status'] == 'draft' and b in ('prmb', 'gm') or (x['status'] == 'draft' and b.startswith('gm')) else None
        if x['status'] == 'near':
            k = 'prmb' if b == 'prmb' else 'gx' if b.startswith('gx') else 'other'
        if k and n[k] > 0:
            n[k] -= 1
            out.append(dict(va=x['va'], path=x['best_file'], raw=None, tag=k))
    return out


def listC():
    """holdout: fresh near misses, none from list B, for the old set against old plus the chosen new moves"""
    skip = {i['va'] for i in listB()}
    r = list(csv.DictReader(open('work/fndb.tsv', errors='replace'), delimiter='	'))
    random.seed(13)
    random.shuffle(r)
    n = {'prmb': 30, 'other': 10}
    out = []
    for x in r:
        if x.get('kind') != 'code' or x.get('region') != 'game' or x.get('claimed_by') or x['status'] != 'near' or x['va'] in skip or not os.path.exists(x['best_file']):
            continue
        b = os.path.basename(x['best_file']).split('_')[0]
        k = 'prmb' if b == 'prmb' else None if b.startswith('gx') else 'other'
        if k and n[k] > 0:
            n[k] -= 1
            out.append(dict(va=x['va'], path=x['best_file'], raw=None, tag=k))
    return out


TOP = ['ident', 'conv', 'small_type', 'cast', 'vol_read', 'extern_lit', 'float', 'param_type', 'term', 'guard_swap', 'pad', 'sub_temp']


def job(a):
    item, arm, secs = a
    import pat_prm as P
    names = {'old': P.OLD, 'new': P.NEWM, 'all': P.OLD + P.NEWM, 'top': P.OLD + TOP}[arm]
    o = 'work/prm/pat_out/%s_%s.cpp' % (item['va'], arm)
    try:
        r = P.permute(item['path'], item['va'], secs, 32, 1, names, False, o, raw=item['raw'])
    except Exception as e:
        return item, arm, dict(status='ERROR', why=repr(e)[:100], start=None, best=None, n=0, ok=0, moves='')
    return item, arm, r


def main():
    name, secs, jobs, arms = sys.argv[1], float(sys.argv[2]), int(sys.argv[3]), sys.argv[4].split(',')
    items = {'A': listA, 'B': listB, 'C': listC}[name]()
    if len(sys.argv) > 5:
        items = items[:int(sys.argv[5])]
    print(len(items), flush=True)
    work = [(i, a, secs) for i in items for a in arms]
    stats = {}
    with open('work/prm/pat_exp_%s.tsv' % name, 'w', newline='\n') as f, multiprocessing.Pool(jobs) as pool:
        for item, arm, r in pool.imap_unordered(job, work):
            f.write('\t'.join(str(x) for x in (item['va'], item['tag'], arm, r.get('status'), r.get('start'), r.get('best'), r.get('n'), r.get('ok'), r.get('moves', ''), r.get('why', '')[:80])) + '\n')
            f.flush()
            if 'stats' in r:
                st = stats.setdefault(arm, {})
                for k, d in zip(('tried', 'compiled', 'better', 'gain'), r['stats']):
                    for m, v in d.items():
                        st.setdefault(m, {}).setdefault(k, 0)
                        st[m][k] += v
                        if k == 'better':
                            st[m].setdefault('funcs', 0)
                            st[m]['funcs'] += 1
    json.dump(stats, open('work/prm/pat_exp_%s.stats.json' % name, 'w'))
    print('done', flush=True)


if __name__ == '__main__':
    main()
