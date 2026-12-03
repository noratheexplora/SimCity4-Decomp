"""Zero-token template cloning (14 Nov). For each sibling in a propagation table (target, template, file),
build the target's source from the template's matched block and keep it if tools/keep.py says READY.

  python work/gx/autoclone.py <prop.tsv> [--jobs 4] [--limit N] [--min-sim 0.85] [--queue work/gx/q_auto.txt]

Steps per sibling:
  1. take the template file, keep its preamble plus the template's code_seg block (mkclone.strip_other);
  2. rename every identifier the file itself introduces (not keywords, not names from any include
     header) with a _<target VA> suffix, so nothing collides with the template at link time;
     drop @place hints (their mangled names change with the rename);
  3. variants: v0 rename only; v1 + the template->target big-constant map (ids, vtables);
     v2 + every differing immediate/displacement of instructions aligned by mnemonic;
  4. write dec/ac_<VA>.cpp, run keep.py -> dec/ac_<VA>_m.cpp; first READY wins and is queued.
Results: work/gx/autoclone.tsv (target, template, tier, result, variant)."""
import concurrent.futures, csv, difflib, glob, os, re, subprocess, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.path.insert(0, 'tools'); sys.path.insert(0, 'work/gx')
import fdiff, var
exec(open('work/gx/mkclone.py').read().split('def main():')[0].split("exec(open(os.path.join(D, 'work/gx/clone_recipes.py')).read())")[1].split('sys.path.insert')[0])  # KW, CS, strip_other

args = sys.argv[1:]
def opt(name, default):
    if name in args:
        i = args.index(name); v = args[i + 1]; del args[i:i + 2]; return v
    return default
JOBS = int(opt('--jobs', '4')); LIMIT = int(opt('--limit', '0')); MINSIM = float(opt('--min-sim', '0'))
QUEUE = opt('--queue', 'work/gx/q_auto.txt'); PFX = os.environ.get('AC_PFX', 'ac')
table = args[0]

# identifiers that come from headers (never renamed)
HDR = set()
for root in ('buildroot/try/include', 'buildroot/ThirdParty/STLport-4.6.0/stlport'):
    for f in glob.glob(root + '/**/*', recursive=True):
        if os.path.isfile(f):
            HDR |= set(re.findall(r'[A-Za-z_]\w*', open(f, encoding='latin-1').read()))
HDR |= {'std', '_STL', 'memset', 'memcpy', 'memmove', 'strlen', 'strcmp', '_stricmp', 'free', 'malloc', 'operator',
        'size_t', 'wchar_t', 'NULL', 'BOOL', 'DWORD', 'HWND', 'HANDLE', 'LPVOID', 'UINT', 'WORD', 'BYTE', 'LONG', 'WINAPI',
        'uint', 'ushort', 'uchar', 'ulong', 'undefined', 'undefined1', 'undefined2', 'undefined4', 'undefined8', 'byte',
        'code', 'bool', 'true', 'false', 'float', 'double', 'char', 'short', 'int', 'long', 'void', 'unsigned', 'signed'}
KEEP_PREFIX = ('__',)   # FUN_/DAT_ are renamed too: siblings call different addresses, bound from relocations

def block_src(tpl, path):
    p = path if path.startswith(('dec/', 'reconstruction/')) else 'reconstruction/' + path
    s = open(p, encoding='latin-1').read().replace('\r\n', '\n')
    if '.text$' + tpl not in s and '.text$' + tpl.lower() not in s:
        return None
    s = s.replace('.text$' + tpl.lower(), '.text$' + tpl)
    return strip_other(s, tpl)

def rename(s, new):
    """Rename only what can collide at link time: type names (struct/class/union/enum), free functions and
    file-scope globals. Members need no rename once their class has a unique name; macros are left alone."""
    s = re.sub(r'(?m)^\s*//\s*@place.*$', '', s)
    code = re.sub(r'(?m)^\s*#.*$', '', s)
    code = re.sub(r'//.*', '', code)
    code = re.sub(r'"(?:[^"\\]|\\.)*"', '""', code)
    names = set(re.findall(r'\b(?:struct|class|union|enum)\s+(?:__declspec\(\w+\)\s+)?([A-Za-z_]\w*)', code))
    names |= set(re.findall(r'\btypedef\b[^;{]*?\b([A-Za-z_]\w*)\s*;', code))
    member = set(re.findall(r'(?:\.|->|::)\s*~?([A-Za-z_]\w*)', code))
    called = set(re.findall(r'(?<![\w.>:~])([A-Za-z_]\w*)\s*\(', code))
    externs = set(re.findall(r'\bextern\b[^;(]*?\b([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;', code))
    names |= (called - member) | externs
    names = {w for w in names if w not in KW and w not in HDR and not w.startswith(KEEP_PREFIX)}
    if not names:
        return s
    pat = re.compile(r'(?<![\w])(' + '|'.join(sorted(map(re.escape, names), key=len, reverse=True)) + r')(?![\w])')
    out = []
    for line in s.split('\n'):
        st = line.lstrip()
        if st.startswith('#') and not st.startswith('#define'):
            out.append(line); continue
        parts = re.split(r'("(?:[^"\\]|\\.)*")', line)
        out.append(''.join(x if i % 2 else pat.sub(lambda m: m.group(1) + '_' + new, x) for i, x in enumerate(parts)))
    return '\n'.join(out)

