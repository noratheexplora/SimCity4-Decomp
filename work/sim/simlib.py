"""Shared extraction for the similarity study (work/SIMILARITY.md).
    python work/sim/simlib.py build   -> work/sim/cache.pkl (disassembly + features of every code function)
Only reads work/reference.exe, work/fndb.tsv, work/functions_all.tsv, reconstruction/decompiled.txt, reconstruction/src."""
import bisect, csv, os, pickle, re, struct, sys, time
D = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..'))
CACHE = os.path.join(D, 'work', 'sim', 'cache.pkl')
IMG_LO, IMG_HI = 0x400000, 0x1400000
R32 = {'eax', 'ebx', 'ecx', 'edx', 'esi', 'edi'}
R16 = {'ax', 'bx', 'cx', 'dx', 'si', 'di', 'bp', 'sp'}
R8 = {'al', 'ah', 'bl', 'bh', 'cl', 'ch', 'dl', 'dh'}
PAD = re.compile(r'^(int3|nop\b.*|lea (\w+), \[\2\]|mov (\w+), \3)$')
HEX = re.compile(r'0x[0-9a-f]+')
MEM = re.compile(r'(?:(byte|word|dword|qword|tbyte|xmmword) ptr )?(?:\w+:)?\[([^\]]*)\]')


def pe_sections():
    b = open(os.path.join(D, 'work', 'reference.exe'), 'rb').read()
    pe = struct.unpack_from('<I', b, 0x3c)[0]
    n = struct.unpack_from('<H', b, pe + 6)[0]
    opt = struct.unpack_from('<H', b, pe + 20)[0]
    base = struct.unpack_from('<I', b, pe + 52)[0]
    out = []
    for i in range(n):
        s = pe + 24 + opt + 40 * i
        vs, va, rs, rp = struct.unpack_from('<IIII', b, s + 8)
        out.append((base + va, vs, rp, rs))
    return b, out


def opclass(op, callee=False):
    """(class token, exact token) for one operand. Class hides registers, offsets and constants."""
    op = op.strip()
    m = MEM.search(op)
    if m:
        sz = (m.group(1) or '?')[0]
        inner = m.group(2)
        hx = HEX.findall(inner)
        val = int(hx[-1], 16) if hx else 0
        if 'esp' in inner or 'ebp' in inner:
            return 'S' + sz, 'S' + sz
        if re.fullmatch(r'0x[0-9a-f]+', inner):
            return 'A' + sz, 'A%x' % val
        if '*' in inner or re.search(r'e\w\w \+ e\w\w', inner):
            return 'X' + sz, 'X%s%x' % (sz, val if '- 0x' not in inner else 0)
        if IMG_LO <= val < IMG_HI:
            return 'A' + sz, 'A%x' % val
        return 'M' + sz, 'F%s%x' % (sz, val)
    if op in R32 or op == 'ebp' or op == 'esp':
        return ('sp' if op in ('esp', 'ebp') else 'r'), ('sp' if op in ('esp', 'ebp') else 'r')
    if op in R8:
        return 'rb', 'rb'
    if op in R16:
        return 'rw', 'rw'
    if op.startswith(('st', 'mm', 'xmm')):
        return 'f', 'f'
    if op.startswith('0x') or op.isdigit() or op.startswith('-'):
        try:
            v = int(op, 0)
        except ValueError:
            return 'I', 'I'
        if IMG_LO <= v < IMG_HI:
            return 'A', 'A%x' % v
        return 'I', 'K%x' % (v & 0xffffffff)
    return op, op


def disasm(code, va):
    """-> list of (addr, mnemonic, op_str, size), padding dropped."""
    import capstone
    md = disasm.md
    out = [i for i in md.disasm_lite(code, va)]
    while out and PAD.match((out[-1][2] + ' ' + out[-1][3]).strip()):
        out.pop()
    return out


try:
    import capstone as _c
    disasm.md = _c.Cs(_c.CS_ARCH_X86, _c.CS_MODE_32)
