"""Exact float constants (14 Nov, gm1365 rule): a float literal 1 ulp away from the original's constant makes a
function whose code matches fail placement (UNPLACED) or bind the wrong __real. For each candidate function:
read every float/double constant the ORIGINAL loads (memory operands into .rdata), find source literals in the
function's code_seg block within 8 ulp of one of them but not bit-identical, rewrite them with an exact decimal
spelling (%.9g f / %.17g), grade with tools/var.py run, keep the rewrite only if the strict distance drops.

  python work/gx/floatconst.py <list.tsv: va<TAB>file> [--jobs 3]   -> dec/fc_<VA>.cpp for improvements,
                                                                     work/gx/floatconst.tsv log"""
import concurrent.futures, os, re, struct, subprocess, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.path.insert(0, 'tools')
import fdiff, var

JOBS = int(sys.argv[sys.argv.index('--jobs') + 1]) if '--jobs' in sys.argv else 3
LIT = re.compile(r'(?<![\w.])((?:\d+\.\d*|\.\d+)(?:[eE][+-]?\d+)?|\d+[eE][+-]?\d+)([fF]?)(?![\w.])')


def orig_consts(va):
    end = var.next_start(va); n = end - va
    out = set()
    for ins in fdiff.md.disasm(fdiff.ref_bytes(va, n), va):
        if not ins.mnemonic.startswith('f'):
            continue
        for m in re.finditer(r'(dword|qword) ptr \[(0x[0-9a-f]+)\]', ins.op_str):
            a = int(m.group(2), 16)
            if 0xA00000 <= a < 0xC00000:
                try:
                    if m.group(1) == 'dword':
                        out.add(('f', struct.unpack('<f', fdiff.ref_bytes(a, 4))[0]))
                    else:
                        out.add(('d', struct.unpack('<d', fdiff.ref_bytes(a, 8))[0]))
                except Exception:
                    pass
    return out


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def dbits(x):
    return struct.unpack('<Q', struct.pack('<d', x))[0]


def strict(path, va):
    r = subprocess.run([sys.executable, 'tools/var.py', 'run', path, '--va', va], capture_output=True, text=True, errors='replace')
    m = re.search(r'strict\s+(\d+)', r.stdout)
    if 'MATCH' in r.stdout.split('\n')[-2:][0] if r.stdout.strip() else False:
        return 0
    return int(m.group(1)) if m else None


def one(row):
    va, path = row
    try:
        src = open(path, encoding='latin-1').read()
    except OSError:
        return va, 'nofile', ''
    i = src.find('.text$' + va)
    if i < 0:
        return va, 'noblock', ''
    j = src.find('#pragma code_seg', i + 10)
    j = len(src) if j < 0 else j
    consts = orig_consts(int(va, 16))
    if not consts:
        return va, 'noconst', ''
    blk = src[i:j]
    changed = []
    def fix(m):
        try:
            v = float(m.group(1))
        except ValueError:
            return m.group(0)
        isf = bool(m.group(2))
        for kind, c in consts:
            if (kind == 'f') != isf or c == 0 or v == c:
                continue
            if isf:
                if fbits(v) != fbits(c) and abs(fbits(v) - fbits(c)) <= 8:
                    changed.append((m.group(0), '%.9gf' % c)); return '%.9gf' % c
            else:
                if dbits(v) != dbits(c) and abs(dbits(v) - dbits(c)) <= 8:
                    changed.append((m.group(0), '%.17g' % c)); return '%.17g' % c
        return m.group(0)
    nb = LIT.sub(fix, blk)
    if not changed:
        return va, 'exact', ''
    s0 = strict(path, va)
    out = 'dec/fc_%s.cpp' % va
    open(out, 'w', encoding='latin-1', newline='').write(src[:i] + nb + src[j:])
    s1 = strict(out, va)
    if s1 is not None and (s0 is None or s1 <= s0):
        return va, 'BETTER %s->%s' % (s0, s1), ' '.join('%s->%s' % c for c in changed)
    os.remove(out)          # our own scratch rewrite, not an attempt
    return va, 'same %s->%s' % (s0, s1), ' '.join('%s->%s' % c for c in changed)


rows = [l.rstrip('\n').split('\t') for l in open(sys.argv[1]) if l.strip() and not l.startswith('va\t')]
with open('work/gx/floatconst.tsv', 'a') as log, concurrent.futures.ThreadPoolExecutor(JOBS) as ex:
    n = 0
    for va, st, info in ex.map(one, rows):
        log.write('%s\t%s\t%s\n' % (va, st, info)); log.flush()
        if st.startswith('BETTER'):
            n += 1
            print(va, st, info, flush=True)
print('improved', n, 'of', len(rows))