def insns(va):
    end = var.next_start(int(va, 16)); n = end - int(va, 16)
    return list(fdiff.md.disasm(fdiff.ref_bytes(int(va, 16), n), int(va, 16)))

def nums(ins):
    if ins.mnemonic.startswith('j') or ins.mnemonic == 'call':
        return []
    return [int(x, 16) for x in re.findall(r'0x[0-9a-f]+', ins.op_str)] + [int(x) for x in re.findall(r'(?<![\w])(\d+)(?![\w])', ins.op_str)]

def const_map(tpl, new, small):
    a, b = insns(tpl), insns(new)
    sm = difflib.SequenceMatcher(None, [i.mnemonic for i in a], [i.mnemonic for i in b], autojunk=False)
    m = {}
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag != 'equal':
            continue
        for x, y in zip(a[i1:i2], b[j1:j2]):
            nx, ny = nums(x), nums(y)
            if len(nx) != len(ny):
                continue
            for p, q in zip(nx, ny):
                if p == q or (not small and p < 0x10000):
                    continue
                if m.get(p, q) != q:
                    m[p] = None      # inconsistent
                else:
                    m[p] = q
    return {k: v for k, v in m.items() if v is not None}

def apply_map(s, m):
    if not m:
        return s
    def f(mo):
        t = mo.group(0)
        v = int(t, 16) if t.lower().startswith('0x') else int(t)
        if v in m:
            return '0x%x' % m[v]
        return t
    return re.sub(r'(?<![\w.])(0[xX][0-9a-fA-F]+|\d+)(?![\w.])', f, s)

def keep(src, va):
    out = src[:-4] + '_m.cpp'
    r = subprocess.run([sys.executable, 'tools/keep.py', src, out, va], capture_output=True, text=True, errors='replace')
    last = (r.stdout.strip().splitlines() or ['?'])[-1]
    return last.startswith('READY'), last, out

def one(row):
    new, tpl, path, tier = row
    try:
        base = block_src(tpl, path)
    except OSError:
        return new, tpl, tier, 'nofile', ''
    if base is None:
        return new, tpl, tier, 'noblock', ''
    base = base.replace('.text$' + tpl, '.text$' + new)
    v0 = rename(base, new)
    variants = [('v0', v0)]
    try:
        big = const_map(tpl, new, False)
        if big:
            variants.append(('v1', apply_map(v0, big)))
        allm = const_map(tpl, new, True)
        if allm and allm != big:
            variants.append(('v2', apply_map(v0, allm)))
    except Exception as e:
        pass
    src = 'dec/%s_%s.cpp' % (PFX, new)
    last = ''
    for name, text in variants:
        open(src, 'w', encoding='latin-1', newline='\n').write(text)
        ok, last, out = keep(src, new)
        if ok:
            return new, tpl, tier, 'READY', name
    return new, tpl, tier, 'no', last[:80]

done = set()
for q in glob.glob('work/gx/q_d*.txt') + [QUEUE]:
    if os.path.exists(q):
        for l in open(q, encoding='latin-1'):
            done |= set(v.upper() for v in re.findall(r'_([0-9A-Fa-f]{8})_m', l))
for l in open('reconstruction/decompiled.txt', encoding='latin-1'):
    mm = re.match(r'([0-9A-F]{8})\b', l)
    if mm:
        done.add(mm.group(1))
prev = {}
if os.path.exists('work/gx/autoclone.tsv'):
    for l in open('work/gx/autoclone.tsv'):
        w = l.rstrip('\n').split('\t')
        prev[(w[0], w[1])] = w[3]
rows = []
for r in csv.DictReader(open(table), delimiter='\t'):
    t = r['tier']
    sim = 1.0 if t in ('regs', 'mnem') else float(t[2:]) if t.startswith('fz') else 0
    if sim < MINSIM or r['target'] in done or (r['target'], r['template']) in prev:
        continue
    rows.append((r['target'], r['template'], r['file'], t))
rows.sort(key=lambda x: (x[3] not in ('regs', 'mnem'), x[3]), reverse=False)
if LIMIT:
    rows = rows[:LIMIT]
print(len(rows), 'siblings to try', flush=True)
ok = 0
with concurrent.futures.ThreadPoolExecutor(JOBS) as ex, open('work/gx/autoclone.tsv', 'a') as log, open(QUEUE, 'a') as qf:
    for res in ex.map(one, rows):
        log.write('\t'.join(res) + '\n'); log.flush()
        if res[3] == 'READY':
            ok += 1
            qf.write('dec/%s_%s_m.cpp:%s_%s_M.cpp\n' % (PFX, res[0], PFX.upper(), res[0])); qf.flush()
        print(res[0], res[3], res[4], flush=True)
print('READY', ok, 'of', len(rows))