except ImportError:
    disasm.md = None


def features(ins, starts=None):
    """Per-function: mn / nc / nk token lists, plus basic-block structure."""
    mn, nc, nk, bag = [], [], [], {}
    addrs = {a: i for i, (a, _, _, _) in enumerate(ins)}
    leaders = {0}
    edges = []
    jumps = []
    for i, (a, s, m, o) in enumerate(ins):
        mn.append(m)
        if m == 'call' or m.startswith('j'):
            if o.startswith('0x'):
                t = int(o, 16)
                if m == 'call':
                    nc.append('call C'); nk.append('call C%x' % t)
                else:
                    nc.append(m + ' J'); nk.append(m + ' J')
                    jumps.append((i, t, m))
                    leaders.add(i + 1)
                    if t in addrs:
                        leaders.add(addrs[t])
                continue
            c, k = opclass(o)
            mem = MEM.search(o)
            if m == 'call' and mem and c[0] in 'M':
                nk.append('call V' + k[2:]); nc.append('call V')
            else:
                nk.append(m + ' ' + k); nc.append(m + ' ' + c)
            if m != 'call':
                leaders.add(i + 1)
            continue
        if m == 'ret' or m == 'retn':
            leaders.add(i + 1)
        ops = o.split(', ') if o else []
        cs = [opclass(x) for x in ops]
        nc.append(' '.join([m] + [c[0] for c in cs]))
        nk.append(' '.join([m] + [c[1] for c in cs]))
    lead = sorted(l for l in leaders if l < len(ins))
    pos = {l: n for n, l in enumerate(lead)}
    blocks = []
    for n, l in enumerate(lead):
        e = lead[n + 1] if n + 1 < len(lead) else len(ins)
        blocks.append((l, e))
    succ = [set() for _ in blocks]
    jmap = {i: (t, m) for i, t, m in jumps}
    for n, (l, e) in enumerate(blocks):
        last = e - 1
        lm = ins[last][2]
        if last in jmap:
            t, m = jmap[last]
            if t in addrs:
                succ[n].add(pos.get(addrs[t], n))
            if m != 'jmp' and n + 1 < len(blocks):
                succ[n].add(n + 1)
        elif not lm.startswith('ret') and not lm.startswith('jmp') and n + 1 < len(blocks):
            succ[n].add(n + 1)
    return mn, nc, nk, blocks, [sorted(s) for s in succ]


def next_start_list():
    with open(os.path.join(D, 'work', 'functions_all.tsv')) as f:
        return sorted(int(l.split('\t')[0], 16) for l in f if re.match(r'[0-9A-Fa-f]{8}\t', l))


def load_fndb():
    return list(csv.DictReader(open(os.path.join(D, 'work', 'fndb.tsv'), encoding='utf-8', errors='replace'), delimiter='\t'))


def src_map():
    """va -> src path (relative to ep1), from reconstruction/decompiled.txt"""
    out = {}
    for l in open(os.path.join(D, 'reconstruction', 'decompiled.txt'), errors='replace'):
        m = re.match(r'([0-9A-Fa-f]{8}) .*\s(src/\S+)\s*$', l)
        if m:
            out[m.group(1).upper()] = m.group(2)
    return out


def build():
    t0 = time.time()
    b, secs = pe_sections()
    starts = next_start_list()
    rows = load_fndb()
    fn = {}
    tot = 0
    for r in rows:
        if r['kind'] != 'code':
            continue
        va = int(r['va'], 16)
        i = bisect.bisect_right(starts, va)
        end = starts[i] if i < len(starts) else va + int(r['size'] or 0)
        size = end - va if end <= va + 0x10000 else int(r['size'] or 0) + 32
        data = None
        for sb, vs, rp, rs in secs:
            if sb <= va < sb + vs:
                data = b[rp + va - sb: rp + va - sb + size]
                break
        if not data:
            continue
        ins = disasm(data, va)
        if not ins:
            continue
        mn, nc, nk, bl, su = features(ins)
        tot += len(mn)
        fn[r['va'].upper()] = dict(region=r['region'], status=r['status'], size=int(r['size'] or 0), name=r['name'],
                                   shape=r['shape'], rel=r['rel'], triage=r['triage'], best=r['best_file'],
                                   mn=mn, nc=nc, nk=nk, bl=bl, su=su)
    pickle.dump(fn, open(CACHE, 'wb'), protocol=pickle.HIGHEST_PROTOCOL)
    print('functions %d instructions %d in %.1fs' % (len(fn), tot, time.time() - t0))


