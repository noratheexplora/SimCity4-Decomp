"""Zero-token flag sweep (23 Nov): for near fns, prepend '// flags: o1' / 'eh' / 'o1 eh' / 'od' and grade.
usage: flagsweep.py <pool va<TAB>file> [--jobs 4] -> work/gx/flagsweep.tsv ; strict 0 -> keep.py -> work/gx/q_flag.txt"""
import concurrent.futures, os, re, subprocess, sys
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
a = sys.argv[1:]; JOBS = int(a[a.index('--jobs') + 1]) if '--jobs' in a else 4
rows = [l.rstrip('\n').split('\t')[:2] for l in open(a[0]) if '\t' in l]
def strict(f, va):
    try: r = subprocess.run([sys.executable, 'work/big/regions.py', f, va, '--quiet'], capture_output=True, text=True, errors='replace', timeout=240)
    except subprocess.TimeoutExpired: return 10**6
    m = re.search(r'strict (\d+)', r.stdout); return int(m.group(1)) if m else 10**6
def one(row):
    va, f = row
    s = open(f, encoding='latin-1').read()
    if s.startswith('// flags:'): return va, 'hasflags', '', ''
    ext = os.path.splitext(f)[1]; base = strict(f, va); res = []
    for k, fl in enumerate(['o1', 'eh', 'o1 eh', 'od']):
        out = 'dec/fs_%s_%d%s' % (va, k, ext)
        open(out, 'w', encoding='latin-1', newline='\n').write('// flags: %s\n' % fl + s)
        st = strict(out, va); res.append('%s=%d' % (fl.replace(' ', '+'), st))
        if st == 0:
            mo = out[:-len(ext)] + '_m' + ext
            p = subprocess.run([sys.executable, 'tools/keep.py', out, mo, va], capture_output=True, text=True, errors='replace')
            if (p.stdout.strip().splitlines() or ['?'])[-1].startswith('READY'): return va, 'READY', base, mo
    return va, 'done', base, ' '.join(res)
with concurrent.futures.ThreadPoolExecutor(JOBS) as ex, open('work/gx/flagsweep.tsv', 'a') as log, open('work/gx/q_flag.txt', 'a', newline='\n') as q:
    for va, st, base, info in ex.map(one, rows):
        log.write('%s\t%s\t%s\t%s\n' % (va, st, base, info)); log.flush(); print(va, st, base, info, flush=True)
        if st == 'READY': q.write('%s:%s\n' % (info, os.path.basename(info).split('.')[0].upper() + os.path.splitext(info)[1]))
