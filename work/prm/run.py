"""Permuter pass over many functions, inside the build container, at low priority.

    python work/prm/run.py <list.tsv> [--rounds 30,120,300] [--jobs 16] [--state work/prm/state.tsv]

Successive rounds: every function gets the first time budget; only those that improved
in the last round go on to the next, resuming from their best source
(work/prm/best/<VA>.<ext>) with a new seed. Matches land in work/prm/out/<VA>.<ext>.
State is appended after each function, so a stopped run resumes where it was.
The list needs columns va and file. The cl processes run below normal priority, so
workers and integrations in the same container go first: 16 jobs are safe alongside them."""
import argparse, collections, csv, os, re, subprocess, sys, time
from concurrent.futures import ThreadPoolExecutor
ap = argparse.ArgumentParser()
ap.add_argument('lst')
ap.add_argument('--rounds', default='30,120,300')
ap.add_argument('--jobs', type=int, default=16)
ap.add_argument('--state', default='work/prm/state.tsv')
ap.add_argument('--moves', help='comma list passed to prm.py --moves (default: all)')
ap.add_argument('--prm', default='work/prm/prm.py', help='permuter script (15 Nov: work/prm/prm2.py has --steer/--beam)')
ap.add_argument('--extra', default='', help='extra permuter arguments, e.g. "--steer --beam 6"')
a = ap.parse_args()
rounds = [int(x) for x in a.rounds.split(',')]
os.makedirs('work/prm/best', exist_ok=True)
os.makedirs('work/prm/out', exist_ok=True)
rows = {r['va'].upper(): r['file'] for r in csv.DictReader(open(a.lst), delimiter='\t')}
LINE = re.compile(r'^(\w+) (\w+) start (\S+) best (\S+) variants (\d+) compiled (\d+)')
state = collections.defaultdict(dict)      # va -> round -> (status, start, best)
if os.path.exists(a.state):
    for l in open(a.state):
        c = l.rstrip('\n').split('\t')
        state[c[0]][int(c[1])] = (c[2], c[3], c[4])
w = open(a.state, 'a', newline='\n')
totals = collections.Counter()


def go(job):
    va, rnd, src = job
    ext = os.path.splitext(src)[1] or '.cpp'
    best = 'work/prm/best/%s%s' % (va, ext)
    # keep every earlier best before this run may overwrite it (22 Nov: runs share work/prm/best)
    if os.path.exists(best) and os.path.abspath(best) != os.path.abspath(src):
        import hashlib, shutil
        os.makedirs('work/prm/best_hist', exist_ok=True)
        h = hashlib.sha1(open(best, 'rb').read()).hexdigest()[:8]
        keep = 'work/prm/best_hist/%s_%s%s' % (va, h, ext)
        if not os.path.exists(keep):
            shutil.copyfile(best, keep)
    cmd = [sys.executable, a.prm, src, va, '--time', str(rounds[rnd]), '--seed', str(rnd + 1), '--out', best] + (['--moves', a.moves] if a.moves else []) + a.extra.split()
    why = ''
    try:
        p = subprocess.run(cmd, capture_output=True, text=True, errors='replace', timeout=rounds[rnd] * 3 + 600)
        m = LINE.match((p.stdout.strip().splitlines() or ['?'])[-1])
        if not m:   # keep the reason, so ERROR rows can be told apart (repeat pass r1 had 4 of 10)
            why = ((p.stderr.strip().splitlines() or p.stdout.strip().splitlines() or ['?'])[-1])[:120]
    except Exception as e:
        m = None
        why = repr(e)[:120]
    if not m:
        res = ('ERROR', '', why.replace('	', ' '))
    else:
        res = (m.group(2), m.group(3), m.group(4))
        totals['variants'] += int(m.group(5))
        totals['compiled'] += int(m.group(6))
    if res[0] == 'MATCH' and os.path.exists(best):
        os.replace(best, 'work/prm/out/%s%s' % (va, ext))
    # move logging (17 Nov): the move path of the best variant, and the residue kinds of the start, as extra
    # columns (readers index the first five), and in the shared log work/prm/moves.tsv
    last = (p.stdout.strip().splitlines() or [''])[-1] if m else ''
    mv = re.search(r' moves=(\S*)', last)
    rk = re.search(r' residue=(\S*)', last)
    extra = [mv.group(1) if mv else '', rk.group(1) if rk else '']
    w.write('\t'.join([va, str(rnd)] + list(res) + extra) + '\n')
    w.flush()
    if m:
        with open('work/prm/moves.tsv', 'a', newline='\n') as ml:
            ml.write('\t'.join([va, str(rnd), res[0], res[1], res[2]] + extra + [os.path.basename(a.state)]) + '\n')
    state[va][rnd] = res


t0 = time.time()
for rnd in range(len(rounds)):
    jobs = []
    for va, f in rows.items():
        if rnd in state[va]:
            continue
        if rnd == 0:
            jobs.append((va, 0, f))
            continue
        last = state[va].get(rnd - 1)
        if last and last[0] == 'IMPROVED':     # (MATCH, SAME, SKIP, TAKEN stop here)
            ext = os.path.splitext(f)[1] or '.cpp'
            b = 'work/prm/best/%s%s' % (va, ext)
            if os.path.exists(b):
                jobs.append((va, rnd, b))
    print('round %d: %d functions at %d s, %d jobs' % (rnd, len(jobs), rounds[rnd], a.jobs), flush=True)
    t1 = time.time()
    with ThreadPoolExecutor(a.jobs) as ex:
        list(ex.map(go, jobs))
    c = collections.Counter(s[rnd][0] for s in state.values() if rnd in s)
    print('  done in %.0f s: %s; %.0f variants/s overall' % (
        time.time() - t1, dict(c), totals['variants'] / max(1, time.time() - t0)), flush=True)
c = collections.Counter(st for s in state.values() for st in [x[0] for x in s.values()])
print('matches total:', sum(1 for s in state.values() if any(x[0] == 'MATCH' for x in s.values())), 'of', len(rows),
      'in %.0f s' % (time.time() - t0))