def load():
    import gc
    gc.disable()
    x = pickle.load(open(CACHE, 'rb'))
    gc.enable()
    return x


# ---------- source slicing and abstraction

KW = set('''if else for while do return switch case break continue goto default new delete sizeof
this struct class const static virtual void int char short long float double unsigned signed bool
true false template typename try catch throw'''.split())
TOK = re.compile(r'[A-Za-z_]\w*|0[xX][0-9a-fA-F]+|\d+\.?\d*[fFuUlL]*|"(?:[^"\\\n]|\\.)*"|\'(?:[^\'\\\n]|\\.)*\'|->|::|\+\+|--|<<|>>|[<>=!+\-*/%&|^]=|&&|\|\||\S')
CMT = re.compile(r'//[^\n]*|/\*.*?\*/', re.S)
PP = re.compile(r'^\s*#[^\n]*(?:\\\n[^\n]*)*', re.M)
TYPES = {'uint', 'ushort', 'byte', 'undefined4', 'undefined', 'undefined2', 'undefined1', 'ulong', 'uchar', 'dword', 'word', 'BYTE', 'DWORD', 'WORD', 'UINT', 'BOOL', '__thiscall', '__cdecl', '__stdcall', '__fastcall'}


def abstract(text):
    """Source -> token list, identifiers and literals hidden, keywords and punctuation kept."""
    text = PP.sub(' ', CMT.sub(' ', text))
    out = []
    for t in TOK.findall(text):
        c = t[0]
        if c.isalpha() or c == '_':
            if t in KW:
                out.append(t)
            elif t in TYPES:
                continue
            else:
                out.append('$')
        elif c.isdigit():
            out.append('#')
        elif c == '"' or c == "'":
            out.append('S')
        else:
            out.append(t)
    return out


SEG = re.compile(r'#\s*pragma\s+code_seg\(\s*"\.text\$([0-9A-Fa-f]{8})[^"]*"\s*\)')


def brace_body(text, i):
    """text[i:] up to the end of the first {...} after i."""
    j = text.find('{', i)
    if j < 0:
        return None
    depth = 0
    for k in range(j, len(text)):
        c = text[k]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                return text[i:k + 1]
    return None


def split_ptexts(text):
    """All (va, slice) of a file using code_seg per function."""
    ms = list(SEG.finditer(text))
    out = {}
    for n, m in enumerate(ms):
        e = ms[n + 1].start() if n + 1 < len(ms) else len(text)
        out[m.group(1).upper()] = text[m.end():e]
    return out


def source_slices():
    """va -> raw source text of that function's own body, where we can tell.
    Files with a per-function code_seg are sliced at the pragmas; others only when the file
    has one VA (the whole body after the last struct is taken by brace matching)."""
    sm = src_map()
    byf = {}
    for v, f in sm.items():
        byf.setdefault(f, []).append(v)
    out = {}
    for f, vs in byf.items():
        p = os.path.join(D, 'reconstruction', f)
        if not os.path.exists(p):
            continue
        t = open(p, errors='replace').read()
        s = split_ptexts(t)
        for v in vs:
            if v in s:
                out[v] = s[v]
    return out, sm


if __name__ == '__main__':
    if sys.argv[1] == 'build':
        sys.path.insert(0, os.path.join(D, 'tools'))
        build()
