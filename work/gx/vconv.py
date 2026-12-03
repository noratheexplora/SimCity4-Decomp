"""Script-only promotion: turn Ghidra's `(**(code **)(*p + N))(args)` into real thiscall
virtual calls in rough game drafts, compile, and keep what moves closer.

    python work/gx/vconv.py [--limit N] [--jobs 8] [--batch 30] [--write]

Generalises work/gm285_conv.py. Without --write it only reports. With --write an improved
source goes to dec/vc_<VA>.cpp for fndb. Compiles in the build container at low priority
through work/prm/prm.py's Compiler, so workers go first."""
import argparse, collections, csv, os, re, sys, threading
from concurrent.futures import ThreadPoolExecutor
sys_argv = sys.argv
ap = argparse.ArgumentParser()
ap.add_argument('--limit', type=int, default=0)
ap.add_argument('--jobs', type=int, default=8)
ap.add_argument('--batch', type=int, default=30)
ap.add_argument('--write', action='store_true')
ap.add_argument('--errs', type=int, default=0)
ap.add_argument('--abi', action='store_true', help='calls and signature from the OpenSC4 ABI table; writes dec/vc4_*')
ap.add_argument('--sig', action='store_true', help='fastcall+_edx signature to a real method; writes dec/vc3_*')
ap.add_argument('--pass2', action='store_true', help='fastcall stand-ins and vtable-in-a-local; writes dec/vc2_*')
ap.add_argument('--status', default='rough', help='grade to convert: rough (default) or draft (toward near)')
ap.add_argument('--only', help='file of VAs (first column) to restrict the candidates to')
a = ap.parse_args()
sys.argv = sys.argv[:1]
sys.path.insert(0, 'work/prm')
sys.path.insert(0, 'tools')
import prm
import var
import fndb

VC = open('work/gm285_vc.h.txt').read()
PAT = re.compile(r'\(\*\*\(code \*\*\)\(')


def match(s, k):
    d = 0
    for j in range(k, len(s)):
        if s[j] == '(':
            d += 1
        elif s[j] == ')':
            d -= 1
            if d == 0:
                return j
    return -1


def split_args(s):
    out, d, cur = [], 0, ''
    for c in s:
        if c in '([':
            d += 1
        if c in ')]':
            d -= 1
        if c == ',' and d == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += c
    if cur.strip():
        out.append(cur.strip())
    return out


