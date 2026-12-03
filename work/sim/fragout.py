"""Fragments for rough functions: whole-set statistics and the sample a worker would be shown.
    python work/sim/fragout.py -> work/sim/fragments_sample.txt, work/sim/fragments.tsv
fragments.tsv: va, qpos, instr, donor_va, donor_src, dpos, exact_frac, src_first, src_last, placed"""
import collections, difflib, os, pickle, random, sys, time
sys.path.insert(0, os.path.dirname(__file__))
import simlib as S, meth as M, frag as F, frag2 as F2

K = 8
fn = S.load()
sl, sm = S.source_slices()
docs = [v for v, f in fn.items() if f['status'] == 'covered' and f['region'] != 'library' and len(f['mn']) >= 8 and v in sl]
t0 = time.time()
fi = F.FragIndex(fn, docs, 'nc', K)
print('index %d donors with sliced source, %.1fs' % (len(docs), time.time() - t0))
rough = sorted(v for v, f in fn.items() if f['status'] == 'rough' and f['region'] == 'game' and len(f['mn']) >= 16)
try:
    rel = pickle.load(open('work/sim/rel_int.pkl', 'rb'))
except Exception:
    rel = {}
t0 = time.time()
stats = collections.Counter()
keep = {}
wt = 0
with open('work/sim/fragments.tsv', 'w', newline='\n') as w:
    w.write('va\tqpos\tinstr\tdonor_va\tdonor_src\tdpos\texact_frac\tsrc_first\tsrc_last\tplaced\n')
    for v in rough:
        f = fn[v]
        s, ms = f['nc'], f['mn']
        wt += len(s)
        ma = fi.matches(s, ms)
        cov, ch = F.cover(s, ms, ma, True, K)
        ren = 0x823000 <= int(v, 16) < 0x870000
        tag = 'ren' if ren else 'game'
        stats[tag + '_n'] += 1
        stats[tag + '_instr'] += len(s)
        stats[tag + '_cov'] += cov
        frac = cov / max(1, len(s))
        for t in (.1, .25, .5):
            stats['%s_ge%.2f' % (tag, t)] += frac >= t
        sc = rel[v][0][1] if rel.get(v) else 0
        if sc < .6:
            stats[tag + '_norel'] += 1
            stats[tag + '_norel_ge.25'] += frac >= .25
        rows = []
        for i, n, di, p, nd in sorted(ch, key=lambda m: m[0]):
            d = docs[di]
            ex = sum(a == b for a, b in zip(f['nk'][i:i + n], fn[d]['nk'][p:p + n])) / n
            ls = F2.body_lines(sl[d])
            a, b, how = F2.trace(ls, fn[d], p, n)
            rows.append((i, n, d, p, ex, a, b, how, nd))
            w.write('%s\t%d\t%d\t%s\t%s\t%d\t%.2f\t%d\t%d\t%s\n' % (v, i, n, d, sm.get(d, ''), p, ex, a, b, how))
        keep[v] = (frac, sc, rows)
print('rough matched and traced: %.1fs' % (time.time() - t0))
for tag in ('game', 'ren'):
    n = stats[tag + '_n']
    print('%s: %d funcs %d instr, covered %.1f%%; funcs >=10%% %.0f%% >=25%% %.0f%% >=50%% %.0f%%; no whole relative >=.6: %d, of which >=25%% covered: %d' % (
        tag, n, stats[tag + '_instr'], 100 * stats[tag + '_cov'] / stats[tag + '_instr'], 100 * stats[tag + '_ge0.10'] / n, 100 * stats[tag + '_ge0.25'] / n,
        100 * stats[tag + '_ge0.50'] / n, stats[tag + '_norel'], stats[tag + '_norel_ge.25']))
# sample: 100-800 B, no strong whole relative, some cover, spread by cover band
random.seed(21)
pool = [v for v, x in keep.items() if 100 <= fn[v]['size'] <= 800 and x[1] < .7 and x[0] >= .15 and not 0x823000 <= int(v, 16) < 0x870000]
random.shuffle(pool)
pool = sorted(pool[:20], key=lambda v: -keep[v][0])
with open('work/sim/fragments_sample.txt', 'w', newline='\n', encoding='utf-8') as w:
    w.write('Fragment hints for 20 rough functions (sample). Analysis data only: a hint says "these instructions have the same class sequence\n'
            'as this part of an integrated function"; read the donor source and write your own. Class view: r register, S stack slot, M memory\n'
            'through a register, A global, I immediate, C direct call, V virtual call, J jump. exact = share of the run that is also identical\n'
            'in offsets and constants. Source lines are estimates: anchored = placed between calls; position = by proportion only.\n\n')
    for v in pool:
        f = fn[v]
        frac, sc, rows = keep[v]
        w.write('=' * 100 + '\n%s  %d B, %d instr, %.0f%% in fragments; best whole relative score %.2f%s\n' % (
            v, f['size'], len(f['mn']), 100 * frac, sc, (' (%s)' % rel[v][0][0]) if rel.get(v) else ''))
        for i, n, d, p, ex, a, b, how, nd in sorted(rows, key=lambda r: -r[1])[:6]:
            ls = F2.body_lines(sl[d])
            w.write('-- instr %d-%d (%d long), exact %.0f%%, seen in %d places; donor %s %s\n' % (i, i + n - 1, n, 100 * ex, nd, d, sm.get(d, '')))
            w.write('   class: ' + ' ; '.join(f['nc'][i:i + min(n, 12)]) + (' ...' if n > 12 else '') + '\n')
            w.write('   donor source, lines %d-%d of %d (%s):\n' % (a + 1, b + 1, len(ls), how))
            lo, hi = max(0, a - 1), min(len(ls), b + 2)
            for k in range(lo, min(hi, lo + 12)):
                w.write('     %s %s\n' % ('>' if a <= k <= b else ' ', ls[k].rstrip()[:110]))
        w.write('\n')
