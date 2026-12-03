"""Exact-but-not-integrated backlog (23 Nov): keep.py each fndb 'match' best file -> dec/mb_<VA>_m.<ext>; READY -> queue.
Skips VAs on work/gx/integration_todo.tsv. usage: mbacklog.py <backlog.tsv va,size,file> <queue>"""
import concurrent.futures, os, re, subprocess, sys
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
todo = set(l.split('\t')[0].upper() for l in open('work/gx/integration_todo.tsv', errors='replace')) if os.path.exists('work/gx/integration_todo.tsv') else set()
rows = [l.rstrip('\n').split('\t') for l in open(sys.argv[1]) if l.strip()]
def one(r):
    va, sz, f = r
    if va in todo: return va, 'TODO', ''
    ext = os.path.splitext(f)[1]; out = 'dec/mb_%s_m%s' % (va, ext)
    if os.path.exists(out): return va, 'EXISTS', out
    p = subprocess.run([sys.executable, 'tools/keep.py', f, out, va], capture_output=True, text=True, errors='replace', timeout=600)
    last = (p.stdout.strip().splitlines() or ['?'])[-1]
    return va, ('READY' if last.startswith('READY') else 'NO'), (out if last.startswith('READY') else last[:150])
ok = 0
with concurrent.futures.ThreadPoolExecutor(3) as ex, open(sys.argv[2], 'a', newline='\n') as q, open('work/gx/mbacklog.log', 'a') as log:
    for va, st, info in ex.map(one, rows):
        log.write('%s\t%s\t%s\n' % (va, st, info)); log.flush()
        if st == 'READY':
            ok += 1; q.write('%s:%s\n' % (info, os.path.basename(info).split('.')[0].upper() + os.path.splitext(info)[1])); q.flush()
print('READY', ok, 'of', len(rows))