def convert(body):
    n = left = 0
    while True:
        m = PAT.search(body)
        if not m:
            break
        s = m.start()
        e1 = match(body, s)
        io = m.end() - 1
        ie = match(body, io)
        if e1 < 0 or ie < 0 or body[e1 + 1:e1 + 2] != '(':
            body = body[:s] + '(@@' + body[s + 1:]
            left += 1
            continue
        mm = re.match(r'^(.*?)\s*\+\s*(0x[0-9a-fA-F]+|\d+)$', body[io + 1:ie], re.S)
        vt, off = (mm.group(1), int(mm.group(2), 0)) if mm else (body[io + 1:ie], 0)
        ae = match(body, e1 + 1)
        args = split_args(body[e1 + 2:ae])
        vt = vt.strip()
        if not vt.startswith('*') or off % 4 or off // 4 > 127 or len(args) > 5:
            body = body[:s] + '(@@' + body[s + 1:]
            left += 1
            continue
        body = body[:s] + 'VC%d(%s,%d%s)' % (len(args), vt[1:], off // 4, ''.join(',' + x for x in args)) + body[ae + 1:]
        n += 1
    return body.replace('(@@', '('), n, left


FAST = re.compile(r'\(\(\s*([\w ]+?\**)\s*\(__fastcall\s*\*\)\s*\(\s*\)\s*\)\s*(FUN_[0-9a-f]{8})\s*\)\s*\(')
LOCALVT = re.compile(r'\(\*\*\(code \*\*\)\((\w+)\s*(?:\+\s*(0x[0-9a-fA-F]+|\d+))?\)\)\(')


def convert_fast(body, drop_second):
    """((T (__fastcall*)())FUN_x)(a, b, c): the callee is really thiscall, so a is `this` and the
    rest are pushed. drop_second: b was only Ghidra's edx placeholder."""
    decls = {}
    n = 0
    pos = 0
    while True:
        m = FAST.search(body, pos)
        if not m:
            break
        ao = m.end() - 1
        ae = match(body, ao)
        if ae < 0:
            pos = m.end()
            continue
        args = split_args(body[ao + 1:ae])
        if not args:
            pos = m.end()
            continue
        rest = args[1:]
        if drop_second and rest:
            rest = rest[1:]
        fn = m.group(2)
        cls = 'TC_%s_%d' % (fn[4:], len(rest))
        ret = 'void' if m.group(1).strip() == 'void' else 'int'
        decls[cls] = 'struct %s { %s %s(%s); };\n' % (cls, ret, fn, ','.join(['int'] * len(rest)))
        call = '((%s*)(%s))->%s(%s)' % (cls, args[0], fn, ','.join('(int)(%s)' % x for x in rest))
        body = body[:m.start()] + call + body[ae + 1:]
        pos = m.start() + len(call)
        n += 1
    return body, n, ''.join(decls.values())


FASTDECL = re.compile(r'^[ \t]*((?:const\s+)?[A-Za-z_][\w\s\*]*?)\s*\b__fastcall\s+(FUN_([0-9a-fA-F]{8}))\s*\(([^)]*)\)\s*;', re.M)


def convert_fastdecl(pre, body):
    """FUN_x(a, 0, c) where the preamble declares `T __fastcall FUN_x(U a, int edx, V c);` and OpenSC4's
    ABI table says FUN_x is really thiscall: `((TF_x*)(a))->FUN_x(c)` with `struct TF_x { T FUN_x(V c); };`.
    The near-to-match wave (gm941-gm945) matched 10 functions with exactly this rewrite by hand; the cast
    form above (convert_fast) never saw them, because the callee is declared, not cast."""
    if not ABI:
        load_abi()
    decls, n = {}, 0
    for d in FASTDECL.finditer(pre):
        fn, addr, params = d.group(2), d.group(3).lower(), [p.strip() for p in d.group(4).split(',') if p.strip()]
        if len(params) < 2 or ABI.get(addr, ('',))[0] != 'thiscall':
            continue
        rest = params[2:]
        cls = 'TF_%s' % addr
        pos, hits = 0, 0
        while True:
            m = re.compile(r'(?<![\w.>:])%s\s*\(' % fn).search(body, pos)
            if not m:
                break
            ao = m.end() - 1
            ae = match(body, ao)
            if ae < 0:
                break
            args = split_args(body[ao + 1:ae])
            if len(args) != len(params):
                pos = m.end()
                continue
            call = '((%s*)(%s))->%s(%s)' % (cls, args[0], fn, ', '.join(args[2:]))
            body = body[:m.start()] + call + body[ae + 1:]
            pos = m.start() + len(call)
            hits += 1
        if hits:
            ret = d.group(1).strip()
            decls[cls] = 'struct %s { %s %s(%s); };\n' % (cls, ret, fn, ', '.join(rest))
            n += hits
    return body, n, ''.join(decls.values())


def convert_localvt(body):
    """iVar3 = *X; ... (**(code **)(iVar3 + N))(args): the object is X."""
    n = 0
    pos = 0
    while True:
        m = LOCALVT.search(body, pos)
        if not m:
            break
        var = m.group(1)
        off = int(m.group(2), 0) if m.group(2) else 0
        assigns = list(re.finditer(r'\b%s\s*=\s*\*\s*([^;=]+);' % re.escape(var), body[:m.start()]))
        ao = m.end() - 1
        ae = match(body, ao)
        if not assigns or ae < 0 or off % 4 or off // 4 > 127:
            pos = m.end()
            continue
        args = split_args(body[ao + 1:ae])
        if len(args) > 5:
            pos = m.end()
            continue
        obj = assigns[-1].group(1).strip()
        call = 'VC%d(%s,%d%s)' % (len(args), obj, off // 4, ''.join(',' + x for x in args))
        body = body[:m.start()] + call + body[ae + 1:]
        pos = m.start() + len(call)
        n += 1
    return body, n


SIG = re.compile(r'^(?P<ret>[^()]*?)\s*__fastcall\s+(?P<name>\w+)\s*\(\s*(?P<t1>[^,()]*?)\s*(?P<p1>\bparam_1|\bthis_|\bin_ECX)\s*,\s*int\s+_?(?:edx|EDX)\w*\s*(?:,(?P<rest>.*))?\)\s*$', re.S)


def to_method(sig, va):
    """T __fastcall F(U *param_1, int _edx, rest) -> struct + T TS_va::F(rest), this standing for param_1."""
    m = SIG.match(sig.strip())
    if not m or '*' not in m.group('t1'):
        return None
    cls = 'TS_%s' % va
    rest = (m.group('rest') or '').strip()
    decl = 'struct %s { %s %s(%s); };\n' % (cls, m.group('ret').strip(), m.group('name'), rest)
    new = '%s %s::%s(%s)' % (m.group('ret').strip(), cls, m.group('name'), rest)
    alias = '#define %s ((%s)this)\n' % (m.group('p1'), m.group('t1').strip())
    return decl, new, alias, m.group('p1')


ABI = {}


def load_abi():
    import csv as _c
    for r in _c.DictReader(open('external/alt/OpenSC4/docs/abi/functions.tsv', errors='replace'), delimiter='\t'):
        if r['confidence'] in ('high', 'exact') and r['convention'] in ('thiscall', 'cdecl', 'stdcall'):
            try:
                ABI[r['address'].lower()] = (r['convention'], int(r['stack_arg_dwords'] or 0), r['ret'], r['name'])
            except ValueError:
                pass


RETS = {'void': 'void', 'al': 'char', 'ax': 'short', 'st0': 'float', 'st(0)': 'float', 'edx:eax': '__int64'}
ABICALL = re.compile(r'\(\(\s*[\w ]+?\**\s*\(__\w+\s*\*\)\s*\(\s*\)\s*\)\s*(FUN_([0-9a-f]{8}))\s*\)\s*\(|(?<![\w.>:])(FUN_([0-9a-f]{8}))\s*\(')


def convert_abi(body):
    """Each call to a known function written with its real convention and argument count."""
    decls = {}
    n = 0
    pos = 0
    while True:
        m = ABICALL.search(body, pos)
        if not m:
            break
        x = m.group(2) or m.group(4)
        fn = m.group(1) or m.group(3)
        a = ABI.get(x)
        ao = m.end() - 1
        ae = match(body, ao)
        if not a or ae < 0:
            pos = m.end()
            continue
        args = split_args(body[ao + 1:ae])
        conv, k, ret, _ = a
        ret = RETS.get(ret, 'int')
        if conv == 'thiscall':
            if not args:
                pos = m.end()
                continue
            this, rest = args[0], args[1:]
        else:
            this, rest = None, args
        rest = rest[-k:] if k and len(rest) > k else (rest if k else [])
        rest = rest + ['0'] * (k - len(rest))
        al = ','.join('(int)(%s)' % y for y in rest)
        pl = ','.join(['int'] * k)
        if conv == 'thiscall':
            cls = 'TC_%s_%d' % (x, k)
            decls[cls] = 'struct %s { %s %s(%s); };\n' % (cls, ret, fn, pl)
            call = '((%s*)(%s))->%s(%s)' % (cls, this, fn, al)
        else:
            nm = 'ABI_%s' % x
            decls[nm] = '%s __%s %s(%s);\n' % (ret, conv, nm, pl)
            call = '%s(%s)' % (nm, al)
        body = body[:m.start()] + call + body[ae + 1:]
        pos = m.start() + len(call)
        n += 1
    return body, n, ''.join(decls.values())


OWN = re.compile(r'^(?P<ret>[^()]*?)\s*__fastcall\s+(?P<name>\w+)\s*\(\s*[^,()]*?\s*(?P<p1>\w+)\s*,\s*int\s+_?(?:edx|EDX)\w*\s*(?:,(?P<rest>.*))?\)\s*$', re.S)


def own_sig(sig, body, va):
    """The function's own convention from the table, when Ghidra said fastcall and ecx is unused."""
    a = ABI.get(va.lower())
    if not a or a[0] == 'thiscall':
        return sig
    m = OWN.match(sig.strip())
    if not m or re.search(r'\b%s\b' % re.escape(m.group('p1')), body):
        return sig
    return '%s __%s %s(%s)' % (m.group('ret').strip(), a[0], m.group('name'), (m.group('rest') or '').strip())


def fix_preamble(pre):
    """C draft preamble -> C++: bool is a keyword, and `int f();` means no arguments."""
    pre = pre.replace('typedef int bool;', '').replace('#define true 1\n', '').replace('#define false 0\n', '')
    pre = re.sub(r'\b(\w+)\(\s*\)\s*;', r'\1(...);', pre)
    pre = pre.replace('typedef int code();', 'typedef int code(...);')
    return pre


ERR = re.compile(r"v(\d+)\.cpp\((\d+)\) : error (C\d+): (.*)")
OPS = ('==', '!=', '<=', '>=', '<', '>')


def wrap_compare(line, op):
    """(a OP b) -> ((int)(a) OP (int)(b)), the operands bounded by parens, && and ||."""
    i = line.find(' %s ' % op)
    if i < 0:
        return None
    d = 0
    lo = i - 1
    while lo >= 0:
        c = line[lo]
        if c == ')':
            d += 1
        elif c == '(':
            if d == 0:
                break
            d -= 1
        elif d == 0 and line[lo - 1:lo + 1] in ('&&', '||'):
            break
        lo -= 1
    j = i + len(op) + 2
    d = 0
    hi = j
    while hi < len(line):
        c = line[hi]
        if c == '(':
            d += 1
        elif c == ')':
            if d == 0:
                break
            d -= 1
        elif d == 0 and line[hi:hi + 2] in ('&&', '||') or (d == 0 and c == ';'):
            break
        hi += 1
    return '%s(int)(%s) %s (int)(%s)%s' % (line[:lo + 1], line[lo + 1:i].strip(), op, line[j:hi].strip(), line[hi:])


def repair(text, msgs):
    """C accepts these, C++ does not: add the cast the error names. Returns (text, n)."""
    lines = text.split('\n')
    n = 0
    seen = set()
    declare = []
    for ln, code, msg in msgs:
        k = ln - 1
        if k in seen or not 0 <= k < len(lines):
            continue
        seen.add(k)
        line = lines[k]
        new = None
        m = re.match(r"'(=|return|initializing)' : cannot convert from '.*' to '(.*)'", msg)
        if code == 'C2440' and m and '[' not in m.group(2) and '(' not in m.group(2):
            ty = m.group(2)
            if m.group(1) == 'return':
                r = re.match(r'^(\s*return )(.+);\s*$', line)
                new = '%s(%s)(%s);' % (r.group(1), ty, r.group(2)) if r else None
            else:
                r = re.match(r'^(\s*[^=]*?[^=!<>]) = (.+);\s*$', line)
                new = '%s = (%s)(%s);' % (r.group(1), ty, r.group(2)) if r else None
        elif code == 'C2446':
            m = re.match(r"'(==|!=|<=|>=|<|>)'", msg)
            if m:
                new = wrap_compare(line, m.group(1))
        elif code == 'C2040' and re.match(r'^\s*extern [^;]*;\s*$', line):
            new = ''
        elif code == 'C3861':
            m = re.match(r"'(\w+)': identifier not found", msg)
            if m and m.group(1) not in declare:
                declare.append(m.group(1))
                n += 1
            continue
        elif code == 'C2197':
            new = fix_fnptr(line)
        if new is not None and new != line:
            lines[k] = new
            n += 1
    text = '\n'.join(lines)
    if declare:
        # implicit declarations, which C allows: put them before the code_seg block
        i = text.index('#pragma code_seg')
        text = text[:i] + ''.join('int %s(...);\n' % d for d in declare) + text[i:]
    return text, n


def fix_fnptr(line):
    """(T (CONV *)())(f)(a, b) or (void): name the arguments the call passes."""
    for m in re.finditer(r'\((\w+ )?\*\)\((void)?\)\)', line):
        # m ends the cast; the callee expression follows in parens or as a token
        j = m.end()
        while j < len(line) and line[j] == ' ':
            j += 1
        if j >= len(line):
            continue
        if line[j] == '(':
            j = match(line, j) + 1
        else:
            t = re.match(r'[\w.]+', line[j:])
            if not t:
                continue
            j += t.end()
        # the whole cast may be wrapped once more: ((T (*)())f)(args)
        while j < len(line) and line[j] == ')':
            j += 1
        if line[j:j + 1] != '(':
            continue
        e = match(line, j)
        if e < 0:
            continue
        n = len(split_args(line[j + 1:e]))
        if not n:
            continue
        a = m.start()
        conv = m.group(1) or ''
        return '%s(%s*)(%s))%s' % (line[:a], conv, ','.join(['int'] * n), line[m.end():])
    return None


def measure(obj, va, ref):
    s = prm.fn_section(obj, va.upper())
    if not s:
        return None
    b = var.norm_lines(s[0], int(va, 16), s[1])
    while b and var._PAD.match(b[-1]):
        b.pop()
    tot = max(1, len(ref) + len(b))

    def dist(x, y):
        import difflib
        sm = difflib.SequenceMatcher(None, x, y, autojunk=False)
        return len(x) + len(y) - 2 * sum(m.size for m in sm.get_matching_blocks())
    strict = dist(ref, b)
    shape = dist([t.split()[0] for t in ref], [t.split()[0] for t in b])
    return strict, strict / tot, shape / tot


if a.abi:
    load_abi()
    print('abi rows', len(ABI), flush=True)
cands = []
ONLY = set(l.split()[0].upper() for l in open(a.only) if l.strip()) if a.only else None
for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
    if r['region'] != 'game' or r['status'] != a.status or not r['best_file'] or not os.path.exists(r['best_file']):
        continue
    va = r['va'].upper().replace('0X', '').zfill(8)
    if ONLY is not None and va not in ONLY:
        continue
    if os.path.exists('dec/vc_%s.cpp' % va) and not (a.pass2 or a.abi or a.sig):
        continue
    if a.pass2 and os.path.exists('dec/vc2_%s.cpp' % va):
        continue
    if a.sig and os.path.exists('dec/vc3_%s.cpp' % va):
        continue
    if a.abi and os.path.exists('dec/vc4_%s.cpp' % va):
        continue
    cands.append((va, r['best_file'], int(r['size'] or 0), float(r['rel'] or 1), float(r['shape'] or 1)))

jobs = collections.defaultdict(list)
scanned = 0
for va, f, size, rel0, shape0 in cands:
    raw = open(f, encoding='latin-1', newline='').read()
    if not a.pass2 and not a.sig and not a.abi and '(**(code **)(' not in raw:
        continue
    if a.sig and '__fastcall' not in raw:
        continue
    if a.pass2 and '__fastcall' not in raw and '(code **)' not in raw:
        continue
    sp = prm.split_source(raw, va)
    fl = prm.flags_of(raw.split('\n', 1)[0].strip())
    if not sp or fl is None:
        continue
    pre = fix_preamble(sp[0]) if f.endswith('.c') else sp[0]
    vc = '' if 'struct V0 ' in pre else VC
    if a.abi:
        b1, n1, decl = convert_abi(sp[3])
        s1 = own_sig(sp[2], b1, va)
        t = to_method(s1, va) if ABI.get(va.lower(), ('',))[0] == 'thiscall' else None
        b2, n2 = convert_localvt(b1)
        b3, n3, left = convert(b2)
        if not (n1 or n2 or n3 or t or s1 != sp[2]):
            continue
        if t:
            jobs[fl].append((va, f, size, rel0, shape0, 1, 0, '%s\n%s\n%s%s%s%s%s\n{\n%s}\n#undef %s\n#pragma code_seg()\n' % (pre, vc, decl, t[0], t[2], sp[1], t[1], b3, t[3])))
        else:
            jobs[fl].append((va, f, size, rel0, shape0, 1, 0, '%s\n%s\n%s%s%s\n{\n%s}\n#pragma code_seg()\n' % (pre, vc, decl, sp[1], s1.rstrip(), b3)))
    elif a.sig:
        t = to_method(sp[2], va)
        if not t:
            continue
        decl, newsig, alias, pname = t
        text = '%s\n%s\n%s%s%s%s\n{\n%s}\n#undef %s\n#pragma code_seg()\n' % (pre, vc, decl, alias, sp[1], newsig, sp[3], pname)
        jobs[fl].append((va, f, size, rel0, shape0, 1, 0, text))
    elif a.pass2:
        made = False
        b0, n0, decl0 = convert_fastdecl(pre, sp[3])
        for drop in (False, True):
            b1, n1, decl = convert_fast(b0, drop)
            n1 += n0
            decl = decl0 + decl
            b2, n2 = convert_localvt(b1)
            b3, n3, left = convert(b2)
            if not n1 and drop:
                continue
            if not (n1 or n2 or n3):
                continue
            jobs[fl].append((va, f, size, rel0, shape0, n1 + n2 + n3, left,
                             '%s\n%s\n%s%s%s%s\n{\n%s}\n#pragma code_seg()\n' % (pre, vc, decl, sp[1], sp[2].rstrip(), '', b3)))
            made = True
        if not made:
            continue
    else:
        body, n, left = convert(sp[3])
        if not n:
            continue
        text = '%s\n%s\n%s%s\n{\n%s}\n#pragma code_seg()\n' % (pre, vc, sp[1], sp[2].rstrip(), body)
        jobs[fl].append((va, f, size, rel0, shape0, n, left, text))
    scanned += 1
    if a.limit and scanned >= a.limit:
        break
print('candidates with virtual calls:', scanned, 'of', len(cands), 'rough', flush=True)

batches = []
for fl, v in jobs.items():
    for i in range(0, len(v), a.batch):
        batches.append((fl, v[i:i + a.batch]))
tot = collections.Counter()
lock = threading.Lock()
errs = collections.Counter()
ids = iter(range(10 ** 6))
bestsofar = {}


def run(job):
    fl, v = job
    c = prm.Compiler('.cpp', fl)
    with lock:
        k = next(ids)
    old = c.dir
    c.sub = 'prm_%d_%d' % (os.getpid(), k)
    c.dir = prm.ROOT + '/try/' + c.sub
    os.makedirs(c.dir, exist_ok=True)
    v = [list(x) for x in v]
    objs = [None] * len(v)
    log = ''
    todo = list(range(len(v)))
    for rnd in range(5):
        got = c.compile([v[i][-1] for i in todo])
        log = c.log()
        by = collections.defaultdict(list)
        for m in ERR.finditer(log):
            by[int(m.group(1))].append((int(m.group(2)), m.group(3), m.group(4)))
        kept = {}
        for pos, i in enumerate(todo):
            if got[pos]:
                kept[i] = got[pos]
        # save what compiled before the next round wipes the directory
        for i, o in kept.items():
            x = v[i]
            ref = var.ref_lines(int(x[0], 16), max(x[2], 1))
            objs[i] = measure(o, x[0], ref)
        nxt = []
        for pos, i in enumerate(todo):
            if got[pos]:
                continue
            v[i][-1], n = repair(v[i][-1], by.get(pos, []))
            if n:
                nxt.append(i)
        todo = nxt
        if not todo:
            break
    if a.errs:
        print('\n'.join(l[-170:] for l in log.splitlines() if 'error C' in l)[:a.errs], flush=True)
    res = []
    for x, m in zip(v, objs):
        res.append((x, m))
    with lock:
        for code in re.findall(r'error (C\d+)', log):
            errs[code] += 1
        for x, m in res:
            va, f, size, rel0, shape0, n, left, text = x
            if m is None:
                tot['no compile'] += 1
                continue
            strict, rel, shape = m
            g = fndb.status_of(strict, rel, shape)
            # toward near only rel counts (a shape gain alone can cost lines); toward draft either does
            better = rel < rel0 - 1e-6 if a.status in ('draft', 'near') else (rel < rel0 - 1e-6 or shape < shape0 - 1e-6)
            if os.environ.get('VCONV_FORCE'):   # rebuild a lost attempt file whatever its grade
                better = True
            tot['compiled'] += 1
            tot['better'] += better
            tot['now ' + g] += 1 if better else 0
            if strict == 0:
                tot['match'] += 1
            if better and a.write:
                # (pass2 tries two forms per function: keep the closer)
                name = 'dec/vc4_%s.cpp' % va if a.abi else 'dec/vc3_%s.cpp' % va if a.sig else 'dec/vc2_%s.cpp' % va if a.pass2 else 'dec/vc_%s.cpp' % va
                if (a.pass2 or a.abi) and bestsofar.get(va, 9) <= rel:
                    continue
                bestsofar[va] = rel
                with open(name, 'w', encoding='latin-1', newline='\n') as w:
                    w.write(text)
    c.close()
    try:
        os.rmdir(old)
    except OSError:
        pass
    if tot['compiled'] % 200 < a.batch:
        print(dict(tot), flush=True)


with ThreadPoolExecutor(a.jobs) as ex:
    list(ex.map(run, batches))
print('RESULT', dict(tot))
print('errors', errs.most_common(12))
