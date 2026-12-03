"""Zero-token float-constant fix (23 Nov). cl orders x87 operands differently for `extern const float K` than for a literal
(literal -> compiler __real@ constant). For each near fn: replace extern const float/double globals named with their address
(K_00A8FAF0, DAT_00a8faf0, ...) by the literal value read from the original, all at once and one at a time; keep.py READY -> queue.
  python work/gx/litfix.py <pool.tsv: va<TAB>file> [--queue work/gx/q_lit.txt] [--jobs 4]
Writes dec/lf_<VA>_<k>.<ext> (new files only). Log: work/gx/litfix.tsv (va, base strict, best strict, variant)."""
import concurrent.futures, os, re, struct, subprocess, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))); os.chdir(D)
sys.path.insert(0, 'tools'); import fdiff
args = sys.argv[1:]
def opt(n, d):
    if n in args: i = args.index(n); v = args[i + 1]; del args[i:i + 2]; return v
    return d
Q = opt('--queue', 'work/gx/q_lit.txt'); JOBS = int(opt('--jobs', '4')); pool = args[0]
DECL = re.compile(r'^\s*extern\s+(?:"C"\s+)?(?:const\s+)?(float|double)\s+([^;()\[\]=]+);', re.M)
def decls(s):
    for m in DECL.finditer(s):
        for n in m.group(2).split(','):
            n = n.strip(); a = re.search(r'([0-9A-Fa-f]{6,8})(?![0-9A-Fa-f])', n)
            if re.fullmatch(r'\w+', n) and a: yield m.group(1), n, int(a.group(1), 16)

def lit(kind, addr):
    n = 4 if kind == 'float' else 8
    try: b = fdiff.ref_bytes(addr, n)
    except BaseException: return None
    if not b or len(b) < n: return None
    v = struct.unpack('<f' if n == 4 else '<d', b)[0]
    if v != v or v in (float('inf'), float('-inf')): return None
    for p in range(1, 18):
        s = '%.*g' % (p, v)
        if struct.pack('<f' if n == 4 else '<d', float(s)) == b: break
    if 'e' not in s and '.' not in s: s += '.0'
    if 'e' in s and '.' not in s.split('e')[0]: s = s.replace('e', '.0e')
    s += 'f' if n == 4 else ''
    return '(%s)' % s if s.startswith('-') else s

def strict(f, va):
    r = subprocess.run([sys.executable, 'work/big/regions.py', f, va, '--quiet'], capture_output=True, text=True, errors='replace', timeout=300)
    m = re.search(r'strict (\d+)', r.stdout)
    return int(m.group(1)) if m else 10**6

def one(row):
    va, f = row
    try: s = open(f, encoding='latin-1').read()
    except OSError: return va, 'nofile', '', ''
    decl = list(decls(s))
    decl = [(k, n, a) for k, n, a in decl if a >= 0x400000 and re.search(r'(?m)^(?!\s*extern).*\b%s\b' % n, s)]
    lits = {n: lit(k, a) for k, n, a in decl}
    lits = {n: v for n, v in lits.items() if v}
    if not lits: return va, 'nolit', '', ''
    ext = os.path.splitext(f)[1]; base = strict(f, va); best = (base, '')
    sets = [list(lits)] + ([[n] for n in lits] if 1 < len(lits) <= 6 else [])
    for i, names in enumerate(sets):
        t = s
        for n in names:
            t = re.sub(r'(?m)^(?!\s*extern)(.*)$', lambda m: re.sub(r'\b%s\b' % n, lits[n], m.group(1)), t)
        out = 'dec/lf_%s_%d%s' % (va, i, ext)
        open(out, 'w', encoding='latin-1', newline='\n').write(t)
        st = strict(out, va)
        if st < best[0]: best = (st, out)
        if st == 0:
            mo = out[:-len(ext)] + '_m' + ext
            r = subprocess.run([sys.executable, 'tools/keep.py', out, mo, va], capture_output=True, text=True, errors='replace')
            if (r.stdout.strip().splitlines() or ['?'])[-1].startswith('READY'):
                return va, 'READY', base, mo
    return va, 'best', base, '%s %s' % best

done = set(l.split('\t')[0] for l in open('work/gx/litfix.tsv')) if os.path.exists('work/gx/litfix.tsv') else set()
rows = [r for r in (l.rstrip('\n').split('\t')[:2] for l in open(pool) if '\t' in l and not l.startswith('va\t')) if r[0] not in done]
ok = 0
with concurrent.futures.ThreadPoolExecutor(JOBS) as ex, open('work/gx/litfix.tsv', 'a') as log, open(Q, 'a', newline='\n') as q:
    for va, st, base, info in ex.map(one, rows):
        log.write('%s\t%s\t%s\t%s\n' % (va, st, base, info)); log.flush()
        if st == 'READY':
            ok += 1; q.write('%s:%s\n' % (info, os.path.basename(info).split('.')[0].upper() + os.path.splitext(info)[1])); q.flush()
        print(va, st, base, info, flush=True)
print('READY', ok, 'of', len(rows))
