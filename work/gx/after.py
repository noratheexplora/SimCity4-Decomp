"""Pipeline step after a worker list (20 Nov): permuter round 0 on every file the worker changed.
python work/gx/after.py <N> [--time 3600]
 - pool work/prm/wresN_pool.tsv: dec/gmN_<VA>.* (not _m) that differ from the list's source file
 - run.py round 0 (120 s, 2 jobs), tofndb, then append the pair to work/prm/r2_pending.txt
   (merged at the top of r2_list.txt before the next daily round; r2_list is read while a round runs)
Never deletes anything. Matches are queued by fold.py, not here."""
import csv, filecmp, glob, os, subprocess, sys
n = int(sys.argv[1])
tm = int(sys.argv[sys.argv.index('--time') + 1]) if '--time' in sys.argv else 3600
src = {}
for l in open('work/gx/gm_gm%d.tsv' % n):
    c = l.rstrip('\n').split('\t')
    if len(c) > 2: src[c[0]] = c[2]
rows = []
for va, s in src.items():
    fs = [f for f in glob.glob('dec/gm%d_%s.c*' % (n, va)) if '_m' not in os.path.basename(f)]
    if not fs or glob.glob('dec/gm%d_%s_m.c*' % (n, va)): continue   # matched already
    f = fs[0]
    if s and os.path.exists(s) and filecmp.cmp(f, s, shallow=False): continue
    if os.path.getmtime(f) <= os.path.getmtime('work/gx/gm_gm%d.tsv' % n) + 5: continue   # never edited by the worker
    rows.append((va, f))
pool, st = 'work/prm/wres_gm%d_pool.tsv' % n, 'work/prm/state_wres_gm%d.tsv' % n
with open(pool, 'w', newline='\n') as w:
    w.write('va\tfile\n')
    for va, f in rows: w.write('%s\t%s\n' % (va, f))
print('pool', pool, len(rows), 'changed files', flush=True)
if not rows: sys.exit(0)
PY = sys.executable
extra = '--steer --beam 6'
if '--nohack' in sys.argv:   # clean rewrites of hacked drafts: no hack moves (same list as work/clean2/prmrun.py)
    import re as _re
    HACK = ['volatile', 'local_copy', 'wrap', 'member_zero', 'local_size', 'db_size', 'db_type', 'ptr_store', 'rel_helper']
    allm = list(dict.fromkeys(_re.findall(r"'(\w+)': \(mv_\w+, \d+\)", open('work/prm/prm6.py', encoding='utf-8').read())))
    extra += ' --moves ' + ','.join(m for m in allm if m not in HACK)
try:
    subprocess.run([PY, 'work/prm/run.py', pool, '--rounds', '120', '--jobs', '2', '--state', st, '--prm', 'work/prm/prm6.py',
                    '--extra', extra], stdout=open('work/prm/run_wres_gm%d.log' % n, 'w'), stderr=subprocess.STDOUT, timeout=tm)
except subprocess.TimeoutExpired:
    print('permuter hit the %d s cap' % tm)
subprocess.run([PY, 'work/prm/tofndb.py', st])
with open('work/prm/r2_pending.txt', 'a', newline='\n') as w:
    w.write('%s %s\n' % (pool, st))
for l in open(st) if os.path.exists(st) else []:
    print('\t'.join(l.split('\t')[:5]))
# equivalence ledger (22 Nov, user: track proven equivalence and the last equivalent version):
# prove the worker's input and the permuter's improved output so a regression keeps its snapshot
eqp = []
for va, f in rows:
    eqp += [va, f]
    for ext in ('.cpp', '.c'):
        if os.path.exists('dec/prmb_%s%s' % (va, ext)):
            eqp += [va, 'dec/prmb_%s%s' % (va, ext)]
if eqp:
    subprocess.run([PY, 'work/gx/eqledger.py', 'check'] + eqp, stdout=open('work/prm/eq_wres_gm%d.log' % n, 'w'),
                   stderr=subprocess.STDOUT, timeout=3600)
    subprocess.run([PY, 'work/gx/eqledger.py', 'rebuild'])
print('AFTER_DONE', n)
