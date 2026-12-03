"""Seed functions: rough game functions that would give the most other rough functions a relative, if
solved. Relatives decide results (gm398-402 with: 77% promoted, 34% exact; gm391-397 without: 39%, none
exact), and 88% of rough bytes have none. A greedy cover over rough-to-rough similarity picks the seeds.
python work/sim/seeds.py [threshold=0.7] -> work/sim/seeds.tsv (va, size, gain, total, shape, members)"""
import csv, multiprocessing as mp, os, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M
TH = float(sys.argv[1]) if len(sys.argv) > 1 else 0.7
MAXSEED = 1024
G = {}


def rough_set(fn):
    return sorted(v for v, f in fn.items() if f['status'] == 'rough' and f['region'] == 'game' and len(f['mn']) >= 16)


def init():
    fn = S.load()
    G['fn'] = fn
    G['ix'] = M.Index(fn, rough_set(fn), 'nc3')


def one(v):
    fn = G['fn']
    f = fn[v]
    c = G['ix'].query(f, 30, {v})
    return v, M.rerank(fn, f, c, 'nc', 12) if len(f['mn']) <= 3000 else []


if __name__ == '__main__':
    t0 = time.time()
    fn = S.load()
    rough = rough_set(fn)
    have = set()
    for r in csv.DictReader(open('work/sim/relatives.tsv', errors='replace'), delimiter='\t'):
        if float(r['score']) >= 0.6:
            have.add(r['va'].upper())
    print('rough', len(rough), 'already with a relative', len(have), flush=True)
    with mp.Pool(5, init) as p:
        res = dict(p.imap_unordered(one, rough, 16))
    print('similarity done %.0fs' % (time.time() - t0), flush=True)
    # who would each function help? (a relative only helps functions without one)
    helps = {}
    for v, r in res.items():
        if v.upper() in have:
            continue
        if 0x823000 <= int(v, 16) < 0x870000:     # raster: register allocation stays off regardless
            continue
        for d, s in r:
            if s >= TH and not 0x823000 <= int(d, 16) < 0x870000:
                helps.setdefault(d, set()).add(v)
    hold = set(open('work/gx/hold.txt').read().upper().split())
    size = {r['va'].upper().replace('0X', '').zfill(8): r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')}
    ok = {d: m for d, m in helps.items() if d.upper() not in hold and d.upper() in size and 16 <= int(size[d.upper()]['size'] or 0) <= MAXSEED and int(d, 16) % 16 == 0}
    print('functions that would help another:', len(ok), '; helped at all:', len(set().union(*ok.values())) if ok else 0, flush=True)
    covered, out = set(), []
    left = dict(ok)
    while left:
        d = max(left, key=lambda k: (len(left[k] - covered), -int(size[k.upper()]['size'] or 0)))
        gain = left.pop(d) - covered
        if len(gain) < 2:
            break
        covered |= gain
        out.append((d, gain))
    with open('work/sim/seeds.tsv', 'w', newline='\n') as w:
        w.write('va\tsize\tgain\ttotal\tshape\tmembers\n')
        for d, g in out:
            r = size[d.upper()]
            w.write('%s\t%s\t%d\t%d\t%s\t%s\n' % (d.upper(), r['size'], len(g), len(ok[d]), r['shape'], ' '.join(sorted(x.upper() for x in g))))
    tot = 0
    print('seeds', len(out), 'cover', len(covered))
    for n in (20, 50, 100, 200, 400):
        print('  top %d seeds give a relative to %d functions, %d B' % (n, sum(len(g) for d, g in out[:n]), sum(int(size[x.upper()]['size'] or 0) for d, g in out[:n] for x in g)))
    for d, g in out[:8]:
        print('  ', d.upper(), size[d.upper()]['size'], 'B, helps', len(g), 'shape', size[d.upper()]['shape'])
