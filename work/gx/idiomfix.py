"""Zero-token idiom variants (23 Nov) from Sonnet family lessons. For each near fn, try one edit at a time:
  I1 `T it; ... for (it = X; ` -> `for (T it = X; `   and   I2 `for (T it = X; ` -> `T it; for (it = X; `
  V1 vector<unsigned>/vector<unsigned int> -> vector<unsigned long>
  D1 drop one `volatile` (each occurrence separately, max 6)
Keeps the best strict; strict 0 -> keep.py READY -> queue. usage: idiomfix.py <pool va<TAB>file> [--queue q] [--jobs 4]
Writes dec/if_<VA>_<k>.<ext> (new files). Log work/gx/idiomfix.tsv"""
import concurrent.futures, os, re, subprocess, sys
os.chdir(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
a = sys.argv[1:]
def opt(n, d):
    if n in a: i = a.index(n); v = a[i + 1]; del a[i:i + 2]; return v
    return d
Q = opt('--queue', 'work/gx/q_idiom.txt'); JOBS = int(opt('--jobs', '4')); pool = a[0]

def strict(f, va):
    try: r = subprocess.run([sys.executable, 'work/big/regions.py', f, va, '--quiet'], capture_output=True, text=True, errors='replace', timeout=240)
    except subprocess.TimeoutExpired: return 10**6
    m = re.search(r'strict (\d+)', r.stdout); return int(m.group(1)) if m else 10**6

def block(s, va):
    i = s.find('.text$' + va)
    if i < 0: i = s.lower().find('.text$' + va.lower())
    if i < 0: return 0, len(s)
    j = s.find('#pragma code_seg', i + 10)
    return i, (j if j > 0 else len(s))

def variants(s, va):
    b0, b1 = block(s, va); body = s[b0:b1]; out = []
    # I1: declared iterator then for (it = ...;  ->  for (T it = ...;
    for m in re.finditer(r'(?m)^([ \t]*)([\w:<>, *]+?(?:iterator|It\w*|Iter\w*))\s+(\w+)\s*;[ \t]*\n((?:.*\n){0,3}?)([ \t]*for\s*\(\s*)\3\s*=', body):
        nb = body[:m.start()] + m.group(4) + m.group(5) + m.group(2) + ' ' + m.group(3) + ' =' + body[m.end():]
        out.append(('I1', s[:b0] + nb + s[b1:]))
    # I2: for (T it = ...;  ->  T it; for (it = ...;
    for m in re.finditer(r'(?m)^([ \t]*)for\s*\(\s*([\w:<>, *]+?(?:iterator|It\w*|Iter\w*))\s+(\w+)\s*=', body):
        nb = body[:m.start()] + '%s%s %s;\n%sfor (%s =' % (m.group(1), m.group(2), m.group(3), m.group(1), m.group(3)) + body[m.end():]
        out.append(('I2', s[:b0] + nb + s[b1:]))
    if re.search(r'vector<unsigned( int)?>', s):
        out.append(('V1', re.sub(r'vector<unsigned( int)?>', 'vector<unsigned long>', s)))
    for k, m in enumerate(re.finditer(r'\bvolatile\s*', body)):
        if k >= 6: break
        out.append(('D1', s[:b0] + body[:m.start()] + body[m.end():] + s[b1:]))
    return out[:12]

def one(row):
    va, f = row
    try: s = open(f, encoding='latin-1').read()
    except OSError: return va, 'nofile', '', ''
    vs = variants(s, va)
    if not vs: return va, 'none', '', ''
    ext = os.path.splitext(f)[1]; base = strict(f, va); best = (base, '')
    for i, (tag, t) in enumerate(vs):
        out = 'dec/if_%s_%d%s' % (va, i, ext)
        open(out, 'w', encoding='latin-1', newline='\n').write(t)
        st = strict(out, va)
        if st < best[0]: best = (st, out + ':' + tag)
        if st == 0:
            mo = out[:-len(ext)] + '_m' + ext
            r = subprocess.run([sys.executable, 'tools/keep.py', out, mo, va], capture_output=True, text=True, errors='replace')
            if (r.stdout.strip().splitlines() or ['?'])[-1].startswith('READY'): return va, 'READY', base, mo + ' ' + tag
    return va, 'best', base, '%s %s' % best

done = set(l.split('\t')[0] for l in open('work/gx/idiomfix.tsv')) if os.path.exists('work/gx/idiomfix.tsv') else set()
rows = [r for r in (l.rstrip('\n').split('\t')[:2] for l in open(pool) if '\t' in l) if r[0] not in done]
ok = 0
with concurrent.futures.ThreadPoolExecutor(JOBS) as ex, open('work/gx/idiomfix.tsv', 'a') as log, open(Q, 'a', newline='\n') as q:
    for va, st, base, info in ex.map(one, rows):
        log.write('%s\t%s\t%s\t%s\n' % (va, st, base, info)); log.flush()
        if st == 'READY':
            ok += 1; mo = info.split()[0]; q.write('%s:%s\n' % (mo, os.path.basename(mo).split('.')[0].upper() + os.path.splitext(mo)[1])); q.flush()
        print(va, st, base, info, flush=True)
print('READY', ok, 'of', len(rows))
