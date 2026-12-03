"""Relatives for every rough game function. python work/sim/rel.py [--drafts] [--library]
 -> work/sim/relatives.tsv (va, relative_va, relative_src, score, method, rank, instr, rel_instr)
Method nc3+rr: IDF cosine over class 3-grams (registers, offsets, constants hidden), top 30 re-ranked by
difflib over class tokens. Re-run after each integration: fndb.tsv and reconstruction/decompiled.txt are the only inputs that change."""
import collections, csv, multiprocessing as mp, os, pickle, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M

DRAFTS = '--drafts' in sys.argv
REGION = sys.argv[sys.argv.index('--region') + 1] if '--region' in sys.argv else 'game'
LIB = '--library' in sys.argv
OUT = 'work/sim/relatives_fw.tsv' if REGION == 'framework' else 'work/sim/relatives_%s.tsv' % ('all' if DRAFTS else 'int') if '--tmp' in sys.argv else 'work/sim/relatives.tsv'
MAXRR = 3000
G = {}


def corpus(fn):
    sm = S.src_map()
    docs, where = [], {}
    for v, f in fn.items():
        if len(f['mn']) < 16:
            continue
        if f['status'] == 'covered' and (f['region'] != 'library' or LIB) and v in sm and 'Thunks' not in sm[v]:
            docs.append(v)
            where[v] = ('reconstruction/' + sm[v], 'int')
        elif DRAFTS and f['status'] in ('near', 'draft') and f['region'] == 'game' and f['best'] and '/gx_' not in f['best'] and os.path.exists(f['best']):
            docs.append(v)
            where[v] = (f['best'], 'draft')
    return docs, where


def init():
    fn = S.load()
    docs, where = corpus(fn)
    G['fn'] = fn
    G['where'] = where
    G['ix'] = M.Index(fn, docs, 'nc3')


def one(v):
    fn = G['fn']
    f = fn[v]
    twin = {v}
    c = G['ix'].query(f, 30, twin)
    r = M.rerank(fn, f, c, 'nc', 3) if len(f['mn']) <= MAXRR else c[:3]
    return v, r


if __name__ == '__main__':
    t0 = time.time()
    fn = S.load()
    docs, where = corpus(fn)
    rough = sorted(v for v, f in fn.items() if f['status'] == 'rough' and f['region'] == REGION)
    print('rough', len(rough), 'corpus', len(docs), 'drafts' if DRAFTS else '', flush=True)
    with mp.Pool(5, init) as p:
        res = dict(p.imap_unordered(one, rough, 16))
    print('done %.1fs' % (time.time() - t0), flush=True)
    with open(OUT, 'w', newline='\n', encoding='utf-8') as w:
        w.write('va\trelative_va\trelative_src\tscore\tmethod\trank\tinstr\trel_instr\n')
        for v in rough:
            for i, (d, s) in enumerate(res[v]):
                if s < .5:
                    continue
                w.write('%s\t%s\t%s\t%.3f\t%s\t%d\t%d\t%d\n' % (v, d, where[d][0], s, 'nc3+rr' + (':draft' if where[d][1] == 'draft' else ''), i + 1, len(fn[v]['mn']), len(fn[d]['mn'])))
    # now vs new on the rough set
    now = {}
    for r in csv.DictReader(open('work/gx/families_0.6.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
        if r['nearest_va']:
            now[r['va']] = float(r['nearest_sim'] or 0)
    fam90 = {}
    for r in csv.DictReader(open('work/gx/families.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
        if r['nearest_va']:
            fam90[r['va']] = float(r['nearest_sim'] or 0)
    retro = pickle.load(open('work/sim/retro.pkl', 'rb'))
    def bandprec(key, sc, lo, hi):
        x = [r[key] for r in retro if r[sc] is not None and lo <= r[sc] < hi and r[key] is not None]
        return (sum(y >= .7 for y in x) / max(1, len(x)), sum(y >= .6 for y in x) / max(1, len(x)), len(x))
    E = [(.9, 1.01), (.8, .9), (.7, .8), (.6, .7), (.5, .6)]
    for lab, sub in (('all rough game', rough), ('64-1024 B', [v for v in rough if 64 <= fn[v]['size'] <= 1024]),
                     ('outside renderer', [v for v in rough if not 0x823000 <= int(v, 16) < 0x870000])):
        print('--', lab, len(sub), 'bytes', sum(fn[v]['size'] for v in sub))
        tn7 = tn6 = tb = 0
        for lo, hi in E[:4]:
            n = [v for v in sub if v in now and lo <= now[v] < hi]
            p = bandprec('lsh', 'lshs', lo, hi)
            tn7 += p[0] * len(n); tn6 += p[1] * len(n); tb += len(n)
            print('  now  %.1f-%.1f %5d funcs %8d B | retro precision src>=.7 %.0f%% >=.6 %.0f%% (n=%d)' % (lo, hi, len(n), sum(fn[v]['size'] for v in n), 100 * p[0], 100 * p[1], p[2]))
        print('  now  total %d funcs; expected useful src>=.7 %.0f, >=.6 %.0f; of which at 0.9 families: %d' % (tb, tn7, tn6, sum(v in fam90 for v in sub)))
        tn7 = tn6 = tb = 0
        for lo, hi in E:
            n = [v for v in sub if res[v] and lo <= res[v][0][1] < hi]
            p = bandprec('new', 'newscore', lo, hi)
            tn7 += p[0] * len(n); tn6 += p[1] * len(n); tb += len(n)
            nodr = sum(v not in now for v in n)
            print('  new  %.1f-%.1f %5d funcs %8d B (%4d with no relative now) | retro precision src>=.7 %.0f%% >=.6 %.0f%% (n=%d)' % (lo, hi, len(n), sum(fn[v]['size'] for v in n), nodr, 100 * p[0], 100 * p[1], p[2]))
        print('  new  total %d funcs; expected useful src>=.7 %.0f, >=.6 %.0f' % (tb, tn7, tn6))
        print('  below .5: %d funcs, %d B' % (sum(1 for v in sub if not res[v] or res[v][0][1] < .5), sum(fn[v]['size'] for v in sub if not res[v] or res[v][0][1] < .5)))
    pickle.dump(res, open('work/sim/rel_%s.pkl' % ('all' if DRAFTS else 'int'), 'wb'))
