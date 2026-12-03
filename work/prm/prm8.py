"""prm8.py (24 Nov): prm7.py + six near-pattern gap moves (ptr_index, local_temp, init_swap, int_type, compare_form,
param_local; see the prm8 section) and per-move compile/improve counts appended to work/prm/prm8_stats.tsv
(va, move, tried, compile failures, improved).
prm6.py (prm5.py + the gm1396..1402 technique moves, MOVES6.md, steer6.py; an adaptive no-op reserve; the scorer
reads the function's own COMDAT (work/lint/objsec.py); a strict 0 is confirmed outside dec/).
prm5.py (prm4.py + the gm1390..1395 technique moves and the asearch ports, MOVES5.md, steer5.py; a no-op filter on compiled code;
prm4 = prm3.py + the R12 float moves and the type-DB moves, see MOVES4.md; prm3 = prm.py + the gm1370..1374 research moves, MOVES3.md): token-free source permuter for near-miss functions (cl 7.1, batch compile).

    python work/prm/prm5.py <file.cpp> <VA> [--time 60] [--batch 32] [--seed 1] [--moves a,b] [--out p.cpp] [-v]

Takes one function of a dec file (the preamble before the first code_seg pragma
plus that function's code_seg block), mutates the function body with statement
level moves, compiles variants in batches (one cl call for many sources, about
0.03-0.15 s per variant against 2.7 s through dec.sh) and hill-climbs on
var.py's strict distance. Prints the best distance; a strict 0 is confirmed with
dec.sh. A confirmed match is written to --out (default work/prm/out/<VA>.cpp);
run tools/keep.py on it to get a _m file.

The byte comparison is the only judge: a move does not need to be semantically
safe, because a wrong program does not match the original. Moves only produce
ordinary C++ (no asm, no byte emission). The parser is a brace/semicolon splitter,
not a C++ parser; what it gets wrong fails to compile and costs one variant.
"""
import argparse, collections, copy, hashlib, os, random, re, shutil, struct, subprocess, sys, time

D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.path.insert(0, os.path.join(D, 'tools'))
import var  # noqa: E402
import fdiff  # noqa: E402
import cjob  # noqa: E402
import difflib  # noqa: E402

BS = chr(92)
ROOT = os.path.abspath('buildroot')
ENV = dict(os.environ, MSYS_NO_PATHCONV='1')
NL = chr(13) + chr(10)


def W(p):
    return p.replace('/', BS)


# ------------------------------------------------------------- batch compile

def flags_of(first):
    """(rsp, extra cl options) from a source's first line, as tools/dec.sh reads it;
    None for icl, which this compiler loop does not drive."""
    if not first.startswith('// flags:'):
        return 'flags.rsp', ''
    words = first.split()[2:]
    if 'icl' in words:
        return None
    rsp = 'flags_o1.rsp' if first.startswith('// flags: o1') else 'flags.rsp'
    if 'od' in words:
        rsp = 'flags_od.rsp'
    return rsp, '/EHsc' if 'eh' in words else ''


class Compiler:
    def __init__(self, ext='.cpp', flags=('flags.rsp', '')):
        self.ext = ext
        self.flags = flags
        self.hangs = 0
        self.sub = 'prm_%d' % os.getpid()
        self.dir = ROOT + '/try/' + self.sub
        os.makedirs(self.dir, exist_ok=True)

    def compile(self, texts):
        """Compile a list of sources in one cl call; returns object paths (None = failed)."""
        for f in os.listdir(self.dir):
            try:
                os.remove(self.dir + '/' + f)
            except OSError:      # a log the container still holds; cl overwrites it
                pass
        wd = 'C:/SimCity4/try/%s/' % self.sub
        names = []
        for k, t in enumerate(texts):
            with open('%s/v%d%s' % (self.dir, k, self.ext), 'w', newline='\n', encoding='latin-1', errors='replace') as f:
                f.write(t)
            names.append(W('%sv%d%s' % (wd, k, self.ext)))
        # below normal priority: workers and integrations in the container go first.
        # (the container's environment already has the compiler: vsvars cost nothing to drop)
        with open(self.dir + '/list.rsp', 'w', newline='') as f:
            f.write(' '.join(names))
        bat = ('@echo off' + NL + 'cd /d %s' % W('C:/SimCity4/SC4000Projects/Ep1') + NL +
               'start "" /b /wait /belownormal cmd /c "cl /nologo /c /I%s @%s %s /Gy /Fo%s @%s > %s 2>&1"' % (
                   W('C:/SimCity4/try/include'), self.flags[0], self.flags[1], W(wd), W(wd + 'list.rsp'), W(wd + 'log.txt')) + NL)
        with open(self.dir + '/job.bat', 'w', newline='') as f:
            f.write(bat)
        # some variants make cl hang at "Generating Code" for good: kill this job's own cl
        # and keep what it had finished. The limit allows for heavy headers under load.
        try:
            cjob.run(W(wd + 'job.bat'), timeout=60 + 3 * len(texts), env=ENV)   # job server: no docker exec leak (13 Nov)
        except subprocess.TimeoutExpired:
            self.hangs += 1
            kill = ("Get-CimInstance Win32_Process -Filter \"Name='cl.exe'\" | "
                    "Where-Object { $_.CommandLine -like '*try" + BS + self.sub + BS + "*' } | "
                    "ForEach-Object { Stop-Process -Id $_.ProcessId -Force }")
            subprocess.run(['docker', 'exec', 'sc4build', 'powershell', '-NoProfile', '-Command', kill],
                           capture_output=True, env=ENV, timeout=60)
        out = []
        for k in range(len(texts)):
            p = '%s/v%d.obj' % (self.dir, k)
            out.append(p if os.path.exists(p) else None)
        return out

    def log(self):
        try:
            return open(self.dir + '/log.txt', errors='replace').read()
        except OSError:
            return ''

    def close(self):
        shutil.rmtree(self.dir, ignore_errors=True)


sys.path.insert(0, os.path.join(D, 'work', 'lint'))
import objsec  # noqa: E402


def fn_section(objpath, va):
    """Bytes and relocs of the function's own .text$<VA> COMDAT (prm6: an inline function emitted out of line in
    the same block has a section of that name too; objsec picks the non-inline one, gm1402 0047F950)."""
    return objsec.fn_section(objpath, va)


def fn_section_first(objpath, va):
    """prm5's: bytes and relocs of the FIRST section .text$<VA> of an object (long names resolved)."""
    data = open(objpath, 'rb').read()
    _, nsec, _, symptr, nsym, optsz, _ = struct.unpack_from('<HHIIIHH', data, 0)
    strtab = symptr + 18 * nsym
    want = ('.text$' + va).lower()
    for i in range(nsec):
        off = 20 + optsz + 40 * i
        nm = data[off:off + 8].rstrip(b'\0').decode('latin1')
        if nm.startswith('/'):
            p = strtab + int(nm[1:])
            nm = data[p:data.index(b'\0', p)].decode('latin1')
        if nm.lower() != want:
            continue
        _vs, _va, size, raw, relptr, _ln, nrel, _nln, chars = struct.unpack_from('<IIIIIIHHI', data, off + 8)
        if not chars & 0x20:
            continue
        rel = [struct.unpack_from('<IIH', data, relptr + 10 * r) for r in range(nrel)]
        return data[raw:raw + size], [(a, t) for a, _, t in rel]
    return None


SHAPE = bool(os.environ.get('PRM_SHAPE'))
NOOP = not os.environ.get('PRM_NOOP_OFF')      # prm5 no-op filter (PRM_NOOP_OFF=1 disables)
ADAPT = not os.environ.get('PRM_ADAPT_OFF')    # prm6 adaptive reserve (PRM_ADAPT_OFF=1: prm5's fixed settings)


class Scorer:
    def __init__(self, va):
        self.vas, self.va = va.upper(), int(va, 16)
        self.ref = var.ref_lines(self.va, 4096)

    def score(self, objpath):
        s = fn_section(objpath, self.vas)
        if not s:
            return None
        if SHAPE:       # same measure as the grader: mnemonics, exact alignment, no jump tables
            if not hasattr(self, 'sref'):
                self.sref = [x.split()[0] for x in var.ref_lines_notable(self.va, len(s[0])) if x.split()]
            ob = [x.split()[0] for x in var.our_lines_notable(s[0], s[1], self.va) if x.split()]
            return var.exact_dist(self.sref, ob)
        b = var.norm_lines(s[0], self.va, s[1])
        while b and var._PAD.match(b[-1]):
            b.pop()
        self.last = b
        ref = self.ref
        sm = difflib.SequenceMatcher(None, ref, b, autojunk=False)
        d = len(ref) + len(b) - 2 * sum(m.size for m in sm.get_matching_blocks())
        if JT:          # 22 Nov pilot E: strict masks jump targets; tie-break on intra-function targets
            if not hasattr(self, 'jref'):
                end = var.next_start(self.va)
                size = end - self.va if end and end <= self.va + 0x10000 else len(s[0]) + 32
                self.jref = _jumps(fdiff.ref_bytes(self.va, size), self.va)
            jo = _jumps(s[0], self.va)
            sj = difflib.SequenceMatcher(None, self.jref, jo, autojunk=False)
            d = d * 1000 + len(self.jref) + len(jo) - 2 * sum(m.size for m in sj.get_matching_blocks())
        return d


JT = bool(os.environ.get('PRM_JT'))


def _jumps(code, va):
    """(mnemonic, target offset) of every jump/call inside the function, in order (pilot E tie-break)."""
    out = []
    for ins in fdiff.md.disasm(code, va):
        if ins.mnemonic.startswith('j') and re.fullmatch(r'0x[0-9a-f]+', ins.op_str):
            t = int(ins.op_str, 16) - va
            if 0 <= t < len(code):
                out.append('%s %x' % (ins.mnemonic, t))
    return out


# ------------------------------------------------------------- source split

def split_source(text, va, whole=False):
    """(preamble, head, signature, body, tail) of the code_seg block of va, or None.
    whole: the preamble is everything before the block and the tail everything after
    it, for functions inside an open namespace or calling helpers defined in the file."""
    text = text.replace('\r\n', '\n')
    first = text.find('#pragma code_seg')
    if first < 0:
        return None
    m = re.search(r'#pragma code_seg\("\.text\$%s"\)[^\n]*\n' % va, text, re.I)
    if not m:
        return None
    end = text.find('#pragma code_seg', m.end())
    block = text[m.end():end if end >= 0 else len(text)]
    block = strip_comments(block)
    # first top-level '{' after a ')' opens the body
    depth = 0
    for i, c in enumerate(block):
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
        elif c == '{' and depth == 0:
            close = match_brace(block, i)
            if close < 0:
                return None
            if whole:
                return (text[:m.start()], m.group(0), block[:i], block[i + 1:close],
                        block[close + 1:] + (text[end:] if end >= 0 else ''))
            return (text[:first], m.group(0), block[:i], block[i + 1:close], block[close + 1:])
    return None


def strip_comments(s):
    """drop // and /* */ comments, but not inside string or char literals ("sc4://..." stays); a block
    comment becomes one space plus the line breaks it held, so line numbers still map (prm4)"""
    out, i, n = [], 0, len(s)
    while i < n:
        c = s[i]
        if c in '"\'':
            j = i + 1
            while j < n and s[j] != c and s[j] != '\n':
                j += 2 if s[j] == BS else 1
            out.append(s[i:j + 1])
            i = j + 1
        elif s.startswith('//', i):
            j = s.find('\n', i)
            i = n if j < 0 else j
        elif s.startswith('/*', i):
            j = s.find('*/', i + 2)
            j = n if j < 0 else j + 2
            out.append(' ' + '\n' * s.count('\n', i, j))
            i = j
        else:
            out.append(c)
            i += 1
    return ''.join(out)


def match_brace(s, i, op='{', cl='}'):
    d, q = 0, None
    while i < len(s):
        c = s[i]
        if q:
            if c == BS:
                i += 1
            elif c == q:
                q = None
        elif c in '"\'':
            q = c
        elif c == op:
            d += 1
        elif c == cl:
            d -= 1
            if d == 0:
                return i
        i += 1
    return -1


# ------------------------------------------------------------- statement tree
# node: ['s', text] | ['b', [nodes]] | ['if', cond, then, else|None]
#       ['for', hdr, body] | ['while', cond, body] | ['do', body, cond] | ['sw', hdr, body]
KW = re.compile(r'\s*(if|for|while|do|switch|else)\b')


def parse_block(s):
    out, i = [], 0
    while True:
        n, i = parse_stmt(s, i)
        if n is None:
            return out
        out.append(n)


def skip_ws(s, i):
    while i < len(s) and s[i].isspace():
        i += 1
    return i


def parse_stmt(s, i):
    i = skip_ws(s, i)
    if i >= len(s):
        return None, i
    if s[i] == '{':
        e = match_brace(s, i)
        if e < 0:
            raise ValueError('brace')
        return ['b', parse_block(s[i + 1:e])], e + 1
    m = KW.match(s, i)
    k = m.group(1) if m else None
    if k in ('if', 'for', 'while', 'switch'):
        p = s.index('(', i)
        e = match_brace(s, p, '(', ')')
        if e < 0:
            raise ValueError('paren')
        hdr = s[p + 1:e].strip()
        body, j = parse_stmt(s, e + 1)
        if k == 'if':
            j2 = skip_ws(s, j)
            m2 = KW.match(s, j2)
            if m2 and m2.group(1) == 'else':
                el, j = parse_stmt(s, m2.end())
                return ['if', hdr, body, el], j
            return ['if', hdr, body, None], j
        return [{'for': 'for', 'while': 'while', 'switch': 'sw'}[k], hdr, body], j
    if k == 'do':
        body, j = parse_stmt(s, m.end())
        j = skip_ws(s, j)
        p = s.index('(', j)
        e = match_brace(s, p, '(', ')')
        j = s.index(';', e) + 1
        return ['do', body, s[p + 1:e].strip()], j
    # case/default/plain labels stand alone
    m = re.match(r'\s*(case\b[^:]*:(?!:)|default\s*:|[A-Za-z_]\w*\s*:(?!:))', s[i:])
    if m:
        return ['s', m.group(0).strip()], i + m.end()
    # simple statement, up to ';' at depth 0 (a struct definition keeps its braces)
    d, q, j = 0, None, i
    while j < len(s):
        c = s[j]
        if q:
            if c == BS:
                j += 1
            elif c == q:
                q = None
        elif c in '"\'':
            q = c
        elif c in '({[':
            d += 1
        elif c in ')}]':
            d -= 1
        elif c == ';' and d == 0:
            return ['s', s[i:j + 1].strip()], j + 1
        j += 1
    return ['s', s[i:].strip()], len(s)


def show(n, ind='    '):
    k = n[0]
    if k == 's':
        return ind + n[1] + '\n'
    if k == 'b':
        return ind + '{\n' + ''.join(show(x, ind + '    ') for x in n[1]) + ind + '}\n'
    if k == 'if':
        r = ind + 'if (' + n[1] + ')\n' + show(block_of(n[2]), ind)
        if n[3] is not None:
            r += ind + 'else\n' + show(block_of(n[3]), ind)
        return r
    if k in ('for', 'while'):
        return ind + k + ' (' + n[1] + ')\n' + show(block_of(n[2]), ind)
    if k == 'sw':
        return ind + 'switch (' + n[1] + ')\n' + show(block_of(n[2]), ind)
    if k == 'do':
        return ind + 'do\n' + show(block_of(n[1]), ind) + ind + 'while (' + n[2] + ');\n'
    raise ValueError(k)


def block_of(n):
    return n if n[0] == 'b' else ['b', [n]]


def walk(n, out):
    k = n[0]
    if k == 'b':
        out.append(n)
        for x in n[1]:
            walk(x, out)
    elif k == 'if':
        out.append(n)
        walk(n[2], out)
        if n[3] is not None:
            walk(n[3], out)
    elif k in ('for', 'while', 'sw'):
        out.append(n)
        walk(n[2], out)
    elif k == 'do':
        out.append(n)
        walk(n[1], out)
    else:
        out.append(n)


# ------------------------------------------------------------- expression text

def split_top(s, ops):
    """Split s at top-level occurrences of the operators; returns pieces and the operators."""
    parts, seps, d, i, last, q = [], [], 0, 0, 0, None
    while i < len(s):
        c = s[i]
        if q:
            if c == BS:
                i += 1
            elif c == q:
                q = None
        elif c in '"\'':
            q = c
        elif c in '([{':
            d += 1
        elif c in ')]}':
            d -= 1
        elif d == 0:
            for o in ops:
                if s.startswith(o, i):
                    parts.append(s[last:i].strip())
                    seps.append(o)
                    i += len(o)
                    last = i
                    break
            else:
                i += 1
                continue
            continue
        i += 1
    parts.append(s[last:].strip())
    return parts, seps


CMP = ['==', '!=', '<=', '>=', '<', '>']
NEG = {'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>'}
FLIP = {'==': '==', '!=': '!=', '<': '>', '>': '<', '<=': '>=', '>=': '<='}


def strip_parens(s):
    s = s.strip()
    while s.startswith('(') and match_brace(s, 0, '(', ')') == len(s) - 1:
        s = s[1:-1].strip()
    return s


def simple_cmp(s):
    if '->' in s or '<<' in s or '>>' in s:
        s2 = s.replace('->', '\1\1').replace('<<', '\2\2').replace('>>', '\3\3')
    else:
        s2 = s
    p, o = split_top(s2, CMP)
    if len(p) == 2 and p[0] and p[1]:
        back = lambda x: x.replace('\1\1', '->').replace('\2\2', '<<').replace('\3\3', '>>')
        return back(p[0]), o[0], back(p[1])
    return None


def negate(c):
    c = strip_parens(c)
    p, o = split_top(c, ['||'])
    if len(p) > 1:
        return ' && '.join(negate(x) for x in p)
    p, o = split_top(c, ['&&'])
    if len(p) > 1:
        return ' || '.join(negate(x) for x in p)
    if c.startswith('!') and not c.startswith('!='):
        return strip_parens(c[1:])
    m = simple_cmp(c)
    if m:
        return '%s %s %s' % (m[0], NEG[m[1]], m[2])
    return '!' + (c if re.fullmatch(r'[\w.\->]+', c) else '(' + c + ')')


# ------------------------------------------------------------- moves
# each move: f(ctx, root) -> True if it changed the tree

class Ctx:
    def __init__(self, sig, preamble, rng):
        self.sig, self.pre, self.rng = sig, preamble, rng
        self.ret = None
        m = re.match(r'\s*(.*?)\b[\w:~]+\s*\(', sig, re.S)
        if m:
            r = re.sub(r'\b(__\w+|inline|static|virtual)\b', '', m.group(1)).strip()
            self.ret = r or None
        self.fresh = 0
        self.types = {}
        # member and parameter declarations: "T *name" / "T name"
        decl = re.compile(r'((?:const\s+|unsigned\s+|signed\s+|struct\s+)*[A-Za-z_]\w*(?:::\w+)*(?:\s+(?:int|char|short|long))?\s*\**)\s*\b([A-Za-z_]\w*)\s*(?=[;,=)\[])')
        for src in (preamble, sig):
            for t, n in decl.findall(src):
                t = t.strip()
                if t not in ('return', 'struct', 'class', 'else', 'goto', 'delete', 'new', 'virtual', 'typedef'):
                    self.types.setdefault(n, t)


def blocks_of(root):
    a = []
    walk(root, a)
    return a


def mv_swap(c, root):
    """swap adjacent statements / move a statement a few positions"""
    bs = [n for n in blocks_of(root) if n[0] == 'b' and len(n[1]) >= 2]
    if not bs:
        return False
    b = c.rng.choice(bs)
    i = c.rng.randrange(len(b[1]))
    j = max(0, min(len(b[1]) - 1, i + c.rng.choice([-3, -2, -1, 1, 1, 2, 3])))
    if i == j:
        return False
    x = b[1].pop(i)
    b[1].insert(j, x)
    return True


def mv_flip_cmp(c, root):
    """a < b -> b > a, in a condition (one conjunct)"""
    ns = [n for n in blocks_of(root) if n[0] in ('if', 'while', 'do')]
    if not ns:
        return False
    n = c.rng.choice(ns)
    idx = 2 if n[0] == 'do' else 1
    p, o = split_top(n[idx], ['&&', '||'])
    k = c.rng.randrange(len(p))
    inner = strip_parens(p[k])
    m = simple_cmp(inner)
    if not m:
        if inner.startswith('!') and not inner.startswith('!='):
            p[k] = strip_parens(inner[1:]) + ' == 0'
        elif re.fullmatch(r'[\w.\->\[\]]+', inner):
            p[k] = inner + ' != 0'
        else:
            return False
    else:
        p[k] = '%s %s %s' % (m[2], FLIP[m[1]], m[0])
    s = p[0]
    for a, b in zip(o, p[1:]):
        s += ' %s %s' % (a, b)
    n[idx] = s
    return True


def mv_cond_form(c, root):
    """i != 0 <-> i > 0, x != 0 <-> x, !x <-> x == 0, !(a < b) <-> a >= b"""
    ns = [n for n in blocks_of(root) if n[0] in ('if', 'while', 'do', 'for')]
    if not ns:
        return False
    n = c.rng.choice(ns)
    if n[0] == 'for':
        p = n[1].split(';')
        if len(p) != 3:
            return False
        t = p[1]
        t2 = re.sub(r'!=\s*0\b', '> 0', t) if c.rng.random() < .5 else re.sub(r'>\s*0\b', '!= 0', t)
        if t2 == t:
            return False
        p[1] = t2
        n[1] = ';'.join(p)
        return True
    idx = 2 if n[0] == 'do' else 1
    t = n[idx]
    r = c.rng.random()
    if r < .4:
        t2 = re.sub(r'!=\s*0\b', '> 0', t) if '!=' in t else re.sub(r'>\s*0\b', '!= 0', t)
    elif r < .7:
        t2 = negate('!(' + negate(t) + ')') if False else '!(' + negate(t) + ')'
    else:
        m = re.fullmatch(r'!\s*\((.*)\)', t.strip(), re.S)
        t2 = negate(m.group(1)) if m else re.sub(r'\s*!=\s*0\b', '', t)
    if t2 == t:
        return False
    n[idx] = t2
    return True


def mv_invert_if(c, root):
    """if (x) A else B -> if (!x) B else A"""
    ns = [n for n in blocks_of(root) if n[0] == 'if' and n[3] is not None]
    if not ns:
        return False
    n = c.rng.choice(ns)
    n[1] = negate(n[1])
    n[2], n[3] = n[3], n[2]
    return True


def ends_return(n):
    if n[0] == 's':
        return bool(re.match(r'(return\b|goto\b|break\s*;|continue\s*;)', n[1]))
    if n[0] == 'b' and n[1]:
        return ends_return(n[1][-1])
    if n[0] == 'if' and n[3] is not None:
        return ends_return(n[2]) and ends_return(n[3])
    return False


def mv_guard(c, root):
    """guard <-> nesting: if (x) {A; return;} rest  <->  if (!x) {rest} A; return;
    and if (x) { rest } return v;  <->  if (!x) return v; rest"""
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] != 'if':
                continue
            if s[3] is None and i + 1 < len(b[1]):
                cands.append((b, i))
            if s[3] is not None:
                cands.append((b, i))
    if not cands:
        return False
    b, i = c.rng.choice(cands)
    s = b[1][i]
    rest = b[1][i + 1:]
    if s[3] is not None:
        # if (x) A else B  ->  if (x) A; B  when A leaves; or the mirror image
        if ends_return(s[2]):
            b[1][i:i + 1] = [['if', s[1], s[2], None]] + block_of(s[3])[1]
            return True
        if ends_return(s[3]):
            b[1][i:i + 1] = [['if', negate(s[1]), s[3], None]] + block_of(s[2])[1]
            return True
        return False
    if ends_return(s[2]):
        # if (x) {A; ret} rest  ->  if (!x) {rest...} A; ret   (rest must end with a return for it to be right; the match decides)
        if rest and ends_return(rest[-1]):
            k = len(rest) - 1
            b[1][i:] = [['if', negate(s[1]), ['b', rest[:]], ['b', block_of(s[2])[1]]]]
            return True
        return False
    if rest and ends_return(rest[-1]):
        # if (x) { A } tail(ret)  ->  if (!x) { tail } A; tail  is a size change; do the simple one
        if len(rest) == 1:
            b[1][i:] = [['if', negate(s[1]), rest[0], None]] + block_of(s[2])[1] + [copy.deepcopy(rest[0])]
            return True
    return False


def mv_split_cond(c, root):
    """if (a && b) X -> if (a) { if (b) X }  ;  if (a || b) ret -> if (a) ret; if (b) ret;  and back"""
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] == 'if':
                if '&&' in s[1] and s[3] is None:
                    cands.append((b, i, '&&'))
                if '||' in s[1] and s[3] is None:
                    cands.append((b, i, '||'))
                if s[3] is None and s[2][0] == 'b' and len(s[2][1]) == 1 and s[2][1][0][0] == 'if' and s[2][1][0][3] is None:
                    cands.append((b, i, 'join'))
                if s[3] is None and s[2][0] == 'if' and s[2][3] is None:
                    cands.append((b, i, 'join'))
    if not cands:
        return False
    b, i, op = c.rng.choice(cands)
    s = b[1][i]
    if op == 'join':
        inner = s[2] if s[2][0] == 'if' else s[2][1][0]
        b[1][i] = ['if', '(%s) && (%s)' % (s[1], inner[1]), inner[2], None]
        return True
    p, _ = split_top(s[1], [op])
    if len(p) < 2:
        return False
    k = c.rng.randrange(1, len(p))
    a, z = (' %s ' % op).join(p[:k]), (' %s ' % op).join(p[k:])
    if op == '&&':
        b[1][i] = ['if', a, ['b', [['if', z, s[2], None]]], None]
    else:
        b[1][i:i + 1] = [['if', a, copy.deepcopy(s[2]), None], ['if', z, s[2], None]]
    return True


def mv_single_exit(c, root):
    """if (x) return A; return B;  <->  R r = B; if (x) r = A; return r;  <->  return x ? A : B;"""
    if not c.ret or c.ret == 'void':
        return False
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    cands = []
    for b in bs:
        for i in range(len(b[1]) - 1):
            s, t = b[1][i], b[1][i + 1]
            if s[0] == 'if' and s[3] is None and t[0] == 's' and t[1].startswith('return ') and ends_return(s[2]):
                cands.append((b, i))
    if not cands:
        return False
    b, i = c.rng.choice(cands)
    s, t = b[1][i], b[1][i + 1]
    tb = block_of(s[2])[1]
    if not (tb and tb[-1][0] == 's' and tb[-1][1].startswith('return ')):
        return False
    va = tb[-1][1][7:].rstrip(';').strip()
    vb = t[1][7:].rstrip(';').strip()
    c.fresh += 1
    r = 'r_%d' % c.fresh
    form = c.rng.randrange(3)
    pre = tb[:-1]
    if form == 0:
        b[1][i:i + 2] = [['s', '%s %s = %s;' % (c.ret, r, vb)], ['if', s[1], ['b', pre + [['s', '%s = %s;' % (r, va)]]], None], ['s', 'return %s;' % r]]
    elif form == 1:
        b[1][i:i + 2] = [['s', '%s %s;' % (c.ret, r)], ['if', s[1], ['b', pre + [['s', '%s = %s;' % (r, va)]]], ['b', [['s', '%s = %s;' % (r, vb)]]]], ['s', 'return %s;' % r]]
    elif not pre:
        b[1][i:i + 2] = [['s', 'return %s ? %s : %s;' % (s[1], va, vb)]]
    else:
        return False
    return True


def mv_ternary(c, root):
    """if (c) x = A; else x = B;  <->  x = c ? A : B;"""
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] == 'if' and s[3] is not None:
                ta, tb = block_of(s[2])[1], block_of(s[3])[1]
                if len(ta) == 1 and len(tb) == 1 and ta[0][0] == 's' and tb[0][0] == 's':
                    ma = re.fullmatch(r'(.+?)\s*=\s*([^=].*);', ta[0][1], re.S)
                    mb = re.fullmatch(r'(.+?)\s*=\s*([^=].*);', tb[0][1], re.S)
                    if ma and mb and ma.group(1) == mb.group(1):
                        cands.append((b, i, 'a', ma, mb))
            if s[0] == 's':
                m = re.fullmatch(r'(.+?)\s*=\s*([^=?]+?)\s*\?\s*(.+?)\s*:\s*(.+);', s[1], re.S)
                if m:
                    cands.append((b, i, 'b', m, None))
    if not cands:
        return False
    b, i, k, ma, mb = c.rng.choice(cands)
    if k == 'a':
        b[1][i] = ['s', '%s = %s ? %s : %s;' % (ma.group(1), b[1][i][1], ma.group(2), mb.group(2))]
    else:
        b[1][i] = ['if', ma.group(2), ['s', '%s = %s;' % (ma.group(1), ma.group(3))], ['s', '%s = %s;' % (ma.group(1), ma.group(4))]]
    return True


IDENT = re.compile(r'(?<![\w.>])(?:this->)?([A-Za-z_]\w*)(?:(?:->|\.)([A-Za-z_]\w*))?(?!\s*\()(?![\w])')
NOTVAR = {'return', 'if', 'else', 'for', 'while', 'do', 'switch', 'case', 'break', 'continue', 'goto', 'new', 'delete', 'sizeof',
          'int', 'unsigned', 'char', 'short', 'long', 'float', 'double', 'void', 'bool', 'const', 'volatile', 'struct', 'this', 'true', 'false', 'signed', 'static', 'default'}


def stmt_text(n):
    return n[1] if n[0] in ('s', 'if', 'while', 'sw', 'for') else (n[2] if n[0] == 'do' else '')


MEMW = re.compile(r'(?:\.\w+|\[[^\]]*\])+\s*(?:(?:[-+*/%&|^]|<<|>>)?=(?!=)|\+\+|--)|(?:\.\w+)*\.\w+\s*\(')


def mv_local_copy(c, root):
    """T t = expr; before a statement, use t there (and in later statements of the block with p=.5)"""
    bs = [n for n in blocks_of(root) if n[0] == 'b' and n[1]]
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            for m in IDENT.finditer(stmt_text(s)):
                nm = m.group(1)
                if nm in NOTVAR:
                    continue
                tail = m.group(2)
                t = c.types.get(tail) if tail else c.types.get(nm)
                if not t or t in NOTVAR:
                    continue
                # the left side of an assignment cannot be replaced by a copy
                cands.append((b, i, m.group(0), t))
    if not cands:
        return False
    b, i, expr, t = c.rng.choice(cands)
    c.fresh += 1
    v = 'c_%d' % c.fresh
    rx = re.compile(r'(?<![\w.>])' + re.escape(expr) + r'(?![\w])')
    n = b[1][i]

    # Only reads may become the copy. Replacing an assigned, incremented or address-taken occurrence
    # turned `n = l;` into `c_17 = l;` and left loops that never advance (found 6 Nov in gm927's
    # 0068AB90 seed; workers reported many such "loop never advances" drafts). The docstring always
    # said this; the check was missing.
    # a struct copied by value: a member write or a method call on the copy would change only the copy
    # (11 Nov, gm957's 004D07C0 built a string in `Str4 c_60 = line.str;`), so those count as writes too
    byval = '*' not in t

    def lval(s):
        for m in rx.finditer(s):
            pre, post = s[:m.start()], s[m.end():]
            if byval and MEMW.match(post):
                return True
            if re.match(r'\s*(?:[-+*/%&|^]|<<|>>)?=(?!=)', post) or re.match(r'\s*(?:\+\+|--)', post) or \
                    (re.search(r'(?:\+\+|--|&)\s*$', pre) and not re.search(r'&&\s*$', pre)):
                return True
        return False

    # once the original is written (here, or anywhere inside a loop or block being rewritten), later
    # reads would see a stale copy: stop substituting from that point on
    dead = [False]

    def rd(s):
        if dead[0]:
            return s
        def f(m):
            pre, post = s[:m.start()], s[m.end():]
            if byval and MEMW.match(post):
                return m.group(0)
            if re.match(r'\s*(?:[-+*/%&|^]|<<|>>)?=(?!=)', post) or re.match(r'\s*(?:\+\+|--)', post):
                return m.group(0)
            if re.search(r'(?:\+\+|--|&)\s*$', pre) and not re.search(r'&&\s*$', pre):
                return m.group(0)
            return v
        return rx.sub(f, s)

    def sub(node):
        if node[0] == 's':
            node[1] = rd(node[1])
        elif node[0] in ('if', 'while', 'sw', 'for'):
            node[1] = rd(node[1])
        elif node[0] == 'do':
            node[2] = rd(node[2])
    # a loop or block that writes the original: a copy taken before it goes stale inside it
    if n[0] != 's' and lval(show(n)):
        return False
    sub(n)                  # reads only: `T c = n; n = c->left;` is still right
    if lval(show(n)):
        dead[0] = True      # the statement writes it: later statements must keep reading the original
    deep = c.rng.random() < .6
    if deep:
        def rec(node):
            if dead[0]:
                return
            if lval(show(node)) and node[0] != 'b':
                dead[0] = True
                return
            sub(node)
            if node[0] == 'b':
                for x in node[1]:
                    rec(x)
            elif node[0] == 'if':
                rec(node[2])
                if node[3] is not None:
                    rec(node[3])
            elif node[0] in ('for', 'while', 'sw'):
                rec(node[2])
            elif node[0] == 'do':
                rec(node[1])
        rec(n)
        for x in b[1][i + 1:]:
            rec(x)
    init = expr
    if c.rng.random() < .2 and '*' in t:
        init = '*(%s volatile*)&%s' % (t, expr)
    b[1].insert(i, ['s', '%s %s = %s;' % (t, v, init)])
    return True


def count_id(root, name):
    r = re.compile(r'\b%s\b' % re.escape(name))
    k = 0
    for n in blocks_of(root):
        k += len(r.findall(stmt_text(n)))
    return k


def mv_inline_temp(c, root):
    """T t = e; ... use(t)  -> use(e) when t has one other use"""
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] == 's':
                m = re.fullmatch(r'[\w:\s]+[\s*&]+([A-Za-z_]\w*)\s*=\s*([^;]+);', s[1], re.S)
                if m and not s[1].startswith('return') and count_id(root, m.group(1)) == 2:
                    cands.append((b, i, m.group(1), m.group(2)))
    if not cands:
        return False
    b, i, v, e = c.rng.choice(cands)
    del b[1][i]
    r = re.compile(r'\b%s\b' % re.escape(v))
    rep = '(' + e + ')' if re.search(r'[+\-*/&|?<>=]', e) else e
    for n in blocks_of(root):
        if n[0] in ('s', 'if', 'while', 'sw', 'for'):
            n[1] = r.sub(lambda _: rep, n[1])
        elif n[0] == 'do':
            n[2] = r.sub(lambda _: rep, n[2])
    return True


def mv_decl_form(c, root):
    """T x = e; <-> T x; x = e;   and  T a, b; -> T a; T b;  (either order)"""
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    cands = []
    dre = re.compile(r'((?:const\s+|unsigned\s+|struct\s+)*[A-Za-z_][\w:]*(?:\s+int)?)\s+([^;()]+);', re.S)
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] == 's' and not re.match(r'(return|goto|delete|case|new)\b', s[1]):
                m = dre.fullmatch(s[1])
                if m:
                    cands.append((b, i, m))
    if not cands:
        return False
    b, i, m = c.rng.choice(cands)
    t, rest = m.group(1), m.group(2)
    parts, _ = split_top(rest, [','])
    if len(parts) > 1:
        ns = [['s', '%s %s;' % (t, p)] for p in parts]
        if c.rng.random() < .5:
            ns.reverse()
        b[1][i:i + 1] = ns
        return True
    p = split_top(rest, ['='])[0]
    if len(p) == 2:
        var_ = p[0].lstrip('*& ')
        b[1][i:i + 1] = [['s', '%s %s;' % (t, p[0])], ['s', '%s = %s;' % (var_, p[1])]]
        return True
    return False


def mv_incr(c, root):
    """i++ <-> ++i <-> i += 1, in statements and for headers"""
    ns = [n for n in blocks_of(root) if n[0] == 's' or n[0] == 'for']
    r = re.compile(r'(?<![\w+\-])([A-Za-z_]\w*)(\+\+|--)|(\+\+|--)([A-Za-z_]\w*)')
    cs = [n for n in ns if r.search(n[1])]
    if not cs:
        return False
    n = c.rng.choice(cs)

    def f(m):
        if m.group(1):
            return m.group(2) + m.group(1)
        return m.group(4) + m.group(3)
    n[1] = r.sub(f, n[1], count=1)
    return True


def mv_loop_form(c, root):
    """for (i; t; u) B -> i; while (t) { B; u; } ; while -> if + do/while; for(;;) forms"""
    ns = []
    for b in blocks_of(root):
        if b[0] == 'b':
            for i, s in enumerate(b[1]):
                if s[0] in ('for', 'while'):
                    ns.append((b, i))
    if not ns:
        return False
    b, i = c.rng.choice(ns)
    s = b[1][i]
    if s[0] == 'for':
        p = split_top(s[1], [';'])[0]
        if len(p) != 3:
            return False
        init, t, u = p
        body = block_of(s[2])[1] + ([['s', u + ';']] if u else [])
        items = ([['s', init + ';']] if init else [])
        if c.rng.random() < .5 or not t:
            items.append(['while', t or '1', ['b', body]])
        else:
            items.append(['if', t, ['do', ['b', body], t], None])
        b[1][i:i + 1] = items
        return True
    t = s[1]
    b[1][i] = ['if', t, ['do', block_of(s[2]), t], None]
    return True


TSW = [('unsigned int', 'int'), ('unsigned', 'int'), ('int', 'unsigned'), ('bool', 'unsigned'), ('bool', 'char'), ('char', 'int'), ('short', 'int'), ('long', 'int'), ('int', 'long'), ('char', 'bool')]


def mv_type_local(c, root):
    """int <-> unsigned etc. on a local declaration"""
    ns = [n for n in blocks_of(root) if n[0] == 's']
    cs = []
    for n in ns:
        for a, z in TSW:
            if re.match(r'(%s)\s+[A-Za-z_*]' % a, n[1]):
                cs.append((n, a, z))
    if not cs:
        return False
    n, a, z = c.rng.choice(cs)
    n[1] = re.sub(r'^%s\b' % a, z, n[1], count=1)
    return True


def mv_commute(c, root):
    """a + b -> b + a on one top-level binary operator of a right-hand side"""
    ns = [n for n in blocks_of(root) if n[0] == 's' and '=' in n[1]]
    if not ns:
        return False
    n = c.rng.choice(ns)
    m = re.fullmatch(r'(.*?[^=!<>]=\s*)([^=;]+);', n[1], re.S)
    if not m:
        return False
    p, o = split_top(m.group(2), ['+', '&', '|', '^', '*'])
    if len(p) != 2 or not p[0] or not p[1] or '->' in m.group(2):
        return False
    n[1] = '%s%s %s %s;' % (m.group(1), p[1], o[0], p[0])
    return True


def find_proto(pre, name):
    m = re.search(r'([A-Za-z_][\w:]*(?:\s+[A-Za-z_]\w*)?[\s*&]*?)\s*\b%s\s*\(([^()]*)\)' % re.escape(name), pre)
    return (re.sub(r'\b(virtual|static|inline|__\w+)\b', '', m.group(1)).strip(), m.group(2)) if m else (None, None)


def mv_arg_temp(c, root):
    """F(expr) -> T t = expr; F(t), T from F's prototype (or expr's, or int)"""
    bs = [n for n in blocks_of(root) if n[0] == 'b' and n[1]]
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] not in ('s', 'if', 'sw'):
                continue
            t = s[1]
            for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', t):
                if m.group(1) in NOTVAR:
                    continue
                p = m.end() - 1
                e = match_brace(t, p, '(', ')')
                if e < 0:
                    continue
                args = split_top(t[p + 1:e], [','])[0]
                for k, a in enumerate(args):
                    if a and not re.fullmatch(r'[\w.]+|0x[0-9a-fA-F]+|"[^"]*"', a):
                        cands.append((b, i, m.group(1), k, a))
    if not cands:
        return False
    b, i, fn, k, a = c.rng.choice(cands)
    _, params = find_proto(c.pre, fn)
    ty = None
    if params:
        ps = [x.strip() for x in params.split(',')]
        if k < len(ps) and ps[k] and ps[k] != 'void':
            ty = re.sub(r'\s*\b[A-Za-z_]\w*$', '', ps[k]) if re.search(r'[\s*&]\w+$', ps[k]) else ps[k]
            ty = ty.rstrip('&').strip()
    if not ty:
        m = re.search(r'([A-Za-z_]\w*)\s*\([^()]*\)\s*$', a)
        if m:
            ty = find_proto(c.pre, m.group(1))[0]
    ty = ty or 'int'
    c.fresh += 1
    v = 'a_%d' % c.fresh
    s = b[1][i]
    if a not in s[1]:
        return False
    s[1] = s[1].replace(a, v, 1)
    b[1].insert(i, ['s', '%s %s = %s;' % (ty, v, a)])
    return True


RT = ['void', 'bool', 'int', 'unsigned', 'char', 'unsigned char', 'short', 'long']


def mv_ret_type(c, root):
    """the return type of a function declared in the preamble (and of this function)"""
    x = root[2]
    rx = re.compile(r'(?<![\w*&] )(?<![\w,(])\b(void|bool|int|unsigned char|unsigned int|unsigned|char|short|long)(\s+)(?:[A-Za-z_]\w*::)?([A-Za-z_]\w*)\s*\(')
    ms = list(rx.finditer(x['pre'])) + list(rx.finditer(x['sig']))
    if not ms:
        return False
    m = c.rng.choice(ms)
    new = c.rng.choice([t for t in RT if t != m.group(1)])
    pat = re.compile(r'\b%s(\s+(?:[A-Za-z_]\w*::)?%s\s*\()' % (re.escape(m.group(1)), re.escape(m.group(3))))
    x['pre'] = pat.sub(lambda q: new + q.group(1), x['pre'])
    x['sig'] = pat.sub(lambda q: new + q.group(1), x['sig'])
    return True


FT = {'int': ['unsigned', 'long'], 'unsigned': ['int'], 'bool': ['char', 'unsigned char'], 'char': ['bool', 'unsigned char'], 'short': ['unsigned short'], 'float': ['int']}


def mv_field_type(c, root):
    """the type of a data member in the preamble (signedness, bool/char)"""
    x = root[2]
    ms = list(re.finditer(r'(?<![\w])(int|unsigned|bool|char|short|float)(\s+[A-Za-z_]\w*\s*;)', x['pre']))
    if not ms:
        return False
    m = c.rng.choice(ms)
    new = c.rng.choice(FT[m.group(1)])
    x['pre'] = x['pre'][:m.start()] + new + m.group(2) + x['pre'][m.end():]
    return True


_PADARR = re.compile(r'(\b(?:char|unsigned char|undefined1?|uchar|byte|BYTE|int|unsigned|undefined4|uint|DWORD|short|unsigned short)\s+\w+\s*\[)(0x[0-9A-Fa-f]+|\d+)(\]\s*;)')
_VSEQ = re.compile(r'(?<![\w])((?:V(?:1|4|16|64)\s+)+)')


def mv_pad(c, root):
    """struct layout in the preamble: grow or shrink a member array (padding) by a few elements, or add
    or drop one dummy virtual slot (V1/V4/V16/V64 macros). Workers' commonest near-miss fix after the
    permuter had run was a member or vtable slot 4 bytes off (gm897, gm907, gm909, gm910, gm922)."""
    x = root[2]
    cs = [('a', m) for m in _PADARR.finditer(x['pre'])] + [('v', m) for m in _VSEQ.finditer(x['pre'])]
    if not cs:
        return False
    k, m = c.rng.choice(cs)
    if k == 'a':
        n0 = int(m.group(2), 0)
        n = n0 + c.rng.choice([-8, -4, -2, -1, 1, 2, 4, 8])
        if n < 1:
            return False
        rep = m.group(1) + (hex(n) if m.group(2).lower().startswith('0x') else str(n)) + m.group(3)
    else:
        seq = m.group(1)
        rep = seq + 'V1 ' if c.rng.random() < 0.5 else re.sub(r'V1\s+', '', seq, count=1)
        if rep == seq:
            if not re.search(r'V(4|16|64)\s', seq):
                return False
            rep = re.sub(r'V4\s+', 'V1 V1 V1 ', seq, count=1) if 'V4' in seq else seq + 'V1 '
    x['pre'] = x['pre'][:m.start()] + rep + x['pre'][m.end():]
    return True


_CC = re.compile(r'\b(__cdecl|__stdcall|__fastcall)\b')


def mv_callconv(c, root):
    """the calling convention of one prototype in the preamble or of this function (cdecl/stdcall/fastcall);
    thiscall cannot be written on a plain function, so member functions stay as they are"""
    x = root[2]
    ms = [('pre', m) for m in _CC.finditer(x['pre'])] + [('sig', m) for m in _CC.finditer(x['sig'])]
    if not ms:
        return False
    where, m = c.rng.choice(ms)
    new = c.rng.choice([v for v in ('__cdecl', '__stdcall', '__fastcall') if v != m.group(1)])
    s = x[where]
    x[where] = s[:m.start()] + new + s[m.end():]
    return True


_SCALAR = r'(?:int|unsigned|unsigned int|uint|undefined4|DWORD|long|ulong|bool|char|unsigned char|uchar|byte|undefined1|undefined|short|unsigned short|ushort|undefined2|float|[A-Za-z_]\w*\s*\*+)'
_PSIZE = {'bool': 1, 'char': 1, 'unsigned char': 1, 'uchar': 1, 'byte': 1, 'undefined1': 1, 'undefined': 1,
          'short': 2, 'unsigned short': 2, 'ushort': 2, 'undefined2': 2, 'float': 'f'}


def _psize(t):
    t = re.sub(r'\s+', ' ', t.strip())
    return 4 if '*' in t else _PSIZE.get(t, 4)     # a pointer and a 4-byte integer share a slot size


def mv_param_slot(c, root):
    """keep a local in a parameter's stack slot: a local of a compatible type becomes a parameter the
    body no longer reads after the local's declaration. cl 7.1 often reuses a dead argument's slot, and
    workers' commonest register/stack fix after the permuter had run was exactly this (gm906, gm911,
    gm912, gm924: "ok lives in a parameter slot", "the zero goes in parameter a0's slot")."""
    x = root[2]
    sig = x['sig']
    i = sig.find('(')
    j = sig.rfind(')')
    if i < 0 or j < i:
        return False
    params = []
    for p in sig[i + 1:j].split(','):
        m = re.match(r'\s*(.*?)\s*\b([A-Za-z_]\w*)\s*$', p)
        # (not the dummy register argument of a __fastcall stand-in: that is edx, not a stack slot)
        if m and m.group(1) and '[' not in p and '(' not in p and not re.match(r'_*e?[a-d]x$|_*unused', m.group(2)):
            params.append((m.group(1), m.group(2)))
    if not params:
        return False
    body = ''.join(show(n) for n in root[1])
    decls = list(re.finditer(r'^[ \t]*(%s)\s+([A-Za-z_]\w*)\s*(=\s*([^;{]+))?;[ \t]*\n' % _SCALAR, body, re.M))
    cs = []
    for d in decls:
        lt, ln = d.group(1), d.group(2)
        if ln in [q for _, q in params]:
            continue
        after = body[d.end():]
        # Ghidra drafts declare every local at the top: liveness starts at the local's first use
        fu = re.search(r'\b%s\b' % re.escape(ln), after)
        if not fu and not d.group(4):
            continue
        live = after[fu.start():] if fu and not d.group(4) else after
        for pt, pn in params:
            if pn == ln or _psize(pt) != _psize(lt):
                continue
            if re.search(r'\b%s\b' % re.escape(pn), live) or re.search(r'&\s*%s\b' % re.escape(ln), after):
                continue
            cs.append((d, lt, ln, pt, pn))
    if not cs:
        return False
    d, lt, ln, pt, pn = c.rng.choice(cs)
    init = d.group(4)
    ind = re.match(r'[ \t]*', d.group(0)).group(0)
    rep = '%s%s = (%s)(%s);\n' % (ind, pn, pt, init.strip()) if init else ''
    after = re.sub(r'\b%s\b' % re.escape(ln), pn, body[d.end():])
    newbody = body[:d.start()] + rep + after
    try:
        root[1] = parse_block(newbody)
    except Exception:
        return False
    return True


_INTT = re.compile(r'^(?:const\s+)?(?:unsigned\s+|signed\s+)?(?:int|char|short|long|uint|uchar|ushort|ulong|byte|undefined[124]?|DWORD|WORD|BYTE|bool|size_t)$')


def _is_int_operand(c, e):
    """True only when e is a variable or member access whose declared type is a known integer type
    (floats are excluded: f < 3 and f <= 2 differ)."""
    e = e.strip()
    m = re.fullmatch(r'(?:[A-Za-z_]\w*(?:->|\.))*([A-Za-z_]\w*)', e)
    if not m:
        return False
    t = c.types.get(m.group(1), '')
    return bool(_INTT.match(t.strip()))


_LIT = re.compile(r'^(-?)(0x[0-9a-fA-F]+|\d+)[uUlL]*$')


def mv_cmp_const(c, root):
    """x < C <-> x <= C-1, x > C <-> x >= C+1 (and the mirrored forms) for integer x: cl picks
    cmp/jl against cmp/jle from the literal, so `3 < x` and `x >= 4` compile differently
    (gm941 00470430 matched with exactly this). Integer operands only."""
    ns = [n for n in blocks_of(root) if n[0] in ('if', 'while', 'do')]
    if not ns:
        return False
    n = c.rng.choice(ns)
    idx = 2 if n[0] == 'do' else 1
    p, o = split_top(n[idx], ['&&', '||'])
    k = c.rng.randrange(len(p))
    m = simple_cmp(strip_parens(p[k]))
    if not m or m[1] not in ('<', '<=', '>', '>='):
        return False
    a, op, b = m[0].strip(), m[1], m[2].strip()
    if _LIT.match(b) and _is_int_operand(c, a):
        var, lit, op2 = a, b, op
    elif _LIT.match(a) and _is_int_operand(c, b):
        var, lit, op2 = b, a, FLIP[op]          # C < x  is  x > C
    else:
        return False
    lm = _LIT.match(lit)
    v = int(lm.group(2), 0) * (-1 if lm.group(1) else 1)
    new = {'<': ('<=', v - 1), '<=': ('<', v + 1), '>': ('>=', v + 1), '>=': ('>', v - 1)}[op2]
    if new[1] < -0x80000000 or new[1] > 0xffffffff:
        return False
    lit2 = hex(new[1]) if lm.group(2).lower().startswith('0x') and new[1] >= 0 else str(new[1])
    p[k] = '%s %s %s' % (var, new[0], lit2)
    s = p[0]
    for x, y in zip(o, p[1:]):
        s += ' %s %s' % (x, y)
    n[idx] = s
    return True


_BOOLADD = re.compile(r'\(\s*([^()?:;]+?)\s*(==|!=)\s*([^()?:;]+?)\s*\)\s*\+\s*(0x[0-9a-fA-F]+|\d+)\b')


def mv_bool_tern(c, root):
    """(a != b) + C  ->  (a == b ? C : C + 1), and the == form: cl emits sub/neg sequences for one and
    add for the other (gm941 00458D10, gm945 00654180 matched with this). Always equivalent."""
    ns = [n for n in blocks_of(root) if n[0] == 's' and _BOOLADD.search(n[1])]
    if not ns:
        return False
    n = c.rng.choice(ns)
    m = _BOOLADD.search(n[1])
    a, op, b, k = m.group(1), m.group(2), m.group(3), m.group(4)
    k1 = hex(int(k, 0) + 1) if k.lower().startswith('0x') else str(int(k) + 1)
    rep = '(%s == %s ? %s : %s)' % (a, b, k, k1) if op == '!=' else '(%s == %s ? %s : %s)' % (a, b, k1, k)
    n[1] = n[1][:m.start()] + rep + n[1][m.end():]
    return True


_JUMP = re.compile(r'(return\b[^;]*|break|continue|goto\s+\w+)\s*;$')
_LABEL = re.compile(r'(case\b.*|default\s*|[A-Za-z_]\w*\s*):$')


def mv_undead(c, root):
    """statements after a return/break/continue/goto in the same block never run: drafts often have
    them misplaced (gm946, gm951, gm952). Move the jump below the dead run, or drop the jump."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i in range(len(st) - 1):
            if st[i][0] == 's' and _JUMP.match(st[i][1]) and not (st[i + 1][0] == 's' and _LABEL.match(st[i + 1][1])):
                j = i + 1
                while j < len(st) and not (st[j][0] == 's' and _LABEL.match(st[j][1])):
                    j += 1
                sites.append((st, i, j))
    if not sites:
        return False
    st, i, j = c.rng.choice(sites)
    x = st.pop(i)
    if c.rng.random() < 0.7:
        st.insert(j - 1, x)          # jump goes after the dead run
    return True


# one local per declaration: T [*]name [array] [= init];
_DECL1 = re.compile(r'((?:const\s+|unsigned\s+|signed\s+|struct\s+|volatile\s+)*[A-Za-z_][\w:]*(?:<[^;]*>)?'
                    r'(?:\s+(?:int|char|short|long))?)\s*(\**)\s*\b([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*(=\s*[^;]+)?;', re.S)
_NOTTYPE = {'return', 'goto', 'delete', 'case', 'new', 'else', 'do', 'throw', 'break', 'continue', 'default'}


def _decl(s):
    if s[0] != 's':
        return None
    m = _DECL1.fullmatch(s[1])
    if not m or m.group(1).split()[0] in _NOTTYPE or (not m.group(2) and not re.search(r'\s', s[1].split('=')[0].strip())):
        return None
    return m


def _uses(name):
    return re.compile(r'(?<![\w.>])%s\b' % re.escape(name))


def _declared_names(nodes):
    out = set()
    for n in nodes:
        for b in [n] + blocks_of(n):
            for x in (b[1] if b[0] == 'b' else [b]):
                m = _decl(x) if isinstance(x, list) and x and x[0] == 's' else None
                if m:
                    out.add(m.group(3))
    return out


def mv_scope(c, root):
    """cl 7.1 gives locals of sibling blocks shared stack slots, so a local's scope moves the frame
    (gm957 005945B0, gm961, gm962: workers' biggest stack gains). Wrap a declaration and the statements
    up to its last use in a block of their own, or move it into the one child block that uses it."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            m = _decl(s)
            if not m:
                continue
            rx = _uses(m.group(3))
            uses = [j for j in range(i + 1, len(st)) if rx.search(show(st[j]))]
            if uses and (uses[-1] < len(st) - 1 or i > 0):
                sites.append((st, i, m, uses))
    if not sites:
        return False
    st, i, m, uses = c.rng.choice(sites)
    j, k = uses[0], uses[-1]
    if j == k and c.rng.random() < .6:
        node = st[j]
        rx = _uses(m.group(3))
        tgt = None
        if node[0] == 'b':
            tgt = node
        # (never into a loop body: an initialiser would run every iteration, and a value carried from one
        # iteration to the next would be lost)
        elif node[0] == 'sw' and not rx.search(node[1]) and not m.group(5):     # (a case label skips an initialiser)
            if node[2][0] != 'b':
                node[2] = ['b', [node[2]]]
            tgt = node[2]
        elif node[0] == 'if' and not rx.search(node[1]):
            arms = [a for a in (2, 3) if node[a] is not None and rx.search(show(node[a]))]
            if len(arms) == 1:
                if node[arms[0]][0] != 'b':
                    node[arms[0]] = ['b', [node[arms[0]]]]
                tgt = node[arms[0]]
        if tgt is not None:
            tgt[1].insert(0, st.pop(i))
            return True
    # wrap i..k; a local declared inside the run and used after it would go out of scope
    later = ''.join(show(x) for x in st[k + 1:])
    if any(_uses(nm).search(later) for nm in _declared_names(st[i + 1:k + 1])):
        return False
    st[i:k + 1] = [['b', st[i:k + 1]]]
    return True


def mv_hoist(c, root):
    """the reverse of scope: a local declared in an inner block moves to the top of the function
    (its initialiser stays in place as an assignment), so it no longer shares a slot"""
    top = root[1]
    names = {}
    for b in blocks_of(root):
        if b[0] == 'b':
            for x in b[1]:
                m = _decl(x)
                if m:
                    names[m.group(3)] = names.get(m.group(3), 0) + 1
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b' or b is root:
            continue
        for i, s in enumerate(b[1]):
            m = _decl(s)
            if m and names.get(m.group(3)) == 1 and not m.group(1).startswith('const') and '&' not in m.group(0).split('=')[0]:
                sites.append((b[1], i, m))
    if not sites:
        return False
    st, i, m = c.rng.choice(sites)
    d = '%s %s%s%s;' % (m.group(1), m.group(2), m.group(3), m.group(4) or '')
    if m.group(5) and not m.group(4):
        st[i] = ['s', '%s = %s;' % (m.group(3), m.group(5)[1:].strip())]
    elif m.group(5):
        return False            # an array initialiser cannot become an assignment
    else:
        st.pop(i)
    k = 0
    while k < len(top) and _decl(top[k]):
        k += 1
    top.insert(k if c.rng.random() < .5 else 0, ['s', d])
    return True



_FLIT = re.compile(r'(?<![\w.])(\d+\.\d*(?:[eE][+-]?\d+)?|\d+[eE][+-]?\d+)(f?)(?![\w.])')


def mv_flit(c, root):
    """toggle the f suffix of one float literal: 0.25 is a qword constant (fld/fmul qword ptr), 0.25f a
    dword one; agents fixed fdivr/fmul width residue this way (gm1087 00558E00, gm1084 0054E410), 13 Nov"""
    ns = [n for n in blocks_of(root) if n[0] in ('s', 'if', 'while') and isinstance(n[1], str) and _FLIT.search(n[1])]
    if not ns:
        return False
    n = c.rng.choice(ns)
    ms = list(_FLIT.finditer(n[1]))
    m = c.rng.choice(ms)
    t = m.group(1) + ('' if m.group(2) else 'f')
    if 'f' not in m.group(2) and '.' not in m.group(1) and 'e' not in m.group(1).lower():
        return False
    n[1] = n[1][:m.start()] + t + n[1][m.end():]
    return True


_PDECL = re.compile(r'^(\s*(?:const\s+)?[A-Za-z_][\w:<>]*\s*\*+)(\s*volatile)?(\s*[A-Za-z_]\w*\s*=)')


def mv_volatile(c, root):
    """add or drop volatile on one local pointer declaration (T* p = ... <-> T* volatile p = ...): the
    original often re-reads a member through a pointer instead of keeping it in a register, 13 Nov"""
    ns = [n for n in blocks_of(root) if n[0] == 's' and isinstance(n[1], str) and _PDECL.match(n[1])]
    if not ns:
        return False
    n = c.rng.choice(ns)
    m = _PDECL.match(n[1])
    mid = '' if m.group(2) else ' volatile'
    n[1] = m.group(1) + mid + m.group(3) + n[1][m.end():]
    return True


_VSL = re.compile(r'\bV(1|4|16|64)\b(?=\s+(?:V(?:1|4|16|64)\b|virtual\b))')


def mv_vslot(c, root):
    """add or drop one dummy vtable slot (V1) in front of a virtual method in the preamble: a miscounted
    V1/V4/V16 run shifts every later call by 4/8/16 bytes, the commonest semantic residue agents fixed
    (61 drafts at rel .15-.30 had mismatched call [r+N] slots, 13 Nov). Or split/merge V4 <-> V1 V1 V1 V1."""
    x = root[2]
    ms = list(_VSL.finditer(x['pre']))
    if not ms:
        return False
    m = c.rng.choice(ms)
    s = x['pre']
    op = c.rng.random()
    if op < 0.45:
        new = m.group(0) + ' V1'
    elif op < 0.9:
        k = int(m.group(1))
        if k == 1:
            new = ''
        else:
            new = ' '.join(['V%d' % (k // 4)] * 3)     # V4 -> V1 V1 V1: one slot fewer
    else:
        k = int(m.group(1))
        new = 'V%d V1' % k if k > 1 else 'V4'          # V1 -> V4: three more
    x['pre'] = s[:m.start()] + new + s[m.end():]
    return True

_ADDREF = re.compile(r'^(?:[\w\s\*\(\)\->\.\[\]]*)AddRef\s*\(\s*\)\s*;$')
_RETT = re.compile(r'^return\s+(?:true|1)\s*;$')


def mv_qi_tail(c, root):
    """QUERYINTERFACE RULE (gm1317/1318, 14 Nov): cases that each end `X->AddRef(); return true;` become
    `break;` and one shared `X->AddRef(); return true;` follows the switch (a `default: return false;` is
    added when missing). cl 7.1 tail-duplicates that shared tail per case with its own registers, which is
    how the original keeps separate AddRef blocks; a per-case virtual AddRef is always merged."""
    for par in blocks_of(root):
        if par[0] != 'b':
            continue
        lst = par[1]
        for si, sw in enumerate(lst):
            if sw[0] != 'sw':
                continue
            body = block_of(sw[2])[1]
            hits = [i for i in range(len(body) - 1) if body[i][0] == 's' and _ADDREF.match(body[i][1])
                    and body[i + 1][0] == 's' and _RETT.match(body[i + 1][1])]
            if len(hits) < 2 or len(set(body[i][1] for i in hits)) != 1:
                continue
            tail = body[hits[0]][1]
            nb = []
            skip = set()
            for i in hits:
                skip.add(i)
            for i, n in enumerate(body):
                if i in skip:
                    continue
                if i - 1 in skip and n[0] == 's' and _RETT.match(n[1]):
                    nb.append(['s', 'break;'])
                    continue
                nb.append(n)
            if not any(n[0] == 's' and n[1].startswith('default') for n in nb):
                nb += [['s', 'default:'], ['s', 'return false;']]
            sw[2] = ['b', nb]
            lst[si + 1:si + 1] = [['s', tail], ['s', 'return true;']]
            return True
    return False


_PTY = re.compile(r'(?<=[(,])(\s*)(bool|unsigned char|char|int|unsigned short)(\s+[A-Za-z_]\w*\s*(?=[,)]))')


def mv_param_type(c, root):
    """the type of one prototype parameter in the preamble: bool / unsigned char / char / int (a byte argument
    pushed as `xor ecx,ecx; mov cl,..` vs `movzx`, the commonest signature residue, 14 Nov)"""
    x = root[2]
    ms = list(_PTY.finditer(x['pre']))
    if not ms:
        return False
    m = c.rng.choice(ms)
    new = c.rng.choice([t for t in ('bool', 'unsigned char', 'char', 'int') if t != m.group(2)])
    x['pre'] = x['pre'][:m.start()] + m.group(1) + new + m.group(3) + x['pre'][m.end():]
    return True


def mv_member_ref(c, root):
    """MEMBER POINTER THEN CALL (gm1358, 14 Nov): `if (m) m->F()` on a member pointer loads m into eax and
    copies it (`mov ecx,eax`); binding it first to a named reference or local (`T*& p = m;` / `T* p = m;`)
    makes cl load it straight into ecx. The member's type is read from its declaration in the preamble."""
    x = root[2]
    for par in blocks_of(root):
        if par[0] != 'b':
            continue
        lst = par[1]
        cands = []
        for i, n in enumerate(lst):
            if n[0] != 'if' or not isinstance(n[1], str):
                continue
            mm = re.fullmatch(r'\s*(?:this->)?([A-Za-z_]\w*)\s*(?:!=\s*0)?\s*', n[1])
            if not mm:
                continue
            name = mm.group(1)
            body = show(n[2])
            if not re.search(r'(?<![\w>.])(?:this->)?%s\s*->' % re.escape(name), body):
                continue
            dm = re.search(r'([A-Za-z_][\w:<>]*)\s*\*\s*%s\s*;' % re.escape(name), x['pre'])
            if not dm:
                continue
            cands.append((i, name, dm.group(1)))
        if not cands:
            continue
        i, name, ty = c.rng.choice(cands)
        loc = 'pm_' + name
        ref = '&' if c.rng.random() < 0.5 else ''
        n = lst[i]
        n[1] = loc
        txt = show(n[2])
        newtxt = re.sub(r'(?<![\w>.])(?:this->)?%s(\s*->)' % re.escape(name), loc + r'\1', txt)
        try:
            nb = parse_block('{' + newtxt + '}')
        except ValueError:
            return False
        n[2] = nb[0] if len(nb) == 1 else ['b', nb]
        lst.insert(i, ['s', '%s *%s %s = %s;' % (ty, ref, loc, name)])
        return True
    return False


_WRAPT = ('template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } '
          'operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };\n')
_WMEM = re.compile(r'(?<![\w<,])(int|unsigned int|unsigned|short|unsigned short|char|unsigned char|bool|float|long|DWORD|uint)'
                   r'(\s+)([A-Za-z_]\w*)(\s*;)')


def mv_wrap(c, root):
    """T1 WRAP MEMBER (gm1362, 14 Nov): retype one scalar data member `int f;` as `W_prmw<int> f;`. W_prmw's
    inline ctor/operator= are inlined member functions, whose stores keep their source order and pin the plain
    stores around them: that fixed vptr/`add esp`/`push imm` placement in 4 near ctors (004F5CD0, 00476A40,
    006AAE20, 00414210) with no other change. Conversion operators keep every use compiling. Also unwraps."""
    x = root[2]
    pre = x['pre']
    wrapped = list(re.finditer(r'W_prmw<([^<>]+)>(\s+[A-Za-z_]\w*\s*;)', pre))
    if wrapped and c.rng.random() < 0.25:
        m = c.rng.choice(wrapped)
        x['pre'] = pre[:m.start()] + m.group(1) + m.group(2) + pre[m.end():]
        return True
    # only members inside struct/class bodies: skip lines at file scope (globals, externs)
    ms = [m for m in _WMEM.finditer(pre) if pre.count('{', 0, m.start()) > pre.count('}', 0, m.start())
          and 'extern' not in pre[pre.rfind('\n', 0, m.start()):m.start()]]
    if not ms:
        return False
    m = c.rng.choice(ms)
    rep = 'W_prmw<%s>%s%s%s' % (m.group(1), m.group(2), m.group(3), m.group(4))
    pre = pre[:m.start()] + rep + pre[m.end():]
    if 'struct W_prmw' not in pre:
        # the template goes before the first struct/class definition
        k = re.search(r'(?m)^(?:template\s*<[^>]*>\s*)?(?:struct|class)\s', pre)
        k = k.start() if k else 0
        pre = pre[:k] + _WRAPT + pre[k:]
    x['pre'] = pre
    return True


def _init_split(sig):
    """(head up to and including the param list, list of init entries or None)"""
    p = sig.find('(')
    if p < 0:
        return None, None
    e = match_brace(sig, p, '(', ')')
    if e < 0:
        return None, None
    rest = sig[e + 1:]
    m = re.match(r'\s*:\s*(.*)$', rest, re.S)
    if not m:
        return sig[:e + 1], []
    parts, _ = split_top(m.group(1).strip(), [','])
    return sig[:e + 1], [x.strip() for x in parts if x.strip()]


def mv_init_body(c, root):
    """T2 INIT LIST <-> BODY (gm1362): move one member initialisation from the ctor init list to the start
    of the body (`m(e)` -> `m = e;`) or the first body assignment of a member into the init list. Alone it
    rarely changes code; together with wrap (T1) it decides which stores are pinned before the vptr, 14 Nov."""
    x = root[2]
    head, inits = _init_split(x['sig'])
    if head is None:
        return False
    def is_member(name):
        return re.search(r'(?<![\w:])%s\s*(?:\[[^\]]*\])?\s*;' % re.escape(name), x['pre']) is not None
    body = root[1]
    if inits and c.rng.random() < 0.5:
        cand = [i for i, s in enumerate(inits) if re.match(r'^([A-Za-z_]\w*)\s*\((.*)\)$', s, re.S)
                and is_member(re.match(r'^([A-Za-z_]\w*)', s).group(1))]
        if not cand:
            return False
        i = c.rng.choice(cand)
        m = re.match(r'^([A-Za-z_]\w*)\s*\((.*)\)$', inits[i], re.S)
        if not m.group(2).strip():
            return False
        del inits[i]
        body.insert(0, ['s', '%s = %s;' % (m.group(1), m.group(2).strip())])
    else:
        k = next((j for j, n in enumerate(body) if n[0] == 's' and re.match(r'^([A-Za-z_]\w*)\s*=\s*([^=].*);$', n[1])), None)
        if k is None or k > 3:
            return False
        m = re.match(r'^([A-Za-z_]\w*)\s*=\s*([^=].*);$', body[k][1])
        if not is_member(m.group(1)) or 'this' in m.group(2):
            return False
        del body[k]
        inits.append('%s(%s)' % (m.group(1), m.group(2).strip()))
    x['sig'] = head + ((' : ' + ', '.join(inits)) if inits else '')
    return True


_ADDRT = 'template <class T> inline T *W_addr(T &r) { return &r; }\n'
_FSTORE = re.compile(r'^((?:[A-Za-z_]\w*(?:\[[^\]]+\])?(?:\.|->))+[A-Za-z_]\w*(?:\[[^\]]+\])?)\s*=\s*([^=].*);$')


def mv_ptr_store(c, root):
    """STORE THROUGH A POINTER (gm1365 x87 rule): `a.b.f = e;` -> `*W_addr(a.b.f) = e;`. Going through a
    pointer cuts cl's link between the field and later uses: the stored x87 value is reloaded (fstp + fld)
    instead of kept with fst, and fld is no longer hoisted above a byte store. Also undoes it."""
    x = root[2]
    ns = [n for n in blocks_of(root) if n[0] == 's' and isinstance(n[1], str)]
    und = [n for n in ns if n[1].startswith('*W_addr(')]
    if und and c.rng.random() < 0.25:
        n = c.rng.choice(und)
        m = re.match(r'^\*W_addr\((.*?)\)\s*=\s*(.*);$', n[1])
        if not m:
            return False
        n[1] = '%s = %s;' % (m.group(1), m.group(2))
        return True
    cand = [n for n in ns if _FSTORE.match(n[1])]
    if not cand:
        return False
    n = c.rng.choice(cand)
    m = _FSTORE.match(n[1])
    lhs = m.group(1)
    field = re.search(r'([A-Za-z_]\w*)(?:\[[^\]]+\])?$', lhs).group(1)
    dm = re.search(r'(?<![\w:])((?:unsigned\s+|signed\s+|const\s+)?[A-Za-z_][\w:<>]*\s*\**)\s*%s\s*(?:\[[^\]]*\])?\s*;' % re.escape(field), x['pre'])
    if dm and '[' not in lhs.rsplit(field, 1)[-1]:
        # the gm1365 form: a named pointer local (the inline-template form folds back to a plain store)
        ty = dm.group(1).strip()
        loc = 'ps_' + field
        for par in blocks_of(root):
            if par[0] == 'b' and n in par[1]:
                i = par[1].index(n)
                par[1].insert(i, ['s', '%s *%s = &%s;' % (ty, loc, lhs)])
                n[1] = '*%s = %s;' % (loc, m.group(2))
                return True
    n[1] = '*W_addr(%s) = %s;' % (lhs, m.group(2))
    if 'W_addr(T' not in x['pre']:
        x['pre'] = x['pre'] + _ADDRT
    return True


_CONSTRHS = re.compile(r'^(?:\(\s*[\w\s\*]+\)\s*)?(?:-?(?:0x[0-9A-Fa-f]+|\d+(?:\.\d*)?f?)|&?DAT_[0-9a-fA-F]+|&?PTR_\w+|true|false|0)$')


def mv_member_ctor(c, root):
    """T3/T4 MEMBER CTOR (gm1362 spec, 15 Nov): a run of body statements `m.f = <constant>;` that all
    initialise fields of one struct member `S m;` (S defined in the preamble, no ctor yet) becomes a ctor
    of S holding those stores. T4 mode replaces the run with an explicit `m.S::S();` at the same place;
    T3 mode deletes the run (the member is then built in the ctor's member-init phase). Inline member-ctor
    stores keep their source order and pin the plain stores around them (005125E0 17 -> 4 by hand)."""
    x = root[2]
    body = root[1]
    i = 0
    cands = []
    while i < len(body):
        n = body[i]
        m = re.match(r'^([A-Za-z_]\w*)\.([A-Za-z_]\w*)\s*=\s*(.+);$', n[1]) if n[0] == 's' else None
        if m and _CONSTRHS.match(m.group(3).strip()):
            mem = m.group(1); j = i
            while j < len(body) and body[j][0] == 's':
                mm = re.match(r'^%s\.([A-Za-z_]\w*)\s*=\s*(.+);$' % re.escape(mem), body[j][1])
                if not mm or not _CONSTRHS.match(mm.group(2).strip()):
                    break
                j += 1
            if j - i >= 1:
                cands.append((i, j, mem))
            i = max(j, i + 1)
        else:
            i += 1
    c.rng.shuffle(cands)
    for i, j, mem in cands:
        dm = re.search(r'(?<![\w:])([A-Za-z_]\w*)\s+%s\s*;' % re.escape(mem), x['pre'])
        if not dm:
            continue
        S = dm.group(1)
        sm = re.search(r'\bstruct\s+%s\s*(?::[^{]*)?\{' % re.escape(S), x['pre'])
        if not sm:
            continue
        e = match_brace(x['pre'], sm.end() - 1)
        if e < 0 or re.search(r'(?<![\w~])%s\s*\(' % re.escape(S), x['pre'][sm.end():e]):
            continue                      # S already has a ctor
        stores = ' '.join(re.sub(r'^%s\.' % re.escape(mem), '', body[k][1]) for k in range(i, j))
        x['pre'] = x['pre'][:e] + ' %s() { %s } ' % (S, stores) + x['pre'][e:]
        if c.rng.random() < 0.5:
            body[i:j] = [['s', '%s.%s::%s();' % (mem, S, S)]]      # T4: explicit inline ctor call
        else:
            del body[i:j]                                          # T3: implicit construction
        return True
    return False



# ------------------------------------------------------------- switch move (17 Nov)

def _case_val(lbl):
    m = re.match(r'case\s+(.+?)\s*:$', lbl)
    if not m:
        return None
    t = m.group(1).strip()
    if t.startswith('(') and t.endswith(')'):
        t = t[1:-1].strip()
    try:
        if len(t) == 3 and t[0] == t[2] == "'":
            return ord(t[1])
        t2 = re.sub(r'[uUlL]+$', '', t)
        if re.match(r'-?0\d', t2):
            return int(t2, 8)
        return int(t2, 0)
    except Exception:
        return None


def _is_label(n):
    return n[0] == 's' and (n[1].startswith('case') or re.match(r'default\s*:', n[1]) is not None)


def _groups(body):
    """switch body -> [(labels, stmts)] or None"""
    gs = []
    for x in body:
        if _is_label(x):
            if gs and not gs[-1][1]:
                gs[-1][0].append(x)
            else:
                gs.append(([x], []))
        else:
            if not gs:
                return None
            gs[-1][1].append(x)
    return gs


def _term(stmts):
    if not stmts:
        return False
    x = stmts[-1]
    if x[0] == 's':
        return re.match(r'(break|return|continue|goto)\b', x[1]) is not None
    if x[0] == 'b':
        return _term(x[1])
    return False


def _flat(gs):
    out = []
    for l, s in gs:
        out += l + s
    return out


def _has_break(n):
    """a break that would bind to this switch (not inside a nested loop/switch)"""
    if n[0] == 's':
        return re.match(r'break\b', n[1]) is not None
    if n[0] == 'b':
        return any(_has_break(x) for x in n[1])
    if n[0] == 'if':
        return _has_break(n[2]) or (n[3] is not None and _has_break(n[3]))
    return False


def _simple_sel(h):
    h = h.strip()
    return re.match(r'(\(\w[\w\s*]*\)\s*)?[A-Za-z_][\w.]*(?:->\w+)*$', h) is not None


def _strip_break(s):
    if s and s[-1][0] == 's' and re.match(r'break\s*;', s[-1][1]):
        return s[:-1]
    return s


def _replace_node(root, old, new):
    for p in blocks_of(root):
        if p[0] == 'b':
            for k, x in enumerate(p[1]):
                if x is old:
                    p[1][k] = new
                    return True
    return False


def mv_switch(c, root):
    """switch shape: swap two terminated case groups, add/remove an unused case value (table range and density),
    switch -> if-chain, if-chain -> switch"""
    nodes = blocks_of(root)
    sws = [n for n in nodes if n[0] == 'sw' and n[2][0] == 'b']
    chains = []
    for b in nodes:
        if b[0] == 'b':
            for i, n in enumerate(b[1]):
                if n[0] == 'if' and '==' in n[1]:
                    chains.append((b, i))
    ops = []
    if sws:
        ops += ['swapg', 'swapg', 'addcase', 'addcase', 'delcase', 'toif']
    if chains:
        ops += ['toswitch']
    if not ops:
        return False
    op = c.rng.choice(ops)
    if op == 'toswitch':
        b, i = c.rng.choice(chains)
        n = b[1][i]
        arms, sel = [], None
        while n is not None and n[0] == 'if':
            vals = []
            parts, seps = split_top(strip_parens(n[1]), ['||', '&&'])
            if '&&' in seps:
                return False
            for part in parts:
                m = re.match(r'\s*(.+?)\s*==\s*(-?(?:0x[0-9a-fA-F]+|\d+)[uUlL]*)\s*$', strip_parens(part))
                if not m:
                    return False
                if sel is None:
                    sel = m.group(1)
                elif m.group(1) != sel:
                    return False
                vals.append(m.group(2))
            if _has_break(n[2]):
                return False
            arms.append((vals, n[2]))
            n = n[3]
            if n is not None and n[0] == 'b' and len(n[1]) == 1 and n[1][0][0] == 'if':
                n = n[1][0]
        if len(arms) < 2 or sel is None or not _simple_sel(sel):
            return False
        allv = [v for vs, _ in arms for v in vs]
        if len(set(allv)) != len(allv):
            return False
        body = []
        for vals, st in arms:
            body += [['s', 'case %s:' % v] for v in vals]
            body += [st, ['s', 'break;']]
        if n is not None:
            if _has_break(n):
                return False
            body += [['s', 'default:'], n, ['s', 'break;']]
        b[1][i] = ['sw', sel, ['b', body]]
        return True
    sw = c.rng.choice(sws)
    gs = _groups(sw[2][1])
    if not gs:
        return False
    if op == 'swapg':
        idx = [k for k in range(len(gs) - 1) if _term(gs[k][1]) and (_term(gs[k + 1][1]) or k + 1 == len(gs) - 1)]
        if not idx:
            return False
        k = c.rng.choice(idx)
        a, b2 = gs[k], gs[k + 1]
        if not _term(b2[1]):
            b2 = (b2[0], b2[1] + [['s', 'break;']])
        gs[k], gs[k + 1] = b2, a
        sw[2][1] = _flat(gs)
        return True
    ncase = sum(1 for l, s in gs for x in l if x[1].startswith('case'))
    vals = [v for l, s in gs for x in l for v in [_case_val(x[1])] if v is not None]
    if not vals or len(vals) != ncase:
        return False
    dflt = next((g for g in gs if any(x[1].startswith('default') for x in g[0])), None)
    if op == 'addcase':
        lo, hi = min(vals), max(vals)
        cand = [v for v in range(lo, min(hi, lo + 256)) if v not in vals][:64] + [lo - 1, hi + 1]
        v = c.rng.choice(cand)
        lab = ['s', 'case %s:' % (hex(v) if v > 9 else str(v))]
        if dflt:
            dflt[0].insert(0, lab)
        else:
            if not _term(gs[-1][1]):
                gs[-1] = (gs[-1][0], gs[-1][1] + [['s', 'break;']])
            gs.append(([lab], [['s', 'break;']]))
        sw[2][1] = _flat(gs)
        return True
    if op == 'delcase':
        # a case label sharing the default group, or (no default) a group that only breaks
        if dflt:
            opts = [(dflt, x) for x in dflt[0] if x[1].startswith('case')]
        else:
            opts = [(g, x) for g in gs for x in g[0] if [s[1] for s in g[1]] == ['break;'] and x[1].startswith('case')]
        if not opts:
            return False
        g, x = c.rng.choice(opts)
        g[0].remove(x)
        sw[2][1] = _flat([h for h in gs if h[0]])
        return True
    if op == 'toif':
        sel = sw[1]
        if not _simple_sel(sel):
            return False
        for k, (l, s) in enumerate(gs):
            if any(_has_break(x) for x in _strip_break(s)):
                return False
            if not _term(s) and k != len(gs) - 1:
                return False      # fall-through
        d = [k for k, (l, s) in enumerate(gs) if any(x[1].startswith('default') for x in l)]
        if d and (d[0] != len(gs) - 1 or len(gs[d[0]][0]) > 1):
            return False
        chain = ['b', _strip_break(gs[-1][1])] if d else None
        for l, s in reversed(gs[:-1] if d else gs):
            cond = ' || '.join('%s == %s' % (sel.strip(), re.match(r'case\s+(.+?)\s*:$', x[1]).group(1)) for x in l)
            chain = ['if', cond, ['b', _strip_break(s)], chain]
        return _replace_node(root, sw, chain)
    return False

# ------------------------------------------------------------- prm3 moves (gm1375, 18 Nov)
# Rules found by the gm1370..gm1374 research workers, each proven on a real function.

_BUILTIN = {'int', 'unsigned', 'char', 'short', 'long', 'float', 'double', 'bool', 'void', 'signed', 'const', 'volatile',
            'uint', 'DWORD', 'BYTE', 'WORD', 'uchar', 'ushort', 'ulong', 'undefined', 'undefined1', 'undefined2',
            'undefined4', 'size_t', 'byte', 'auto', 'register', 'static'}
# T x(args);  (a ctor-argument declaration, which _DECL1 does not read)
_CDECL = re.compile(r'((?:struct\s+|class\s+)?[A-Za-z_][\w:]*(?:<[^;]*>)?)\s+([A-Za-z_]\w*)\s*\(([^;]*)\)\s*;', re.S)


def _obj_decl(s):
    """(type, name) when the statement declares one by-value object of a non-builtin type, else None"""
    if s[0] != 's':
        return None
    m = _decl(s)
    if m:
        if m.group(2) or m.group(4) or '&' in s[1].split('=')[0]:
            return None
        t = re.sub(r'^(?:struct|class)\s+', '', m.group(1).strip())
        w = t.split()
        if not w or w[-1] in _BUILTIN or w[0] in _BUILTIN:
            return None
        return t, m.group(3)
    m = _CDECL.fullmatch(s[1])
    if m:
        t = re.sub(r'^(?:struct|class)\s+', '', m.group(1).strip())
        if t in _BUILTIN or t in _NOTTYPE or t in NOTVAR or t.split()[0] in _NOTTYPE:
            return None
        return t, m.group(2)
    return None


def mv_block_temp(c, root):
    """BLOCK TEMP (gm1371 0070EC40, gm1374 0057E870): a struct/class local used in one region of its block moves
    down to its first use and that region (first..last use) gets its own { } block, so cl 7.1 can give the object
    the stack slot of a later same-type local. Unlike scope it moves the declaration first, so the statements
    between the declaration and its first use stay outside the new block."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            d = _obj_decl(s)
            if not d:
                continue
            rx = _uses(d[1])
            uses = [j for j in range(i + 1, len(st)) if rx.search(show(st[j]))]
            if not uses:
                continue
            if any(_is_label(x) for x in st[i:uses[-1] + 1]):
                continue
            # (already alone in a block of its own)
            if i == 0 and uses[-1] == len(st) - 1:
                continue
            sites.append((st, i, d, uses))
    if not sites:
        return False
    st, i, d, uses = c.rng.choice(sites)
    j0, k = uses[0], uses[-1]
    if c.rng.random() < .25:
        j0 = i + 1                      # keep the declaration where it is (scope's form, restricted to objects)
    run = st[j0:k + 1]
    later = ''.join(show(x) for x in st[k + 1:])
    if any(_uses(nm).search(later) for nm in _declared_names(run)):
        return False
    dn = st[i]
    st[j0:k + 1] = [['b', [dn] + run]]
    del st[i]
    return True


def mv_neg_else(c, root):
    """NEG ELSE (gm1373 004E47C0): `if (x == K) { A; return r; } B;` -> `if (x != K) { B; } else { A; return r; }`,
    the comparison operator itself negated (negate() flips == to !=, not `!(...)`). B is one or more of the
    statements that follow; they only ran when the branch was not taken, so any prefix of them may move.
    Also the reverse: `if (c) { B } else { A; return; }` -> `if (!c) { A; return; } B`."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] != 'if':
                continue
            if s[3] is None and ends_return(s[2]) and i + 1 < len(st) and not _is_label(st[i + 1]):
                sites.append(('fwd', st, i))
            elif s[3] is not None and ends_return(s[3]) and not ends_return(s[2]):
                sites.append(('rev', st, i))
    if not sites:
        return False
    op, st, i = c.rng.choice(sites)
    s = st[i]
    if op == 'rev':
        st[i:i + 1] = [['if', negate(s[1]), s[3], None]] + block_of(s[2])[1]
        return True
    n = 0
    while i + 1 + n < len(st) and not _is_label(st[i + 1 + n]):
        n += 1
    # mostly the shortest B (the 004E47C0 form: B = one statement), sometimes more
    r = c.rng.random()
    k = 1 if r < .5 else n if r < .75 else c.rng.randint(1, n)
    B = st[i + 1:i + 1 + k]
    later = ''.join(show(x) for x in st[i + 1 + k:])
    if any(_uses(nm).search(later) for nm in _declared_names(B)):
        return False
    if c.rng.random() < .8:
        new = ['if', negate(s[1]), ['b', B], block_of(s[2])]
    else:
        new = ['if', s[1], block_of(s[2]), ['b', B]]
    st[i:i + 1 + k] = [new]
    return True


_RETK = re.compile(r'return\s+(-?(?:0x[0-9a-fA-F]+|\d+)[uUlL]*|true|false|NULL|[A-Za-z_]\w*)\s*;$')


def _bound(n, out, want):
    """statements of n that bind to the enclosing loop/switch (not inside a nested loop or switch)"""
    if n[0] == 's':
        if want(n):
            out.append(n)
    elif n[0] == 'b':
        for x in n[1]:
            _bound(x, out, want)
    elif n[0] == 'if':
        _bound(n[2], out, want)
        if n[3] is not None:
            _bound(n[3], out, want)


def _anyret(n, rx):
    """return statements of n anywhere (any nesting depth)"""
    return [x for x in blocks_of(n) if x[0] == 's' and rx.match(x[1])]


def mv_ret_join(c, root):
    """RET JOIN (gm1374 00493C80): a `return K;` inside a switch/loop whose statement after it is the same
    `return K;` becomes `break;` (reaching the shared return), or a branch of an if followed by `return K;`
    loses its own `return K;` (falls out to it). Also the reverse (break -> return K; append return K)."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i in range(len(st) - 1):
            nx = st[i + 1]
            m = _RETK.match(nx[1]) if nx[0] == 's' else None
            if not m:
                continue
            K = m.group(1)
            n = st[i]
            body = n[1] if n[0] == 'do' else n[2] if n[0] in ('sw', 'for', 'while') else None
            if body is not None:
                rets, brks = [], []
                _bound(body, rets, lambda x: _RETK.match(x[1]) is not None and _RETK.match(x[1]).group(1) == K)
                _bound(body, brks, lambda x: re.match(r'break\s*;$', x[1]) is not None)
                for x in rets:
                    sites.append(('tobreak', x, K))
                for x in brks:
                    sites.append(('toret', x, K))
            elif n[0] == 'if':
                for a in (2, 3):
                    br = n[a]
                    if br is None:
                        continue
                    bl = block_of(br)[1]
                    if bl and bl[-1][0] == 's' and _RETK.match(bl[-1][1]) and _RETK.match(bl[-1][1]).group(1) == K:
                        sites.append(('drop', (n, a), K))
                    elif bl and not ends_return(br):
                        sites.append(('add', (n, a), K))
    if not sites:
        return False
    w = [3 if s[0] in ('tobreak', 'drop') else 1 for s in sites]
    op, x, K = c.rng.choices(sites, w)[0]
    if op == 'tobreak':
        x[1] = 'break;'
    elif op == 'toret':
        x[1] = 'return %s;' % K
    else:
        n, a = x
        bl = block_of(n[a])
        if op == 'drop':
            bl[1].pop()
        else:
            bl[1].append(['s', 'return %s;' % K])
        n[a] = bl
        if a == 3 and not bl[1]:
            n[3] = None
    return True


_RELNAME = re.compile(r'(?:Release|Dtor|dtor|Destroy|Destruct|Free|Delete|Clear|Reset|Unref|Shutdown|~)')


def _rel_stmt(n):
    if n[0] == 's':
        t = n[1]
        if re.match(r'delete\b', t):
            return True
        m = re.fullmatch(r'(?:[A-Za-z_]\w*(?:\[[^\]]*\])?\s*(?:->|\.)\s*)+(~?[A-Za-z_][\w:~]*)\s*\([^;]*\)\s*;', t, re.S)
        if m and _RELNAME.search(m.group(1)):
            return True
        m = re.fullmatch(r'(~?[A-Za-z_]\w*)\s*\([^;()]*\)\s*;', t)
        return bool(m and _RELNAME.search(m.group(1)) and m.group(1) not in NOTVAR)
    if n[0] == 'if' and n[3] is None:
        bl = block_of(n[2])[1]
        return len(bl) == 1 and bl[0][0] == 's' and _rel_stmt(bl[0])
    return False


def mv_release_order(c, root):
    """RELEASE ORDER (gm1374 005E9CA0): permute a run of consecutive release/dtor statements (`x->Release();`,
    `if (x) x->Release();`, `a.Dtor();`, `delete p;`) at the end of a block (before its return or at its end):
    move one of them to another place in the run, or reverse the run."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        e = len(st)
        if e and st[-1][0] == 's' and re.match(r'return\b', st[-1][1]):
            e -= 1
        s0 = e
        while s0 > 0 and _rel_stmt(st[s0 - 1]):
            s0 -= 1
        if e - s0 >= 2:
            sites.append((st, s0, e))
    if not sites:
        return False
    st, s0, e = c.rng.choice(sites)
    run = st[s0:e]
    r = c.rng.random()
    if r < .2:
        run.reverse()
    else:
        a = c.rng.randrange(len(run))
        z = c.rng.randrange(len(run))
        if a == z:
            return False
        run.insert(z, run.pop(a))
    st[s0:e] = run
    return True


_CHAIN = r'(?:[A-Za-z_]\w*(?:->|\.))*[A-Za-z_]\w*->[A-Za-z_]\w*'
_ALIAS = re.compile(r'(%s)\s*=\s*(%s)\s*;$' % (_CHAIN, _CHAIN))


def mv_alias_link(c, root):
    """ALIAS LINK (gm1372 007CACD0, 005D7F00): after `Y->f = A->f;` a following `A->f->g = v;` reads A->f
    again; the original went through the just-stored copy (`Y->f->g = v;`) or a local cached before the
    stores (`T *t = A->f; Y->f = t; t->g = v;`). Rewrites one use in the next 3 statements, either way."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] != 's':
                continue
            m = _ALIAS.match(s[1])
            if not m or m.group(1) == m.group(2):
                continue
            Y, X = m.group(1), m.group(2)
            for j in range(i + 1, min(len(st), i + 4)):
                if st[j][0] != 's':
                    break
                tj = st[j][1]
                if re.search(r'(?<![\w.>])%s\s*->' % re.escape(X), tj):
                    sites.append(('y', st, i, j, X, Y))
                if re.search(r'(?<![\w.>])%s\s*->' % re.escape(Y), tj):
                    sites.append(('x', st, i, j, X, Y))
            sites.append(('cache', st, i, None, X, Y))
    if not sites:
        return False
    op, st, i, j, X, Y = c.rng.choice(sites)
    if op == 'y':
        st[j][1] = re.sub(r'(?<![\w.>])%s(\s*->)' % re.escape(X), Y + r'\1', st[j][1], count=1)
        return True
    if op == 'x':
        st[j][1] = re.sub(r'(?<![\w.>])%s(\s*->)' % re.escape(Y), X + r'\1', st[j][1], count=1)
        return True
    # cache X in a local: type from the member's declaration in the preamble
    f = X.rsplit('->', 1)[1]
    src = root[2]['pre'] + ' ' + show(root)
    dm = re.search(r'([A-Za-z_][\w:<>]*)\s*\*\s*%s\s*[;,=)\[]' % re.escape(f), src)
    if not dm:      # `T *a, *f;`
        dm = re.search(r'[;{]\s*([A-Za-z_][\w:<>]*)\s*\*[^;{}()]*?,\s*\*\s*%s\s*[;,]' % re.escape(f), src)
    if not dm or dm.group(1) in ('return', 'delete'):
        return False
    c.fresh += 1
    v = 'al_%d' % c.fresh
    rx = re.compile(r'(?<![\w.>])%s(?![\w])(?!\s*=[^=])' % re.escape(X))
    hit = False
    for k in range(i, min(len(st), i + 4)):
        if st[k][0] != 's':
            break
        t2 = rx.sub(v, st[k][1])
        hit = hit or t2 != st[k][1]
        st[k][1] = t2
        if re.match(r'(?<![\w.>])%s\s*=[^=]' % re.escape(X), st[k][1]):
            break
    if not hit:
        return False
    st.insert(i, ['s', '%s *%s = %s;' % (dm.group(1), v, X)])
    return True


_ZT = ('template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } '
       'operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };\n')
_ZST = re.compile(r'((?:[A-Za-z_]\w*(?:\[[^\]]*\])?(?:\.|->))+)([A-Za-z_]\w*)\s*=\s*(?:0|0x0|NULL|false|0\.0?f?)\s*;')
_FDECL = re.compile(r'((?:unsigned\s+|signed\s+|const\s+)*[A-Za-z_][\w:]*(?:\s+(?:int|char|short|long))?)\s*'
                    r'(\**\s*[A-Za-z_]\w*(?:\s*,\s*\**\s*[A-Za-z_]\w*)*)\s*;')


def _zero_runs_text(s, base):
    """runs (start, end, prefix, [fields]) of >= 2 adjacent zero stores with one prefix in text s"""
    out = []
    ms = list(_ZST.finditer(s))
    k = 0
    while k < len(ms):
        j = k
        while j + 1 < len(ms) and ms[j + 1].group(1) == ms[k].group(1) and not s[ms[j].end():ms[j + 1].start()].strip():
            j += 1
        if j > k:
            out.append((base + ms[k].start(), base + ms[j].end(), ms[k].group(1), [ms[q].group(2) for q in range(k, j + 1)]))
        k = j + 1
    return out


def mv_member_zero(c, root):
    """MEMBER CTOR TYPES (gm1370 00447210): a run of zero stores `m.a = 0; m.b = 0; ...` (in an inline ctor in the
    preamble, or in the body) goes away and those members get a type whose default ctor zeroes them
    (`Z_prmz<int> a, b;`, the `struct P { int v; P() : v(0) {} }` of the proof): the zeroing moves into the
    enclosing object's member-construction phase. Z_prmz converts to T& so every other use still compiles."""
    x = root[2]
    pre = x['pre']
    runs = [('pre',) + r for r in _zero_runs_text(pre, 0)]
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        i = 0
        while i < len(st):
            m = _ZST.fullmatch(st[i][1]) if st[i][0] == 's' else None
            if not m:
                i += 1
                continue
            j = i
            while j + 1 < len(st) and st[j + 1][0] == 's' and _ZST.fullmatch(st[j + 1][1]) and \
                    _ZST.fullmatch(st[j + 1][1]).group(1) == m.group(1):
                j += 1
            if j > i:
                runs.append(('body', st, i, j + 1, m.group(1), [_ZST.fullmatch(st[q][1]).group(2) for q in range(i, j + 1)]))
            i = j + 1
    if not runs:
        return False
    c.rng.shuffle(runs)
    for r in runs:
        fields = r[-1]
        # a struct body declaring every field at its own top level
        for sm in re.finditer(r'\b(?:struct|class)\s+[A-Za-z_]\w*[^{;()]*\{', pre):
            e = match_brace(pre, sm.end() - 1)
            if e < 0:
                continue
            body = pre[sm.end():e]
            decls = []
            for dm in _FDECL.finditer(body):
                pre_ = body[:dm.start()]
                if pre_.count('{') != pre_.count('}') or pre_.count('(') != pre_.count(')'):
                    continue
                if dm.start() > 0 and not re.search(r'[;{}]\s*$', pre_) and pre_.strip():
                    continue
                if dm.group(1).split()[0] in _NOTTYPE or dm.group(1) in ('typedef', 'friend', 'using'):
                    continue
                names = [q.strip() for q in dm.group(2).split(',')]
                decls.append((dm, names))
            have = {}
            for dm, names in decls:
                for q in names:
                    have[q.lstrip('* ')] = (dm, names)
            if not all(f in have for f in fields):
                continue
            # rewrite the declarations (descending order inside the body)
            nb = body
            for dm, names in sorted({id(v[0]): v for v in have.values() if any(f in [q.lstrip('* ') for q in v[1]] for f in fields)}.values(),
                                    key=lambda v: -v[0].start()):
                T = dm.group(1).strip()
                keep = [q for q in names if q.lstrip('* ') not in fields]
                zs = [q for q in names if q.lstrip('* ') in fields]
                parts = []
                if keep:
                    parts.append('%s %s;' % (T, ', '.join(keep)))
                for q in zs:
                    stars = q.count('*')
                    parts.append('Z_prmz<%s%s> %s;' % (T, ' ' + '*' * stars if stars else '', q.lstrip('* ')))
                nb = nb[:dm.start()] + ' '.join(parts) + nb[dm.end():]
            edits = [(sm.end(), e, nb)]
            if r[0] == 'pre':
                edits.append((r[1], r[2], ''))
            if r[0] == 'pre' and not (r[2] <= sm.end() or r[1] >= e):
                # the stores sit inside the same struct body: rewrite them inside nb instead
                inner = pre[r[1]:r[2]]
                if inner not in nb:
                    continue
                nb = nb.replace(inner, '', 1)
                edits = [(sm.end(), e, nb)]
            for a, z, t in sorted(edits, key=lambda q: -q[0]):
                pre = pre[:a] + t + pre[z:]
            if r[0] == 'body':
                _, st, i, j, _, _ = r
                del st[i:j]
            if 'struct Z_prmz' not in pre:
                k = re.search(r'(?m)^(?:template\s*<[^>]*>\s*)?(?:struct|class)\s', pre)
                k = k.start() if k else 0
                pre = pre[:k] + _ZT + pre[k:]
            x['pre'] = pre
            return True
    return False


def _local_types(root):
    out = set()
    for n in blocks_of(root):
        d = _obj_decl(n) if n[0] == 's' else None
        if d:
            out.add(d[0].split('<')[0].split('::')[-1])
    return out


def mv_local_size(c, root):
    """LOCAL SIZE: cl 7.1 orders frame slots of class locals by object size (smaller lower), not declaration
    order. pad only resizes an existing member array; this adds a trailing `int _pad_prm[k];` to a struct
    used as a by-value local here (or resizes/drops the one added before), to swap two locals' slots."""
    x = root[2]
    pre = x['pre']
    cs = []
    for S in _local_types(root):
        sm = re.search(r'\b(?:struct|class)\s+%s\b[^{;()]*\{' % re.escape(S), pre)
        if sm:
            cs.append((S, sm))
    if not cs:
        return False
    S, sm = c.rng.choice(cs)
    e = match_brace(pre, sm.end() - 1)
    if e < 0:
        return False
    body = pre[sm.end():e]
    m = re.search(r'int _pad_prm\[(\d+)\];', body)
    arr = [a for a in _PADARR.finditer(body) if not body[:a.start()].count('{') - body[:a.start()].count('}')]
    if arr and (not m or c.rng.random() < .5) and c.rng.random() < .6:
        # resize an existing array member of the local struct by any small step (00688830: int x[8] -> x[5])
        a = arr[-1] if c.rng.random() < .6 else c.rng.choice(arr)
        n0 = int(a.group(2), 0)
        n = n0 + c.rng.choice([-5, -4, -3, -2, -1, 1, 2, 3, 4, 5])
        if n < 1:
            return False
        body = body[:a.start()] + a.group(1) + (hex(n) if a.group(2).lower().startswith('0x') else str(n)) + a.group(3) + body[a.end():]
    elif m:
        k = int(m.group(1)) + c.rng.choice([-2, -1, 1, 2, 4])
        rep = '' if k < 1 or c.rng.random() < .2 else 'int _pad_prm[%d];' % k
        body = body[:m.start()] + rep + body[m.end():]
    else:
        body = body.rstrip() + ' int _pad_prm[%d]; ' % c.rng.choice([1, 1, 2, 3, 4, 8])
    x['pre'] = pre[:sm.end()] + body + pre[e:]
    return True


_PROTO = re.compile(r'(?<![\w:~])([A-Za-z_]\w*)\s*\(([^()]*)\)\s*(?:const\s*)?(?=;|\{)')


def _pty(p):
    """(type text, name) of one parameter"""
    m = re.match(r'\s*(.*?)\s*\b([A-Za-z_]\w*)\s*$', p, re.S)
    if m and m.group(1) and not m.group(1).endswith('::'):
        return m.group(1).strip(), m.group(2)
    return p.strip(), ''


def _byval_struct(t):
    t = re.sub(r'^(?:const\s+|struct\s+|class\s+)+', '', t).strip()
    return bool(re.fullmatch(r'[A-Za-z_][\w:]*(?:<[^<>]*>)?', t)) and t not in _BUILTIN and t.split('<')[0] not in _BUILTIN


def mv_struct_ptr_order(c, root):
    """STRUCT/PTR ORDER (gm1373 004BD4B0): a prototype (Obj *o, V3 v) with V3 a by-value struct becomes (V3 v, Obj *o)
    and its calls in the body swap the two arguments (and back): what decides the push order of the copied
    struct against the pointer. The function's own signature too, when it is the one declared."""
    x = root[2]
    pre = x['pre']
    cs = []
    names = {}
    for m in _PROTO.finditer(pre):
        names[m.group(1)] = names.get(m.group(1), 0) + 1
    for m in _PROTO.finditer(pre):
        if m.group(1) in NOTVAR or names[m.group(1)] != 1:
            continue
        ps = split_top(m.group(2), [','])[0]
        if len(ps) < 2:
            continue
        for k in range(len(ps) - 1):
            (a, an), (b, bn) = _pty(ps[k]), _pty(ps[k + 1])
            if not an or not bn or not re.search(r'[A-Za-z_]', a) or not re.search(r'[A-Za-z_]', b):
                continue        # a call, not a prototype
            if ('*' in a and _byval_struct(b)) or ('*' in b and _byval_struct(a)):
                cs.append((m, k, len(ps)))
    if not cs:
        return False
    m, k, np_ = c.rng.choice(cs)
    fn = m.group(1)
    ps = split_top(m.group(2), [','])[0]
    ps[k], ps[k + 1] = ps[k + 1], ps[k]
    x['pre'] = pre[:m.start(2)] + ', '.join(ps) + pre[m.end(2):]

    def swap_calls(t):
        out, pos = '', 0
        for cm in re.finditer(r'(?<![\w])%s\s*\(' % re.escape(fn), t):
            if cm.start() < pos:
                continue
            p = cm.end() - 1
            e = match_brace(t, p, '(', ')')
            if e < 0:
                continue
            args = split_top(t[p + 1:e], [','])[0]
            if len(args) != np_:
                continue
            args[k], args[k + 1] = args[k + 1], args[k]
            out += t[pos:p + 1] + ', '.join(args)
            pos = e
        return out + t[pos:]
    hit = [False]
    for n in blocks_of(root):
        if n[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(n[1], str):
            t = swap_calls(n[1])
            hit[0] = hit[0] or t != n[1]
            n[1] = t
        elif n[0] == 'do':
            n[2] = swap_calls(n[2])
    # this function itself
    sm = re.search(r'(?<![\w])%s\s*\(' % re.escape(fn), x['sig'])
    if sm:
        p = sm.end() - 1
        e = match_brace(x['sig'], p, '(', ')')
        sps = split_top(x['sig'][p + 1:e], [','])[0]
        if len(sps) == np_:
            sps[k], sps[k + 1] = sps[k + 1], sps[k]
            x['sig'] = x['sig'][:p + 1] + ', '.join(sps) + x['sig'][e:]
            hit[0] = True
    return hit[0]


def mv_const_arg(c, root):
    """CONST ARG (gm1371 005A08E0): `if (n == 0 && memcmp(p, q, n) == 0)` -> `memcmp(p, q, 0)`: a call argument
    that the enclosing condition has just proven equal to a constant is passed as that constant (in a later
    conjunct, or in the then-branch while the variable is not written there)."""
    cs = []
    for n in blocks_of(root):
        if n[0] not in ('if', 'while'):
            continue
        p, o = split_top(n[1], ['&&'])
        if '||' in n[1] and len(p) == 1:
            continue
        for k, part in enumerate(p):
            q = strip_parens(part)
            m = re.fullmatch(r'([A-Za-z_][\w.]*(?:->\w+)*)\s*==\s*(-?(?:0x[0-9a-fA-F]+|\d+)[uUlL]*)', q)
            if m:
                v, K = m.group(1), m.group(2)
            else:
                m = re.fullmatch(r'(-?(?:0x[0-9a-fA-F]+|\d+)[uUlL]*)\s*==\s*([A-Za-z_][\w.]*(?:->\w+)*)', q)
                if m:
                    v, K = m.group(2), m.group(1)
                else:
                    m = re.fullmatch(r'!\s*([A-Za-z_][\w.]*(?:->\w+)*)', q)
                    if not m:
                        continue
                    v, K = m.group(1), '0'
            if v in NOTVAR:
                continue
            arg = re.compile(r'(?<=[(,])(\s*)%s(\s*)(?=[,)])' % re.escape(v))
            for k2 in range(k + 1, len(p)):
                if arg.search(p[k2]):
                    cs.append(('cond', n, k2, arg, K))
            if n[0] == 'if' and '||' not in n[1]:
                bt = show(n[2])
                if arg.search(bt) and not re.search(r'(?<![\w.>])%s\s*(?:[-+*/%%&|^]|<<|>>)?=(?!=)|(?:\+\+|--)\s*%s\b|\b%s\s*(?:\+\+|--)|&\s*%s\b'
                                                     % ((re.escape(v),) * 4), bt):
                    cs.append(('then', n, None, arg, K))
    if not cs:
        return False
    op, n, k2, arg, K = c.rng.choice(cs)
    if op == 'cond':
        p, o = split_top(n[1], ['&&'])
        p[k2] = arg.sub(lambda q: q.group(1) + K + q.group(2), p[k2], count=1)
        s = p[0]
        for a, b in zip(o, p[1:]):
            s += ' %s %s' % (a, b)
        n[1] = s
        return True
    bt = show(block_of(n[2]), '')
    ms = list(arg.finditer(bt))
    m = c.rng.choice(ms)
    bt = bt[:m.start()] + m.group(1) + K + m.group(2) + bt[m.end():]
    try:
        nb = parse_block(bt)
    except Exception:
        return False
    n[2] = nb[0] if len(nb) == 1 else ['b', nb]
    return True



# ------------------------------------------------------------- prm4 moves (gm1379, 18 Nov): R12 float research + type DB

_FL4 = r'(?:\d+\.\d*(?:[eE][+-]?\d+)?|\.\d+(?:[eE][+-]?\d+)?|\d+[eE][+-]?\d+)f?'
_FOLD = re.compile(r'\*\s*(%s)\s*\*\s*(%s)(?![\w.])' % (_FL4, _FL4))
_FOLDDECL = re.compile(r'(float|double)\s+([A-Za-z_]\w*)\s*=\s*(.+?)\s*\*\s*(%s)\s*;' % _FL4, re.S)


def _back_match(t, i):
    """index of the opener matching the closer t[i] (')' or ']'), or -1"""
    op = '(' if t[i] == ')' else '['
    d = 0
    for j in range(i, -1, -1):
        if t[j] == t[i]:
            d += 1
        elif t[j] == op:
            d -= 1
            if d == 0:
                return j
    return -1


def _left_operand(t, p):
    """start index of the operand that ends just before t[p] (a '*'), or -1: an identifier chain, a call,
    a parenthesised expression, optionally behind a (float)/(double)/(int) cast"""
    j = p
    while j > 0 and t[j - 1].isspace():
        j -= 1
    end = j
    while j > 0:
        ch = t[j - 1]
        if ch in ')]':
            k = _back_match(t, j - 1)
            if k < 0:
                return -1
            j = k
            continue
        if ch.isalnum() or ch == '_':
            while j > 0 and (t[j - 1].isalnum() or t[j - 1] == '_'):
                j -= 1
            if j >= 2 and t[j - 2:j] == '->':
                j -= 2
                continue
            if j >= 1 and t[j - 1] == '.':
                j -= 1
                continue
        break
    if j == end:
        return -1
    cm = re.search(r'\(\s*(?:float|double|int|unsigned|unsigned int)\s*\)\s*$', t[:j])
    if cm:
        j = cm.start()
    pv = t[:j].rstrip()
    if pv and pv[-1] not in '(,=?:+-' and not re.search(r'(?<![\w])return$', pv):
        return -1
    if pv.endswith(('++', '--', '->')):
        return -1
    return j


def mv_fold_split(c, root):
    """FOLD SPLIT (R12 004C8F20, 00532AE0): cl folds `x * K1 * K2` of two float literals into one fmul by K1*K2
    only when it sees the product whole; a named float local `float f = x * K1;` and `f * K2` keeps two fmuls.
    Forward: split one such product into a local declared just before the statement. Reverse: inline a
    `float f = E * K1;` used once as `f * K2` back into `E * K1 * K2`."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        for i, n in enumerate(b[1]):
            if n[0] in ('s', 'if', 'sw') and isinstance(n[1], str):
                if n[0] == 's' and _LABEL.match(n[1]):
                    continue
                for m in _FOLD.finditer(n[1]):
                    j = _left_operand(n[1], m.start())
                    if j >= 0:
                        sites.append(('f', b, i, n, m, j))
            if n[0] == 's':
                dm = _FOLDDECL.fullmatch(n[1])
                if dm and count_id(root, dm.group(2)) == 2:
                    sites.append(('r', b, i, n, dm, None))
    if not sites:
        return False
    op, b, i, n, m, j = c.rng.choice(sites)
    t = n[1]
    if op == 'f':
        c.fresh += 1
        v = 'fs_%d' % c.fresh
        operand = t[j:m.start()].strip()
        n[1] = t[:j] + '%s * %s' % (v, m.group(2)) + t[m.end():]
        b[1].insert(i, ['s', 'float %s = %s * %s;' % (v, operand, m.group(1))])
        return True
    v, E, K1 = m.group(2), m.group(3), m.group(4)
    use = re.compile(r'(?<![\w.>])%s(?=\s*\*\s*%s(?![\w.]))' % (re.escape(v), _FL4))
    if re.search(r'[-+?:<>=&|]', strip_parens(E)) and not (E.startswith('(') and match_brace(E, 0, '(', ')') == len(E) - 1):
        E = '(' + E + ')'
    hit = []
    for x in blocks_of(root):
        if x is n:
            continue
        if x[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(x[1], str) and use.search(x[1]):
            k = use.search(x[1]).start()
            pv = x[1][:k].rstrip()
            if pv and pv[-1] in '*/':
                return False
            hit.append(x)
    if len(hit) != 1:
        return False
    hit[0][1] = use.sub(lambda q: '%s * %s' % (E, K1), hit[0][1], count=1)
    del b[1][i]
    return True


_FABS = re.compile(r'(\(\s*float\s*\)\s*)?(?<![\w.>])(fabs|sqrt|sin|cos|floor|ceil|atan2|atan|pow|exp|log)\s*\(')


def mv_fabs_cast(c, root):
    """FABS CAST (R12 006B1200): `fabs(h - y) >= 0.001f` compares a double (fcomp qword); `(float)fabs(...)` rounds
    to float first (fcomp dword). Adds or removes a (float) cast on a double-returning intrinsic call."""
    ns = []
    for n in blocks_of(root):
        k = 2 if n[0] == 'do' else 1
        if n[0] in ('s', 'if', 'while', 'for', 'sw', 'do') and isinstance(n[k], str):
            for m in _FABS.finditer(n[k]):
                ns.append((n, k, m))
    if not ns:
        return False
    n, k, m = c.rng.choice(ns)
    t = n[k]
    if m.group(1):
        n[k] = t[:m.start()] + t[m.start(2):]
    else:
        n[k] = t[:m.start(2)] + '(float)' + t[m.start(2):]
    return True


def _stack_params(sig):
    i, j = sig.find('('), sig.rfind(')')
    if i < 0 or j < i:
        return []
    out = []
    for k, p in enumerate(split_top(sig[i + 1:j], [','])[0]):
        m = re.match(r'\s*(.*?)\s*\b([A-Za-z_]\w*)\s*$', p)
        if not m or not m.group(1) or '(' in p:
            continue
        if '__fastcall' in sig and k < 2:
            continue
        out.append(m.group(2))
    return out


def mv_param_slot_block(c, root):
    """PARAM SLOT BLOCK (R12 006B1200): a local and its uses get a { } block that starts after the last use of a
    stack parameter, so cl 7.1 can put the local in the dead parameter's slot. The declaration moves down to
    its first use (p=.7, the proven form) or stays put."""
    params = _stack_params(root[2]['sig'])
    if not params:
        return False
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            m = _decl(s)
            if not m or m.group(1).startswith('static'):
                continue
            rx = _uses(m.group(3))
            uses = [j for j in range(i + 1, len(st)) if rx.search(show(st[j]))]
            if not uses or any(_is_label(x) for x in st[i:uses[-1] + 1]):
                continue
            sites.append((st, i, m.group(3), uses))
    if not sites:
        return False
    c.rng.shuffle(sites)
    keep = c.rng.random() < .3
    for st, i, nm, uses in sites[:6]:
        j0, k = (i if keep else uses[0]), uses[-1]
        if (j0 == i and i == 0 and k == len(st) - 1):
            continue
        run = st[j0:k + 1] if keep else [st[i]] + st[j0:k + 1]
        later = ''.join(show(x) for x in st[k + 1:])
        if any(_uses(q).search(later) for q in _declared_names(run)):
            continue
        # a parameter dead from the block's start on (uses only before it, or in the declaration)
        mark = ['s', '__prm_mark__;']
        st.insert(j0, mark)
        body = ''.join(show(x) for x in root[1])
        st.remove(mark)
        before, after = body.split('__prm_mark__;', 1)
        dtext = show(st[i])
        ok = False
        for p in params:
            rp = _uses(p)
            na = len(rp.findall(after)) - (len(rp.findall(dtext)) if keep else 0)
            if na == 0 and (rp.search(before) or rp.search(dtext)):
                ok = True
                break
        if not ok:
            continue
        if keep:
            st[i:k + 1] = [['b', st[i:k + 1]]]
        else:
            dn = st[i]
            st[j0:k + 1] = [['b', [dn] + st[j0:k + 1]]]
            del st[i]
        return True
    return False


_MCHAIN = r'[A-Za-z_]\w*(?:\[[^\]]*\])?(?:(?:->|\.)[A-Za-z_]\w*(?:\[[^\]]*\])?)+'
_MRDECL = re.compile(r'((?:const\s+|unsigned\s+|signed\s+)*[A-Za-z_]\w*(?:\s+(?:int|char|short|long))?)\s+([A-Za-z_]\w*)\s*=\s*(%s)\s*;' % _MCHAIN)


def _writes(text, e):
    return re.search(r'(?<![\w.>])%s\s*(?:(?:[-+*/%%&|^]|<<|>>)?=(?!=)|\+\+|--)|(?:\+\+|--|&)\s*%s(?![\w])' % (re.escape(e), re.escape(e)), text)


def mv_member_reread(c, root):
    """MEMBER REREAD (R12 00705750): `int t = o->m; if (t == 3) X; if (t == 4) Y;` <-> `if (o->m == 3) X;
    if (o->m == 4) Y;`: cl reloads the member for each test (cmp dword ptr [esi+..]) instead of keeping a
    register copy. Forward drops the local, reverse caches a member read by >= 2 consecutive if conditions."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] == 's':
                m = _MRDECL.fullmatch(s[1])
                if m and m.group(1).split()[0] not in _NOTTYPE and m.group(1) != 'return':
                    v = m.group(2)
                    j = i + 1
                    while j < len(st) and st[j][0] == 'if':
                        j += 1
                    rx = _uses(v)
                    n_in = sum(len(rx.findall(show(x))) for x in st[i + 1:j])
                    if j > i + 1 and n_in and count_id(root, v) == n_in + 1 and \
                            not any(_writes(show(x), v) for x in st[i + 1:j]):
                        sites.append(('f', st, i, j, m))
            if s[0] == 'if':
                j = i
                while j < len(st) and st[j][0] == 'if':
                    j += 1
                if j - i >= 2 and (i == 0 or st[i - 1][0] != 'if'):
                    sites.append(('r', st, i, j, None))
    if not sites:
        return False
    op, st, i, j, m = c.rng.choice(sites)
    if op == 'f':
        v, e = m.group(2), m.group(3)
        rx = _uses(v)
        for x in st[i + 1:j]:
            for y in blocks_of(x):
                if y[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(y[1], str):
                    y[1] = rx.sub(lambda _: e, y[1])
                elif y[0] == 'do':
                    y[2] = rx.sub(lambda _: e, y[2])
        del st[i]
        return True
    # reverse: a member chain on one side of a comparison in >= 2 conditions of the run
    cnt = {}
    for q in range(i, j):
        for part in split_top(st[q][1], ['&&', '||'])[0]:
            sc = simple_cmp(strip_parens(part))
            if not sc:
                continue
            for side in (sc[0].strip(), sc[2].strip()):
                if re.fullmatch(_MCHAIN, side):
                    cnt.setdefault(side, []).append(q)
    cs = [(e, qs) for e, qs in cnt.items() if len(set(qs)) >= 2]
    if not cs:
        return False
    e, qs = c.rng.choice(cs)
    q0, q1 = min(qs), max(qs)
    if any(_writes(show(st[q][2]) + (show(st[q][3]) if st[q][3] is not None else ''), e) for q in range(q0, q1)):
        return False
    f = re.split(r'->|\.', e)[-1].split('[')[0]
    T = c.types.get(f) or 'int'
    T = re.sub(r'^(?:struct|class)\s+', '', T)
    c.fresh += 1
    v = 'mr_%d' % c.fresh
    rx = re.compile(r'(?<![\w.>])%s(?![\w\[])(?!\s*(?:->|\.))' % re.escape(e))
    for q in range(q0, q1 + 1):
        st[q][1] = rx.sub(v, st[q][1])
    st.insert(q0, ['s', '%s %s = %s;' % (T, v, e)])
    return True


_ISTYPE = re.compile(r'((?:unsigned\s+|signed\s+|struct\s+)*[A-Za-z_][\w:]*(?:\s+(?:int|char|short|long))?)\s+(?=[*A-Za-z_])')
_IPART = re.compile(r'(\**)\s*([A-Za-z_]\w*)\s*(?:=\s*([^=].*))?', re.S)


def mv_init_split(c, root):
    """INIT SPLIT (R12 00705750): `float a = 0, b = 0, c = 0;` -> `float a, b, c;` plus the assignments in a random
    order: cl stores the zeros in assignment order, while the frame slots follow the declarations.
    Reverse: `T a, b; a = K; b = K;` (each declared name assigned right after) folds back into one declaration."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] != 's' or not s[1].endswith(';'):
                continue
            m = _ISTYPE.match(s[1])
            if not m or m.group(1).split()[0] in _NOTTYPE or m.group(1).startswith('const'):
                continue
            parts = split_top(s[1][m.end():-1], [','])[0]
            ps = [_IPART.fullmatch(p.strip()) for p in parts]
            if not all(ps) or len(ps) < 2 or any('(' in p and not q.group(3) for p, q in zip(parts, ps)):
                continue
            inits = [q for q in ps if q.group(3)]
            if len(inits) >= 2:
                sites.append(('f', st, i, m.group(1), ps))
            elif not inits:
                names = [q.group(2) for q in ps]
                k = i + 1
                got = []
                while k < len(st) and st[k][0] == 's':
                    am = re.fullmatch(r'([A-Za-z_]\w*)\s*=\s*([^=;][^;]*);', st[k][1])
                    if not am or am.group(1) not in names or am.group(1) in [g[0] for g in got] or \
                            any(_uses(nm).search(am.group(2)) for nm in names):
                        break
                    got.append((am.group(1), am.group(2)))
                    k += 1
                if len(got) >= 2:
                    sites.append(('r', st, i, m.group(1), (ps, got, k)))
    if not sites:
        return False
    op, st, i, T, x = c.rng.choice(sites)
    if op == 'f':
        ps = x
        decls = ['%s%s' % (q.group(1), q.group(2)) for q in ps]
        asg = [['s', '%s = %s;' % (q.group(2), q.group(3).strip())] for q in ps if q.group(3)]
        c.rng.shuffle(asg)
        st[i:i + 1] = [['s', '%s %s;' % (T, ', '.join(decls))]] + asg
        return True
    ps, got, k = x
    if c.rng.random() < .5:
        # already split: another assignment order (the frame keeps the declaration order)
        asg = st[i + 1:k]
        c.rng.shuffle(asg)
        if [q[1] for q in asg] == [q[1] for q in st[i + 1:k]]:
            return False
        st[i + 1:k] = asg
        return True
    val = dict(got)
    decls = ['%s%s%s' % (q.group(1), q.group(2), (' = ' + val[q.group(2)]) if q.group(2) in val else '') for q in ps]
    st[i:k] = [['s', '%s %s;' % (T, ', '.join(decls))]]
    return True


_INLFN = re.compile(r'(?<![\w:~])([A-Za-z_]\w*)\s*\(([^()]*)\)\s*(?:const\s*)?\{')
_MDECL = re.compile(r'((?:unsigned\s+|signed\s+|const\s+|volatile\s+|struct\s+|class\s+|static\s+)*[A-Za-z_][\w:]*(?:<[^;{}()]*>)?'
                    r'(?:\s+(?:int|char|short|long))?)\s*'
                    r'((?:\**\s*[A-Za-z_]\w*\s*(?:\[[^\]]*\]\s*)?,\s*)*\**\s*[A-Za-z_]\w*\s*(?:\[[^\]]*\]\s*)?)\s*;')


def _members(body):
    """top-level data member declarations of a struct body: [(match, type, [(stars, name, arraysuffix)])]"""
    out = []
    for m in _MDECL.finditer(body):
        pre_ = body[:m.start()]
        if pre_.count('{') != pre_.count('}') or pre_.count('(') != pre_.count(')'):
            continue
        pv = pre_.rstrip()
        if pv and pv[-1] not in ';{}:':
            continue
        T = m.group(1).strip()
        w0 = T.split()[0]
        if w0 in _NOTTYPE or w0 in ('typedef', 'friend', 'using', 'static', 'virtual', 'enum', 'return', 'public', 'private', 'protected'):
            continue
        names = []
        for p in split_top(m.group(2), [','])[0]:
            pm = re.fullmatch(r'(\**)\s*([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*', p)
            if not pm:
                break
            names.append((pm.group(1), pm.group(2), pm.group(3) or ''))
        else:
            out.append((m, T, names))
    return out


def _struct_body(pre, S):
    S = S.split('::')[-1]
    sm = re.search(r'\b(?:struct|class)\s+%s\b[^{;()]*\{' % re.escape(S), pre)
    if not sm:
        return None
    e = match_brace(pre, sm.end() - 1)
    if e < 0:
        return None
    return sm.end(), e


def _rewrite_calls(t, fn, nps, k, conv, skip=None):
    """rewrite argument k of every call fn(...) with nps arguments in t by conv(arg) -> list of args (or None:
    fail); skip = (a, b) range of t left alone. Returns the new text, or None"""
    out, pos = '', 0
    for cm in re.finditer(r'(?<![\w])%s\s*\(' % re.escape(fn), t):
        if cm.start() < pos or (skip and skip[0] <= cm.start() < skip[1]):
            continue
        p = cm.end() - 1
        e = match_brace(t, p, '(', ')')
        if e < 0:
            continue
        inner = t[p + 1:e]
        args = split_top(inner, [','])[0] if inner.strip() else []
        if len(args) != nps:
            continue
        if re.search(r'\b(?:const|float|int|unsigned|char|bool|struct|class)\b|&\s*\w+\s*$', args[k]) and \
                re.fullmatch(r'[\w\s:*&<>]+', args[k]):
            continue        # a prototype, not a call
        r = conv(args[k])
        if r is None:
            return None
        args[k:k + 1] = r
        out += t[pos:p + 1] + ', '.join(args)
        pos = e
    return out + t[pos:]


def mv_setter_byval(c, root):
    """SETTER BYVAL (R12 00584250): an inline helper taking `const Vec3 &v` (or `const float &x`) gets by-value
    float parameters instead (`float v_x, float v_y, float v_z`, the body reads v_x for v.x, calls pass the
    members or the Vec3(...) arguments), and `float x` parameters of inline helpers become `const float &x`:
    what decides whether the caller builds a temporary on the stack."""
    x = root[2]
    pre = x['pre']
    cands = []
    for m in _INLFN.finditer(pre):
        if m.group(1) in NOTVAR or m.group(1) in ('if', 'while', 'for', 'switch', 'sizeof', 'return'):
            continue
        ps = split_top(m.group(2), [','])[0] if m.group(2).strip() else []
        for k, p in enumerate(ps):
            mm = re.fullmatch(r'\s*const\s+(?:struct\s+)?([A-Za-z_]\w*)\s*&\s*([A-Za-z_]\w*)\s*', p)
            if mm:
                cands.append(('ref', m, k, mm.group(1), mm.group(2), ps))
            mm = re.fullmatch(r'\s*(float|double)\s+([A-Za-z_]\w*)\s*', p)
            if mm:
                cands.append(('val', m, k, mm.group(1), mm.group(2), ps))
    if not cands:
        return False
    op, m, k, T, nm, ps = c.rng.choice(cands)
    fn = m.group(1)
    fe = match_brace(pre, m.end() - 1)
    if fe < 0:
        return False
    if op == 'val' or T in ('float', 'double', 'int', 'unsigned', 'short', 'char'):
        ps = list(ps)
        ps[k] = ('const %s &%s' % (T, nm)) if op == 'val' else ('%s %s' % (T, nm))
        x['pre'] = pre[:m.start(2)] + ', '.join(ps) + pre[m.end(2):]
        return True
    rng_ = _struct_body(pre, T)
    if not rng_:
        return False
    mems = _members(pre[rng_[0]:rng_[1]])
    fl = []
    for dm, ty, names in mems:
        if ty not in ('float', 'double'):
            return False
        for st_, n_, a_ in names:
            if st_ or a_:
                return False
            fl.append((ty, n_))
    if not 1 <= len(fl) <= 4:
        return False
    fb = pre[m.end():fe]
    mset = set(n_ for _, n_ in fl)
    nb = re.sub(r'(?<![\w.>])%s\s*\.\s*([A-Za-z_]\w*)' % re.escape(nm),
                lambda q: '%s_%s' % (nm, q.group(1)) if q.group(1) in mset else q.group(0), fb)
    if _uses(nm).search(nb):
        return False
    nps = len(ps)
    ps = list(ps)
    ps[k] = ', '.join('%s %s_%s' % (ty, nm, n_) for ty, n_ in fl)

    def conv(a):
        a = a.strip()
        cm = re.fullmatch(r'(?:struct\s+)?%s\s*\((.*)\)' % re.escape(T), a, re.S)
        if cm:
            inner = split_top(cm.group(1), [','])[0]
            return inner if len(inner) == len(fl) else None
        if re.fullmatch(r'[\w.\[\]]+(?:->[\w.\[\]]+)*', a):
            return ['%s.%s' % (a, n_) for _, n_ in fl]
        return None
    head = pre[:m.start(2)] + ', '.join(ps) + pre[m.end(2):m.end()] + nb
    tail = pre[fe:]
    h2 = _rewrite_calls(pre[:m.start()], fn, nps, k, conv)
    t2 = _rewrite_calls(tail, fn, nps, k, conv)
    if h2 is None or t2 is None:
        return False
    newpre = h2 + head[m.start():] + t2
    edits = []
    for n in blocks_of(root):
        if n[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(n[1], str):
            r = _rewrite_calls(n[1], fn, nps, k, conv)
            if r is None:
                return False
            edits.append((n, 1, r))
        elif n[0] == 'do':
            r = _rewrite_calls(n[2], fn, nps, k, conv)
            if r is None:
                return False
            edits.append((n, 2, r))
    for n, q, r in edits:
        n[q] = r
    x['pre'] = newpre
    return True


# ---- type DB moves: check.py findings for the start file, computed once per run (and cached on disk)

_TCACHE = os.path.join(D, 'work', 'prm', 'bt4', 'tcache')


def type_info(path, va, raw):
    """check.py (work/types) findings for this file: {'find': [[kind, struct, dbclass, msg]], 'L': {struct:
    {'size', 'off', 'width'}}}. One cl /Zs probe through the container per file, cached by content hash."""
    key = hashlib.md5(raw.encode('latin-1', 'replace')).hexdigest() + '_' + va
    cp = os.path.join(_TCACHE, key + '.json')
    import json
    try:
        return json.load(open(cp))
    except (OSError, ValueError):
        pass
    sys.path.insert(0, os.path.join(D, 'work', 'types'))
    import check
    sub = 'p%d_%d' % (os.getpid(), int(time.time() * 1000) % 100000)
    check.CD = os.path.join(D, 'buildroot', 'try', 'prm4t', sub).replace('\\', '/')
    check.CP = 'C:\\SimCity4\\try\\prm4t\\%s\\' % sub
    ap = os.path.abspath(path)
    try:
        meas = check.measure([('x', ap)])
        L, cls = meas.get('x', ({}, []))
        f = check.analyze(ap, int(va, 16), L, cls)[2]
    finally:
        shutil.rmtree(check.CD, ignore_errors=True)
    f = [list(q) for q in f if q[0] in ('size', 'width', 'type')]
    info = {'find': f, 'L': dict((s, L[s]) for s in set(q[1] for q in f) if s in L)}
    os.makedirs(_TCACHE, exist_ok=True)
    json.dump(info, open(cp, 'w'), indent=1)
    return info


_DBC = {'float': 'float', 'double': 'double', 'bool': 'bool', 'int8_t': 'char', 'uint8_t': 'unsigned char',
        'int16_t': 'short', 'uint16_t': 'unsigned short', 'int32_t': 'int', 'uint32_t': 'unsigned int'}
_ESZ = {'char': 1, 'unsigned char': 1, 'signed char': 1, 'bool': 1, 'byte': 1, 'BYTE': 1, 'uchar': 1, 'undefined': 1,
        'undefined1': 1, 'short': 2, 'unsigned short': 2, 'ushort': 2, 'int': 4, 'unsigned': 4, 'unsigned int': 4,
        'uint': 4, 'long': 4, 'float': 4, 'DWORD': 4, 'undefined4': 4, 'double': 8}


def prep_tinfo(info):
    """findings -> {'size': [(S, draft, db)], 'retype': [(S, off, name, w0, newtype, w1)], 'L': ...}"""
    out = {'size': [], 'retype': [], 'L': info.get('L', {})}
    for kind, S, cls, msg in info.get('find', []):
        if kind == 'size':
            m = re.match(r'sizeof (\S+) = (0x[0-9A-Fa-f]+), DB size (0x[0-9A-Fa-f]+)', msg)
            if m:
                out['size'].append((S, int(m.group(2), 16), int(m.group(3), 16)))
        elif kind == 'type':
            m = re.match(r'\+(0x[0-9A-Fa-f]+) (\w+): draft (.+?), DB (.+?) \S+ \[', msg)
            if m:
                nt = _DBC.get(m.group(4).strip())
                if not nt and m.group(4).strip().endswith('*') and m.group(3).strip() == 'float':
                    nt = 'int'
                if nt:
                    w = _ESZ.get(nt, 4)
                    out['retype'].append((S, int(m.group(1), 16), m.group(2), w, nt, w))
        elif kind == 'width':
            m = re.match(r'\+(0x[0-9A-Fa-f]+) (\w+): draft (?!embedded)(.+?) \((\d+) bytes\), DB (.+?) \S+ \((\d+) bytes\)', msg)
            if m:
                nt = _DBC.get(m.group(5).strip())
                if not nt and m.group(5).strip().endswith('*'):
                    nt = 'int'
                if nt:
                    out['retype'].append((S, int(m.group(1), 16), m.group(2), int(m.group(4)), nt, int(m.group(6))))
    return out


def _arr_elem(T):
    T = re.sub(r'^(?:const|volatile)\s+', '', T.strip())
    return _ESZ.get(T)


def mv_db_size(c, root):
    """DB SIZE (type DB, 00688830): a draft struct used by value (a local, new S, sizeof S) whose size differs from
    the allocation size the DB knows gets resized to it: a trailing `char _dbs_prm[n];` when it is too small;
    when too large, the members starting at or past the DB size go and an array crossing it is cut there,
    or (other plan) the last array member shrinks by the excess."""
    ti = getattr(c, 'tinfo', None)
    if not ti or not ti['size']:
        return False
    x = root[2]
    pre = x['pre']
    body_t = show(root)
    cs = []
    for S, ds, dbs in ti['size']:
        s = S.split('::')[-1]
        if re.search(r'(?<![\w:])%s\s+[A-Za-z_]\w*\s*(?:;|=|\[|\()|\bnew\s+%s\b|sizeof\s*\(\s*%s\s*\)' % ((re.escape(s),) * 3),
                     body_t + pre) and _struct_body(pre, s):
            cs.append((s, S, ds, dbs))
    if not cs:
        return False
    s, S, ds, dbs = c.rng.choice(cs)
    a, e = _struct_body(pre, s)
    body = pre[a:e]
    if dbs > ds:
        nb = body.rstrip() + ' char _dbs_prm[%d]; ' % (dbs - ds)
        x['pre'] = pre[:a] + nb + pre[e:]
        return True
    L = ti['L'].get(S) or {}
    offs, wid = L.get('off', {}), L.get('width', {})
    mems = _members(body)
    plans = []
    # plan 1: cut at the DB size
    edits = []
    for dm, T, names in mems:
        keep = []
        changed = False
        for st_, n_, ar in names:
            o, w = offs.get(n_), wid.get(n_)
            if o is None or w is None:
                keep.append(st_ + n_ + ar)
                continue
            if o >= dbs:
                changed = True
                continue
            if o + w > dbs and ar and not st_:
                es = _arr_elem(T)
                if es and (dbs - o) % es == 0 and dbs > o:
                    keep.append('%s[%d]' % (n_, (dbs - o) // es))
                    changed = True
                    continue
            keep.append(st_ + n_ + ar)
        if changed:
            edits.append((dm.start(), dm.end(), ('%s %s;' % (T, ', '.join(keep))) if keep else ''))
    if edits:
        plans.append(edits)
    # plan 2: shrink the last array member by the excess
    for dm, T, names in reversed(mems):
        es = _arr_elem(T)
        if not es or len(names) != 1 or not names[0][2] or names[0][0]:
            continue
        try:
            n0 = int(names[0][2][1:-1].strip(), 0)
        except ValueError:
            continue
        if (ds - dbs) % es == 0 and n0 - (ds - dbs) // es >= 1:
            plans.append([(dm.start(), dm.end(), '%s %s[%d];' % (T, names[0][1], n0 - (ds - dbs) // es))])
        break
    if not plans:
        return False
    for p, q, t in sorted(c.rng.choice(plans), key=lambda z: -z[0]):
        body = body[:p] + t + body[q:]
    x['pre'] = pre[:a] + body + pre[e:]
    return True


def mv_db_type(c, root):
    """DB TYPE (type DB): a member the DB types differently at the same offset (int vs float, signed vs unsigned
    char, 1 vs 4 bytes) gets the DB's scalar type. A wider type eats the following char padding (or the
    1-byte members it now covers); a narrower one leaves `char _dbt_prm_N[k]` so later offsets stay put."""
    ti = getattr(c, 'tinfo', None)
    if not ti or not ti['retype']:
        return False
    x = root[2]
    pre = x['pre']
    S, off, nm, w0, nt, w1 = c.rng.choice(ti['retype'])
    s = S.split('::')[-1]
    r = _struct_body(pre, s)
    if not r:
        return False
    a, e = r
    body = pre[a:e]
    mems = _members(body)
    for idx, (dm, T, names) in enumerate(mems):
        if nm not in [n_ for _, n_, _ in names]:
            continue
        if T == nt and w0 == w1:
            return False
        L = ti['L'].get(S) or {}
        offs, wid = L.get('off', {}), L.get('width', {})
        parts = []
        before = [q for q in names[:[n_ for _, n_, _ in names].index(nm)]]
        after = names[len(before) + 1:]
        if before:
            parts.append('%s %s;' % (T, ', '.join(a_ + b_ + c_ for a_, b_, c_ in before)))
        parts.append('%s %s;' % (nt, nm))
        c.fresh += 1
        if w1 < w0:
            parts.append('char _dbt_prm_%d[%d];' % (c.fresh, w0 - w1))
        if after:
            parts.append('%s %s;' % (T, ', '.join(a_ + b_ + c_ for a_, b_, c_ in after)))
        edits = [(dm.start(), dm.end(), ' '.join(parts))]
        if w1 > w0 and not after:
            # eat the bytes that follow: char pad array, or 1-byte members inside [off+w0, off+w1)
            need = w1 - w0
            for dm2, T2, names2 in mems[idx + 1:]:
                if need <= 0:
                    break
                es = _arr_elem(T2)
                if len(names2) == 1 and names2[0][2] and es == 1 and not names2[0][0]:
                    try:
                        n0 = int(names2[0][2][1:-1].strip(), 0)
                    except ValueError:
                        break
                    k = min(n0, need)
                    need -= k
                    edits.append((dm2.start(), dm2.end(), '' if n0 == k else '%s %s[%d];' % (T2, names2[0][1], n0 - k)))
                    continue
                o2 = [offs.get(n_) for _, n_, _ in names2]
                if all(q is not None and off + w0 <= q < off + w1 for q in o2) and c.rng.random() < .7:
                    need -= sum(wid.get(n_, 1) for _, n_, _ in names2)
                    edits.append((dm2.start(), dm2.end(), ''))
                    continue
                break
        for p, q, t in sorted(edits, key=lambda z: -z[0]):
            body = body[:p] + t + body[q:]
        x['pre'] = pre[:a] + body + pre[e:]
        return True
    return False



MOVES = {'swap': (mv_swap, 8), 'flip_cmp': (mv_flip_cmp, 3), 'cond_form': (mv_cond_form, 2), 'invert_if': (mv_invert_if, 3),
         'guard': (mv_guard, 3), 'split_cond': (mv_split_cond, 2), 'single_exit': (mv_single_exit, 2), 'ternary': (mv_ternary, 1),
         'local_copy': (mv_local_copy, 6), 'inline_temp': (mv_inline_temp, 2), 'decl_form': (mv_decl_form, 3), 'incr': (mv_incr, 1),
         'loop_form': (mv_loop_form, 1), 'type_local': (mv_type_local, 2), 'commute': (mv_commute, 1),
         'arg_temp': (mv_arg_temp, 3), 'ret_type': (mv_ret_type, 2), 'field_type': (mv_field_type, 1),
         'pad': (mv_pad, 3), 'callconv': (mv_callconv, 2), 'param_slot': (mv_param_slot, 3),
         'cmp_const': (mv_cmp_const, 2), 'bool_tern': (mv_bool_tern, 1), 'undead': (mv_undead, 3),
         'scope': (mv_scope, 4), 'hoist': (mv_hoist, 2), 'flit': (mv_flit, 2), 'volatile': (mv_volatile, 1), 'vslot': (mv_vslot, 2),
         'qi_tail': (mv_qi_tail, 2), 'param_type': (mv_param_type, 2), 'member_ref': (mv_member_ref, 2), 'wrap': (mv_wrap, 3), 'init_body': (mv_init_body, 2), 'ptr_store': (mv_ptr_store, 2), 'member_ctor': (mv_member_ctor, 2), 'switch': (mv_switch, 3)}
MOVES.update({'block_temp': (mv_block_temp, 3), 'neg_else': (mv_neg_else, 3), 'ret_join': (mv_ret_join, 2),
              'release_order': (mv_release_order, 2), 'alias_link': (mv_alias_link, 2), 'member_zero': (mv_member_zero, 1),
              'local_size': (mv_local_size, 1), 'struct_ptr_order': (mv_struct_ptr_order, 1), 'const_arg': (mv_const_arg, 2)})
# prm4 (gm1379): R12 float research moves + type DB moves (MOVES4.md)
MOVES.update({'fold_split': (mv_fold_split, 2), 'fabs_cast': (mv_fabs_cast, 2), 'param_slot_block': (mv_param_slot_block, 2),
              'member_reread': (mv_member_reread, 2), 'init_split': (mv_init_split, 2), 'setter_byval': (mv_setter_byval, 1),
              'db_size': (mv_db_size, 2), 'db_type': (mv_db_type, 2)})
DBMOVES = ('db_size', 'db_type')




# ------------------------------------------------------------- prm5 moves (gm1398, MOVES5.md)
# techniques learned by hand in gm1390..1395 (work/gx/TECHNIQUES.md), made mechanical

def _loop_bodies(root):
    """body blocks of for/while/do loops (normalised to blocks in place)"""
    out = []
    for n in blocks_of(root):
        if n[0] in ('for', 'while'):
            n[2] = block_of(n[2])
            out.append(n[2])
        elif n[0] == 'do':
            n[1] = block_of(n[1])
            out.append(n[1])
    return out


def _ends_continue(n):
    bl = block_of(n)[1]
    return bool(bl) and bl[-1][0] == 's' and re.match(r'continue\s*;$', bl[-1][1]) is not None


def mv_neg_else_cont(c, root):
    """NEG ELSE CONTINUE (gm1392 00696A50): in a loop body, `if (c) { A; continue; } B...` (B up to the end of the
    body) -> `if (!c) { B } else { A }`; the reverse turns a trailing `if (c) { B } else { A }` back into
    `if (!c) { A; continue; } B`. The loop skip becomes the else branch, as cl laid it out."""
    sites = []
    for body in _loop_bodies(root):
        st = body[1]
        for i, s in enumerate(st):
            if s[0] != 'if':
                continue
            if s[3] is None and _ends_continue(s[2]) and i + 1 < len(st):
                rest = st[i + 1:]
                if any(_is_label(x) or (x[0] == 's' and re.match(r'[A-Za-z_]\w*\s*:$', x[1])) for x in rest):
                    continue
                sites.append(('fwd', st, i))
            elif s[3] is not None and i == len(st) - 1 and not ends_return(s[2]) and not _ends_continue(s[3]):
                sites.append(('rev', st, i))
    if not sites:
        return False
    op, st, i = c.rng.choice(sites)
    s = st[i]
    if op == 'fwd':
        A = block_of(s[2])[1][:-1]
        B = st[i + 1:]
        if A:
            new = ['if', negate(s[1]), ['b', B], ['b', A]]
        else:
            new = ['if', negate(s[1]), ['b', B], None]
        st[i:] = [new]
        return True
    B, A = block_of(s[2])[1], block_of(s[3])[1]
    st[i:] = [['if', negate(s[1]), ['b', A + [['s', 'continue;']]], None]] + B
    return True


_FLK = r'(?:\d+\.\d*(?:[eE][+-]?\d+)?|\.\d+(?:[eE][+-]?\d+)?|\d+[eE][+-]?\d+)[fF]?'


def _chain_start(t, p):
    """start of the additive chain whose term ends just before t[p] (scan back over terms at depth 0)"""
    d, j = 0, p
    while j > 0:
        ch = t[j - 1]
        if ch in ')]':
            d += 1
        elif ch in '([':
            if d == 0:
                break
            d -= 1
        elif d == 0:
            if ch in ',;?:=!&|<>{}' and not (ch == '>' and t[j - 2:j] == '->'):
                break
            if re.search(r'(?<![\w])return$', t[:j]):
                break
        j -= 1
    while j < p and t[j].isspace():
        j += 1
    return j


def _cp_sites(t):
    """(kind, start, end) edits: 'add' wraps `L + K` in parens where `+ K` is followed by + or -; 'del' drops the
    parens of `(L + K)` that stand as the left term of a further + or -"""
    out = []
    for m in re.finditer(r'([+-])\s*(%s)(?![\w.])\s*(?=[+-](?![+-=>]))' % _FLK, t):
        if t[m.start() - 1:m.start()] in '+-*/' and t[m.start() - 1:m.start()]:
            pass
        s0 = _chain_start(t, m.start())
        if s0 >= m.start() or not t[s0:m.start()].strip():
            continue
        if t[s0 - 1:s0] == '(' and match_brace(t, s0 - 1, '(', ')') == m.end() + (len(t[m.end():]) - len(t[m.end():].lstrip())) - 1:
            continue
        out.append(('add', s0, m.end()))
    for m in re.finditer(r'\(', t):
        e = match_brace(t, m.start(), '(', ')')
        if e < 0:
            continue
        inner = t[m.start() + 1:e]
        if not re.search(r'[+-]\s*%s\s*$' % _FLK, inner):
            continue
        pv = t[:m.start()].rstrip()
        if pv and (pv[-1].isalnum() or pv[-1] in '_)]'):
            continue        # a call or a cast, not grouping parens
        if not re.match(r'\s*[+-](?![+-=>])', t[e + 1:]):
            continue
        out.append(('del', m.start(), e))
    return out


def _text_nodes(root):
    """nodes holding expression text: ('s' stmt) and if/while/for/do/switch headers"""
    return [n for n in blocks_of(root) if n[0] in ('s', 'if', 'while', 'for', 'sw', 'do')]


def _get_text(n):
    return n[2] if n[0] == 'do' else n[1]


def _set_text(n, t):
    if n[0] == 'do':
        n[2] = t
    else:
        n[1] = t


def mv_const_paren(c, root):
    """CONST PAREN (gm1390 0047BBA0): `a() + 16.0f + b` compiles as +b then +16; `(a() + 16.0f) + b` keeps the
    source order. Adds parens around a sub-sum ending in a float literal, or removes such grouping parens."""
    sites = []
    for n in _text_nodes(root):
        t = _get_text(n)
        if not re.search(_FLK, t):
            continue
        for s in _cp_sites(t):
            sites.append((n, s))
    if not sites:
        return False
    n, (k, a, b) = c.rng.choice(sites)
    t = _get_text(n)
    if k == 'add':
        while b > a and t[b - 1].isspace():
            b -= 1
        t = t[:a] + '(' + t[a:b] + ')' + t[b:]
    else:
        t = t[:a] + t[a + 1:b] + t[b + 1:]
    _set_text(n, t)
    return True


_RELC = re.compile(r'^(.+?)\s*->\s*Release\s*\(\s*\)\s*;$')
_NULL = r'\s*=\s*(?:0|NULL)\s*;$'


def _lv_type(c, x):
    """declared pointer type of an lvalue chain (member/local name at its end), or None"""
    nm = re.findall(r'[A-Za-z_]\w*', x)
    if not nm:
        return None
    t = c.types.get(nm[-1])
    if t and t.endswith('*'):
        return t
    return None


_RELT = 'template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }\n'
_RELT2 = 'template <class R, class T> inline void RelC_prm(T *&p) { if (p) { T *t = p; p = 0; ((R *)t)->Release(); } }\n'


def _add_pre(root, text):
    if text not in root[2]['pre']:
        root[2]['pre'] = root[2]['pre'] + text
        return True
    return False


def mv_release_null(c, root):
    """RELEASE THEN NULL (gm1395): `mov [slot],0` before `call [vt+8]` = `T* t = p; p = 0; t->Release();`.
    Rewrites `p->Release(); p = 0;` <-> `T* t = p; p = 0; t->Release();` (T from the declarations), and
    `if (p) { ... }` forms of both, also into a Rel_prm(p) helper call (by-reference copy, gm1393 00525330)."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i in range(len(st)):
            s = st[i]
            if s[0] != 's':
                continue
            m = _RELC.match(s[1])
            if m and i + 1 < len(st) and st[i + 1][0] == 's' and re.match(re.escape(m.group(1).strip()) + _NULL, st[i + 1][1]):
                sites.append(('fwd', st, i, m.group(1).strip()))
            md = re.match(r'^(?:[A-Za-z_][\w:]*\s*\*+\s*)([A-Za-z_]\w*)\s*=\s*(.+?)\s*;$', s[1])
            if md and i + 2 < len(st) and st[i + 1][0] == 's' and st[i + 2][0] == 's':
                p = md.group(2)
                if re.match(re.escape(p) + _NULL, st[i + 1][1]) and re.match(r'%s\s*->\s*Release\s*\(\s*\)\s*;$' % re.escape(md.group(1)), st[i + 2][1]):
                    sites.append(('rev', st, i, p))
    if not sites:
        return False
    op, st, i, p = c.rng.choice(sites)
    whole = st[i:i + (2 if op == 'fwd' else 3)]
    # the whole thing may sit alone in `if (p) { ... }`: the helper replaces the if
    if op == 'fwd':
        T = _lv_type(c, p)
        r = c.rng.random()
        if T and r < .6:
            v = 'rn_%d' % c.fresh
            c.fresh += 1
            st[i:i + 2] = [['s', '%s %s = %s;' % (T, v, p)], ['s', '%s = 0;' % p], ['s', '%s->Release();' % v]]
        else:
            _add_pre(root, _RELT)
            st[i:i + 2] = [['s', 'Rel_prm(%s);' % p]]
        return True
    st[i:i + 3] = [['s', '%s->Release();' % p], ['s', '%s = 0;' % p]]
    return True


def mv_rel_helper(c, root):
    """REL HELPER (gm1393 00525330): an `if (x) { x = 0; v->Release(); }` group whose pointer comes from member x
    (copied/cast into locals by up to 2 declarations before it, volatile hacks included) becomes `Rel_prm(x);`
    or `RelC_prm<R>(x);` (R = a type the group casts to / declares, when x's own type has no Release)."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] != 'if' or s[3] is not None:
                continue
            # the if must test the pointer itself: `if (v)` / `if (v != 0)` (not `if (s == f2)`)
            cv = re.fullmatch(r'\s*((?:this->)?[A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)*)\s*(?:!=\s*(?:0|NULL))?\s*', s[1])
            if not cv:
                continue
            body = show(s[2])
            mz = re.search(r'(?<![\w.>])((?:this->)?[A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)*)\s*=\s*(?:0|NULL)\s*;', body)
            if not mz or 'Release' not in body:
                continue
            x = mz.group(1)
            if len(block_of(s[2])[1]) > 3:
                continue
            for k in (0, 1, 2):
                if i - k < 0:
                    break
                grp = st[i - k:i + 1]
                if k and not all(g[0] == 's' and _decl(g) for g in grp[:-1]):
                    break
                txt = ''.join(show(g) for g in grp)
                if k and x not in show(grp[0]):
                    continue
                if cv.group(1) != x and cv.group(1) not in _declared_names(grp[:-1]):
                    continue
                later = ''.join(show(g) for g in st[i + 1:])
                if any(_uses(nm).search(later) for nm in _declared_names(grp)):
                    continue
                tys = re.findall(r'\(\s*([A-Za-z_]\w*)\s*\*\s*(?:volatile\s*)?\*?\s*\)', txt) + \
                    re.findall(r'^\s*([A-Za-z_]\w*)\s*\*', txt, re.M)
                sites.append((st, i - k, i + 1, x, [t for t in tys if t not in ('void', 'char', 'int', 'unsigned')]))
    if not sites:
        return False
    st, a, e, x, tys = c.rng.choice(sites)
    if tys and c.rng.random() < .7:
        R = c.rng.choice(tys)
        _add_pre(root, _RELT2)
        st[a:e] = [['s', 'RelC_prm<%s>(%s);' % (R, x)]]
    else:
        _add_pre(root, _RELT)
        st[a:e] = [['s', 'Rel_prm(%s);' % x]]
    return True


_CH2 = re.compile(r'^([^=;]+?)\s*=(?!=)\s*([^=;]+?)\s*=(?!=)\s*(.+);$', re.S)


def _simple_lv(x):
    x = x.strip()
    return bool(re.fullmatch(r'[\w.\->\[\]*()\s,]+', x)) and not re.search(r'[<>!+\-/%&|^?:]', x.replace('->', ''))


def mv_chain_store(c, root):
    """CHAIN STORE (gm1395 00557A20): `a = b = e;` stores the rightmost target first (`fst b; fstp a`): swap the
    targets (`b = a = e;`), split into `b = e; a = b;`, or merge such a pair back into a chain."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] != 's' or _decl(s):
                continue
            m = _CH2.match(s[1])
            if m and _simple_lv(m.group(1)) and _simple_lv(m.group(2)):
                sites.append(('swap', st, i, m))
                sites.append(('split', st, i, m))
            elif i + 1 < len(st) and st[i + 1][0] == 's':
                m1 = re.match(r'^([^=;]+?)\s*=(?!=)\s*(.+);$', s[1], re.S)
                m2 = re.match(r'^([^=;]+?)\s*=(?!=)\s*([^=;]+?)\s*;$', st[i + 1][1])
                if m1 and m2 and m2.group(2).strip() == m1.group(1).strip() and _simple_lv(m1.group(1)) and _simple_lv(m2.group(1)) \
                        and not re.search(r'(?<![=!<>])=(?!=)', m1.group(2)):
                    sites.append(('merge', st, i, (m1, m2)))
    if not sites:
        return False
    op, st, i, m = c.rng.choice(sites)
    if op == 'swap':
        st[i] = ['s', '%s = %s = %s;' % (m.group(2).strip(), m.group(1).strip(), m.group(3).strip())]
    elif op == 'split':
        st[i:i + 1] = [['s', '%s = %s;' % (m.group(2).strip(), m.group(3).strip())],
                       ['s', '%s = %s;' % (m.group(1).strip(), m.group(2).strip())]]
    else:
        m1, m2 = m
        st[i:i + 2] = [['s', '%s = %s = %s;' % (m2.group(1).strip(), m1.group(1).strip(), m1.group(2).strip())]]
    return True


_RETC = re.compile(r'return\s+(true|false|-?(?:0x[0-9a-fA-F]+|\d+))\s*;$')
_RV = 'result_prm'


def mv_ret_var(c, root):
    """RETURN VALUE IN A VARIABLE (gm1392 007D9DF0): `if (C) return K; REST; return K2;` -> `T result; if (C) result
    = K; else { REST; result = K2; } return result;` (cl preloads `mov al,K` before a je to a shared epilogue).
    Applied once at the top level, then again on guards inside the else part (REST ending in `result = K2;`);
    the `result = K2;` may move to the front of its else block (p=.5)."""
    rt = (c.ret or '').strip()
    if rt not in ('bool', 'int', 'unsigned', 'char', 'unsigned char', 'long', 'short', 'BOOL', 'unsigned int'):
        return False
    body = root[1]
    have = any(n[0] == 's' and re.match(r'%s\s*=' % _RV, n[1]) for n in blocks_of(root))
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        last = st[-1] if st else None
        if not last or last[0] != 's':
            continue
        lm = _RETC.match(last[1]) if b is root else None
        rm = re.match(r'%s\s*=\s*(.+);$' % _RV, last[1]) if have else None
        if not lm and not rm:
            continue
        for i, s in enumerate(st[:-1]):
            if s[0] != 'if' or s[3] is not None:
                continue
            bl = block_of(s[2])[1]
            if len(bl) == 1 and bl[0][0] == 's' and _RETC.match(bl[0][1]):
                if any(_is_label(x) for x in st[i + 1:]):
                    continue
                sites.append((b, i, lm, rm))
    if not sites:
        return False
    b, i, lm, rm = c.rng.choice(sites)
    st = b[1]
    s = st[i]
    K = _RETC.match(block_of(s[2])[1][0][1]).group(1)
    rest = st[i + 1:-1]
    K2 = (lm.group(1) if lm else rm.group(1)).strip()
    tail = ['s', '%s = %s;' % (_RV, K2)]
    if K == K2 and rest:
        # the guard returns what the end assigns anyway: `result = K; if (!C) { REST }` (007D9DF0's inner part)
        st[i:] = [tail, ['if', negate(s[1]), ['b', rest], None]]
    else:
        els = [tail] + rest if (rest and c.rng.random() < .5) else rest + [tail]
        st[i:] = [['if', s[1], ['b', [['s', '%s = %s;' % (_RV, K)]]], ['b', els]]]
    if lm:
        st.append(['s', 'return %s;' % _RV])
        body.insert(0, ['s', '%s %s;' % (rt, _RV)])
    return True


_SWPF = {'<': '>', '>': '<', '<=': '>=', '>=': '<='}
_COMPF = {'<': '>=', '>=': '<', '>': '<=', '<=': '>'}
_FLITX = re.compile(r'(?<![\w.])(?:\d+\.\d*|\.\d+)(?:[eE][+-]?\d+)?[fF]?(?![\w.])')


def _floaty(c, e):
    if _FLITX.search(e) or re.search(r'\(\s*(?:float|double)\s*\)|\b(?:float|double)\s*,', e):
        return True
    ids = re.findall(r'[A-Za-z_]\w*', e)
    return bool(ids) and c.types.get(ids[-1], '') in ('float', 'double')


def mv_float_cmp(c, root):
    """FLOAT COMPARE FORM (gm1393 006F70E0, gm1392): cl compares `fld L; fcomp R` and picks the test by the
    operator (< : ah,5+jp; <= : ah,41h+jp; > : ah,41h+jne; >= : ah,1+jne). Rewrites one float compare (in an
    if/while header, return or assignment): swap operands (`a < b` -> `b > a`), toggle the class through `!()`
    (`a <= b` <-> `!(a > b)`: same result except NaN, the original's form decides), or both."""
    cands = []
    for n in _text_nodes(root):
        t = _get_text(n)
        if not re.search(r'[<>]', t):
            continue
        # comparisons inside parens or at top level: find every `L op R` with simple_cmp on the smallest
        # enclosing group (top level conjuncts, or a parenthesised group)
        groups = [(0, len(t))]
        for m in re.finditer(r'\(', t):
            e = match_brace(t, m.start(), '(', ')')
            if e > 0:
                groups.append((m.start() + 1, e))
        for a, e in groups:
            seg = t[a:e]
            parts, ops = split_top(seg, ['&&', '||'])
            off = a
            pos = 0
            for k, part in enumerate(parts):
                st_ = seg.find(part, pos)
                if st_ < 0:
                    continue
                pos = st_ + len(part)
                core = part
                lead = ''
                mret = re.match(r'(return\s+|[^=;]*[^=!<>]=(?!=)\s*)', core) if a == 0 and n[0] == 's' else None
                if mret:
                    lead = mret.group(1)
                    core = core[len(lead):]
                core = core.rstrip(';').strip()
                sc = simple_cmp(core)
                if not sc or sc[1] not in _SWPF or '?' in core:
                    continue
                L, op, R = sc[0].strip(), sc[1], sc[2].strip()
                if not L or not R or re.search(r'[<>]', L + R):
                    continue
                if not (_floaty(c, L) or _floaty(c, R)):
                    continue
                cs = off + st_ + len(lead) + (len(part[len(lead):]) - len(part[len(lead):].lstrip()))
                cands.append((n, cs, cs + len(core), L, op, R))
    if not cands:
        return False
    n, a, e, L, op, R = c.rng.choice(cands)
    t = _get_text(n)
    pre_neg = t[:a].rstrip().endswith('!(') and t[e:].lstrip().startswith(')')
    r = c.rng.random()
    if r < .4:
        new = '%s %s %s' % (R, _SWPF[op], L)
    elif r < .8:
        if pre_neg:     # `!(a > b)` -> `a <= b`
            a2 = t[:a].rstrip()[:-2].rstrip()
            st0 = len(t[:a].rstrip()) - 2
            e2 = t.index(')', e) + 1
            _set_text(n, t[:st0] + '%s %s %s' % (L, _COMPF[op], R) + t[e2:])
            return True
        new = '!(%s %s %s)' % (L, _COMPF[op], R)
    else:
        new = '!(%s %s %s)' % (R, _SWPF[_COMPF[op]], L)
    _set_text(n, t[:a] + new + t[e:])
    return True


_FREEX = re.compile(r'\b(?:FUN_0090cf63|FUN_005e5620|FUN_0090CF63|FUN_005E5620|RZSTLFree|free|operator\s+delete)\s*\(|\bdelete\b')
_VPST = re.compile(r'^(?:[\w.\->\[\]]*\b(?:vt|vptr|vtbl|vtable|_vt|vf|__vfptr|vfptr)|\*\s*\(\s*\w+\s*\*+\s*\)\s*[\w.\->]+)\s*=(?!=)')


def _is_free(n):
    t = show(n)
    return bool(_FREEX.search(t)) and len(t) < 200 and not _VPST.match(t.strip())


def mv_vptr_first(c, root):
    """VPTR STORE BEFORE FREE (gm1390 0051F010): `if (d) free(d); vt = X;` loses the store; `vt = X; if (d)
    free(d);` (destructor body order) keeps it. Moves a vptr store above the free(s) just before it, or back."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] != 's' or not _VPST.match(s[1]):
                continue
            j = i
            while j > 0 and i - j < 3 and _is_free(st[j - 1]):
                j -= 1
            if j < i:
                sites.append(('up', st, i, j))
            k = i
            while k + 1 < len(st) and k - i < 3 and _is_free(st[k + 1]):
                k += 1
            if k > i:
                sites.append(('down', st, i, k))
    if not sites:
        return False
    op, st, i, j = c.rng.choice(sites)
    x = st.pop(i)
    st.insert(j, x)
    return True


_INT32P = re.compile(r'^(?:const\s+)?(?:unsigned\s+int|unsigned\s+long|unsigned|int|long|uint32_t|int32_t|uint|DWORD|ULONG|ulong|size_t|UINT)\b(?!\s*\*)')


def mv_u64_merge(c, root):
    """U64 ARG (gm1391 00449C70): `push 0; ... push eax` with the arithmetic BEFORE the pushes is one
    `unsigned __int64` parameter, not (uint, 0): call sites `F(.., x, 0, ..)` lose the 0 and the prototype's
    two parameters become one `unsigned __int64` (the function must be only declared, not defined here)."""
    pre = root[2]['pre']
    sites = collections.defaultdict(list)
    for n in _text_nodes(root):
        t = _get_text(n)
        for m in re.finditer(r'(?<![\w~])([A-Za-z_]\w*)\s*\(', t):
            nm = m.group(1)
            if nm in NOTVAR or nm in ('if', 'while', 'for', 'switch', 'return', 'sizeof'):
                continue
            p = m.end() - 1
            q = match_brace(t, p, '(', ')')
            if q < 0:
                continue
            args, _ = split_top(t[p + 1:q], [','])
            for k in range(len(args) - 1):
                if args[k + 1].strip() in ('0', '0u', '0U') and args[k].strip() and not re.fullmatch(r'-?\d+', args[k].strip()):
                    sites[(nm, len(args), k)].append(n)
    opts = []
    for (nm, na, k), ns in sites.items():
        # exactly one declaration (no body) with na parameters
        decls = [m for m in re.finditer(r'(?<![\w~])%s\s*\(([^()]*)\)\s*(?:const\s*)?;' % re.escape(nm), pre)]
        if len(decls) != 1:
            continue
        ps, _ = split_top(decls[0].group(1), [','])
        if len(ps) != na or re.search(r'(?<![\w~])%s\s*\([^()]*\)\s*(?:const\s*)?\{' % re.escape(nm), pre):
            continue
        # both parameters must be 32-bit integers (a 0 for a pointer parameter is a null pointer, not a high word)
        if not all(_INT32P.match(ps[j].strip()) for j in (k, k + 1)):
            continue
        opts.append((nm, na, k, decls[0], ps))
    if not opts:
        return False
    nm, na, k, dm, ps = c.rng.choice(opts)
    pn = re.findall(r'[A-Za-z_]\w*', ps[k])
    newp = ps[:k] + ['unsigned __int64 %s' % (pn[-1] if len(pn) > 1 else 'v')] + ps[k + 2:]
    root[2]['pre'] = pre[:dm.start(1)] + ', '.join(x.strip() for x in newp) + pre[dm.end(1):]
    ok = 0
    for n in _text_nodes(root):
        t = _get_text(n)
        out, last = [], 0
        for m in re.finditer(r'(?<![\w~])%s\s*\(' % re.escape(nm), t):
            p = m.end() - 1
            if p < last:
                continue
            q = match_brace(t, p, '(', ')')
            if q < 0:
                continue
            args, _ = split_top(t[p + 1:q], [','])
            if len(args) != na or args[k + 1].strip() not in ('0', '0u', '0U'):
                continue
            na_ = args[:k + 1] + args[k + 2:]
            out.append(t[last:p + 1] + ', '.join(x.strip() for x in na_))
            last = q
            ok += 1
        if out:
            _set_text(n, ''.join(out) + t[last:])
    return ok > 0


_AS = None


def _asearch():
    global _AS
    if _AS is None:
        sys.path.insert(0, os.path.join(D, 'work', 'alloc'))
        import asearch as _a      # read only: its enumerators (inline_local, split_var) work on prm trees
        _AS = _a
    return _AS


def _as_move(fam, c, root):
    A = _asearch()
    t = A.norm_tree(copy.deepcopy(root))
    edits = list(A.ENUM[fam](c, t))
    if not edits:
        return False
    e = c.rng.choice(edits)
    root[1][:] = e.tree[1]
    if len(e.tree) > 2 and len(root) > 2:
        root[2].update(e.tree[2])
    return True


def mv_inline_local_n(c, root):
    """INLINE LOCAL, N uses (asearch.py port): `T x = e;` never written again -> every use becomes (e) and the
    declaration goes (local -> temporary). More than one use only when e has no call."""
    return _as_move('inline_local', c, root)


def mv_split_var(c, root):
    """SPLIT VAR (asearch.py port): a local with several live ranges (a later statement whose first touch is a
    write, or an out-parameter call `f(&x)`) gets a new variable x_sN from there on."""
    return _as_move('split_var', c, root)


NEW5 = ['neg_else_cont', 'const_paren', 'release_null', 'rel_helper', 'chain_store', 'ret_var', 'float_cmp',
        'vptr_first', 'u64_merge', 'inline_local_n', 'split_var']


# prm5 (gm1398): technique moves from gm1390..1395 + asearch ports (MOVES5.md)
MOVES.update({'neg_else_cont': (mv_neg_else_cont, 2), 'const_paren': (mv_const_paren, 1), 'release_null': (mv_release_null, 2),
              'rel_helper': (mv_rel_helper, 1), 'chain_store': (mv_chain_store, 1), 'ret_var': (mv_ret_var, 1),
              'float_cmp': (mv_float_cmp, 2), 'vptr_first': (mv_vptr_first, 2), 'u64_merge': (mv_u64_merge, 2),
              'inline_local_n': (mv_inline_local_n, 2), 'split_var': (mv_split_var, 2)})


# ------------------------------------------------------------- prm6 moves (gm1403, MOVES6.md)
# techniques learned by hand in gm1396..1402 (work/gx/TECHNIQUES.md), made mechanical

_IDX = r'[A-Za-z_]\w*'
_TYPED = re.compile(r'((?:const\s+|unsigned\s+|signed\s+|struct\s+)*[A-Za-z_][\w:]*(?:\s+(?:int|char|short|long))?\s*\**)\s*\b([A-Za-z_]\w*)\s*=\s*(.+);$', re.S)
_NOTTY6 = ('return', 'else', 'delete', 'goto', 'case', 'throw', 'new')


def _decl6(s):
    """(type, name, init) of a one-name initialised declaration statement, or None"""
    if s[0] != 's':
        return None
    m = _TYPED.fullmatch(s[1].strip())
    if not m or m.group(1).split()[0] in _NOTTY6 or len(split_top(m.group(3), [','])[0]) > 1:
        return None
    return m.group(1).strip(), m.group(2), m.group(3).strip()


def _after(st, i):
    return ''.join(show(x) for x in st[i + 1:])


def mv_inplace_update(c, root):
    """IN-PLACE UPDATE (gm1397 0081EBD0): `T n = f(x); ...` where the variable x is not used after this statement
    -> `x = f(x);` with the later uses of n renamed to x (cl keeps one register: `mov edi,eax ... inc edi`, not
    `lea edi,[eax+1]`). Reverse: `x = f(x);` -> `T x_ipN = f(x);` with the later uses of x renamed."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            d = _decl6(s)
            if d:
                T, n, e = d
                for x in set(re.findall(r'(?<![\w.>])([A-Za-z_]\w*)(?!\s*\()', e)):
                    if x == n or x in NOTVAR or not (x in c.types or re.search(r'\b%s\b' % x, c.sig)):
                        continue
                    if re.search(r'(?:->|\.)\s*%s\b' % x, e):
                        continue
                    rest = _after(st, i)
                    if _uses(x).search(rest) or count_id(root, n) < 2:
                        continue
                    # x must not be used in a loop around this block either (it would be live again)
                    sites.append(('f', st, i, T, n, e, x))
            elif s[0] == 's':
                m = re.fullmatch(r'([A-Za-z_]\w*)\s*=\s*(.+);', s[1].strip(), re.S)
                if m and m.group(1) not in NOTVAR and _uses(m.group(1)).search(m.group(2)) and \
                        not re.search(r'(?<![=!<>])=(?!=)', m.group(2)):
                    sites.append(('r', st, i, None, m.group(1), m.group(2), None))
    if not sites:
        return False
    op, st, i, T, n, e, x = c.rng.choice(sites)
    if op == 'f':
        st[i] = ['s', '%s = %s;' % (x, e)]
        rx = _uses(n)
        for y in st[i + 1:]:
            for z in blocks_of(y):
                if z[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(z[1], str):
                    z[1] = rx.sub(x, z[1])
                elif z[0] == 'do':
                    z[2] = rx.sub(x, z[2])
        return True
    T = c.types.get(n) or 'int'
    if T.endswith('&'):
        return False
    c.fresh += 1
    v = '%s_ip%d' % (n, c.fresh)
    st[i] = ['s', '%s %s = %s;' % (T, v, e)]
    rx = _uses(n)
    for y in st[i + 1:]:
        for z in blocks_of(y):
            if z[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(z[1], str):
                z[1] = rx.sub(v, z[1])
            elif z[0] == 'do':
                z[2] = rx.sub(v, z[2])
    return True


def _incr_of(s, v):
    return s[0] == 's' and re.fullmatch(r'(?:\+\+\s*%s|%s\s*\+\+|%s\s*\+=\s*1)\s*;' % (v, v, v), s[1].strip()) is not None


def mv_for_index(c, root):
    """FOR INDEX (gm1400 00448AB0): `if (n) { T* p = arr; U j = 0; do { ..p->f.. ; j++; p++; } while (j < n); }`
    <-> `for (U j = 0; j < n; j++) { ..arr[j].f.. }` (cl strength-reduces the index loop and zeroes the counter
    before the trip test: `mov eax,[n]; xor edi,edi; cmp eax,ebp; jbe`). The forward form keeps the `if` with p=.3
    (a signed count). Reverse needs arr's element type (a declared T* / T[] name)."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] == 'if' and s[3] is None:
                bl = block_of(s[2])[1]
                if len(bl) == 3 and bl[2][0] == 'do':
                    dp, dj = _decl6(bl[0]), _decl6(bl[1])
                    if dp and dj and dp[0].endswith('*') and dj[2] == '0':
                        body = block_of(bl[2][1])[1]
                        p, j = dp[1], dj[1]
                        mc = re.fullmatch(r'(\+\+\s*)?%s\s*<\s*(.+)' % j, bl[2][2].strip())
                        if mc and len(body) >= 1:
                            incs = [k for k, x in enumerate(body) if _incr_of(x, p) or (not mc.group(1) and _incr_of(x, j))]
                            want = 1 if mc.group(1) else 2
                            if len(incs) == want and all(k >= len(body) - want for k in incs):
                                sites.append(('f', st, i, p, j, dj[0], dp[2], mc.group(2), body[:len(body) - want], s[1]))
            if s[0] == 'for':
                m = re.fullmatch(r'\s*((?:unsigned\s+|signed\s+)?\w+)\s+(%s)\s*=\s*0\s*;\s*\2\s*<\s*([^;]+);\s*(?:\2\s*\+\+|\+\+\s*\2)\s*' % _IDX, s[1])
                if m:
                    j = m.group(2)
                    txt = show(s[2])
                    arrs = set(re.findall(r'([A-Za-z_][\w.\->]*)\s*\[\s*%s\s*\]' % j, txt))
                    if len(arrs) == 1:
                        a = arrs.pop()
                        an = re.split(r'->|\.', a)[-1]
                        T = c.types.get(an)
                        if T and not T.endswith('*') and re.search(r'\b%s\s+%s\s*\[' % (re.escape(T), an), c.pre):
                            T = T + '*'         # a member / local array: pointer to its element type
                        if T and T.endswith('*') and len(re.findall(r'\b%s\b' % j, txt)) == len(re.findall(r'\[\s*%s\s*\]' % j, txt)):
                            sites.append(('r', st, i, a, j, m.group(1), T, m.group(3), None, None))
    if not sites:
        return False
    site = c.rng.choice(sites)
    op, st, i = site[:3]
    if op == 'f':
        _, _, _, p, j, U, A, N, body, cond = site
        A = A.strip()
        Aj = '%s[%s]' % (A if re.fullmatch(r'[\w.\->]+', A) else '(%s)' % A, j)
        txt_nodes = copy.deepcopy(body)
        for z in [y for x in txt_nodes for y in blocks_of(x)]:
            def sub(t):
                t = re.sub(r'(?<![\w.>])%s\s*->' % p, Aj + '.', t)
                t = re.sub(r'\*\s*%s\b(?!\s*\[)' % p, Aj, t)
                t = re.sub(r'(?<![\w.>])%s\s*\[' % p, '(&%s)[' % Aj, t)
                return re.sub(r'(?<![\w.>])%s\b' % p, '(&%s)' % Aj, t)
            if z[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(z[1], str):
                z[1] = sub(z[1])
            elif z[0] == 'do':
                z[2] = sub(z[2])
        loop = ['for', '%s %s = 0; %s < %s; %s++' % (U, j, j, N.strip(), j), ['b', txt_nodes]]
        st[i] = ['if', cond, ['b', [loop]], None] if c.rng.random() < .3 else loop
        return True
    _, _, _, a, j, U, T, N, _, _ = site
    s = st[i]
    c.fresh += 1
    p = 'fp_%d' % c.fresh
    body = copy.deepcopy(block_of(s[2])[1])
    for z in [y for x in body for y in blocks_of(x)]:
        def sub(t):
            t = re.sub(r'%s\s*\[\s*%s\s*\]\s*\.' % (re.escape(a), j), p + '->', t)
            return re.sub(r'%s\s*\[\s*%s\s*\]' % (re.escape(a), j), '(*%s)' % p, t)
        if z[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(z[1], str):
            z[1] = sub(z[1])
        elif z[0] == 'do':
            z[2] = sub(z[2])
    body += [['s', '%s++;' % j], ['s', '%s++;' % p]]
    st[i] = ['if', N.strip(), ['b', [['s', '%s %s = %s;' % (T, p, a)], ['s', '%s %s = 0;' % (U, j)],
                                    ['do', ['b', body], '%s < %s' % (j, N.strip())]]], None]
    return True


def mv_split_counter(c, root):
    """SPLIT COUNTER (gm1396 00801040): `do {...} while (--n);` -> `{ unsigned k = n; do {...} while (--k); }`
    (cl copies the count into its own register at loop entry: `mov reg,reg`). Reverse: drops such a copy when
    n is not used after the loop."""
    sites = []
    for b in blocks_of(root):
        if b[0] == 'if':
            for a in (2, 3):
                if b[a] is not None and b[a][0] == 'do':
                    b[a] = ['b', [b[a]]]        # `if (n) do ... while (--n);` -> a block, so a copy can go first
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] != 'do':
                continue
            m = re.fullmatch(r'\s*(?:--\s*(%s)|(%s)\s*--)\s*(?:!=\s*0)?\s*' % (_IDX, _IDX), s[2])
            if not m:
                continue
            n = m.group(1) or m.group(2)
            if _uses(n).search(show(s[1])):
                continue
            if i > 0:
                d = _decl6(st[i - 1])
                if d and d[1] == n and re.fullmatch(_IDX, d[2]) and not _uses(d[2]).search(_after(st, i)) and \
                        count_id(root, n) == 2:
                    sites.append(('r', st, i, n, d[2]))
                    continue
            sites.append(('f', st, i, n, None))
    if not sites:
        return False
    op, st, i, n, src = c.rng.choice(sites)
    if op == 'f':
        c.fresh += 1
        k = 'k_%d' % c.fresh
        T = c.types.get(n) or 'unsigned'
        T = T if T.split()[-1] in ('int', 'unsigned', 'long', 'short', 'char', 'uint', 'DWORD', 'size_t') or \
            T in ('unsigned', 'int') else 'unsigned'
        do = copy.deepcopy(st[i])
        do[2] = '--%s' % k
        st[i:i + 1] = [['b', [['s', '%s %s = %s;' % (T, k, n)], do]]]
        return True
    st[i][2] = '--%s' % src
    del st[i - 1]
    return True


def mv_compound_float(c, root):
    """COMPOUND FLOAT (gm1399 005BDB60): `x = (float)(e + x);` <-> `x += (float)e;` (the compound form schedules the
    fstp after the following address computation), and `x = e + x;` / `x = x + e;` <-> `x += e;` (also -=)."""
    sites = []
    for n in blocks_of(root):
        if n[0] != 's':
            continue
        t = n[1].strip()
        m = re.fullmatch(r'([\w.\->\[\]]+)\s*=\s*\(\s*(float|double)\s*\)\s*\((.+)\)\s*;', t, re.S)
        if m and match_brace(t, m.start(3) - 1, '(', ')') == m.end(3):
            X, T, e = m.group(1), m.group(2), m.group(3)
            p, o = split_top(e, ['+', '-'])
            if len(p) == 2 and p[1].strip() == X and o[0] == '+':
                sites.append((n, '%s += (%s)%s;' % (X, T, _paren(p[0]))))
            elif len(p) == 2 and p[0].strip() == X:
                sites.append((n, '%s %s= (%s)%s;' % (X, o[0], T, _paren(p[1]))))
        m = re.fullmatch(r'([\w.\->\[\]]+)\s*([+-])=\s*\(\s*(float|double)\s*\)\s*(.+);', t, re.S)
        if m:
            X, o, T, e = m.groups()
            if o == '+':
                sites.append((n, '%s = (%s)(%s + %s);' % (X, T, e.strip(), X)))
            sites.append((n, '%s = (%s)(%s %s %s);' % (X, T, X, o, e.strip())))
        m = re.fullmatch(r'([\w.\->\[\]]+)\s*([+-])=\s*([^=].*);', t, re.S)
        if m and not re.match(r'\(\s*(?:float|double)\s*\)', m.group(3).strip()) and _floaty(c, m.group(1) + ' ' + m.group(3)):
            X, o, e = m.groups()
            if o == '+':
                sites.append((n, '%s = %s + %s;' % (X, _paren(e.strip()), X)))
            sites.append((n, '%s = %s %s %s;' % (X, X, o, _paren(e.strip()))))
        m = re.fullmatch(r'([\w.\->\[\]]+)\s*=\s*([^=].*);', t, re.S)
        if m and _floaty(c, t) and not t.startswith(m.group(1) + ' =' + ' (float)('):
            X, e = m.groups()
            p, o = split_top(e, ['+', '-'])
            if len(p) == 2 and p[1].strip() == X and o[0] == '+' and p[0].strip():
                sites.append((n, '%s += %s;' % (X, p[0].strip())))
            elif len(p) == 2 and p[0].strip() == X and p[1].strip():
                sites.append((n, '%s %s= %s;' % (X, o[0], p[1].strip())))
    if not sites:
        return False
    n, t = c.rng.choice(sites)
    n[1] = t
    return True


def _paren(e):
    e = e.strip()
    return e if re.fullmatch(r'[\w.\->\[\]]+|[\w.\->]+\([^()]*\)', e) else '(%s)' % e


def mv_early_return_join(c, root):
    """EARLY RETURN JOIN (gm1400 0040A2F0, the inverse of ret_join's drop + neg_else): `if (C) { A } else { B }
    return K;` -> `if (C) { A; return K; } B; return K;` (an RAII local: one pop after `mov eax,1` at the shared
    epilogue). Reverse: `if (C) { A; return K; } B..; return K;` -> `if (C) { A } else { B.. } return K;`.
    prm3's ret_join only adds/drops the branch's return and keeps the else; neg_else needs a return inside."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        if not st or st[-1][0] != 's':
            continue
        m = _RETK.match(st[-1][1]) or re.match(r'return\s*;$', st[-1][1])
        if not m:
            continue
        K = st[-1][1]
        for i, s in enumerate(st[:-1]):
            if s[0] != 'if':
                continue
            if s[3] is not None and i == len(st) - 2 and not ends_return(s[2]) and not ends_return(s[3]):
                sites.append(('f', st, i, K))
            elif s[3] is None and ends_return(s[2]):
                bl = block_of(s[2])[1]
                if bl[-1][0] == 's' and bl[-1][1] == K and i < len(st) - 2 and not any(_is_label(x) for x in st[i + 1:]):
                    sites.append(('r', st, i, K))
    if not sites:
        return False
    op, st, i, K = c.rng.choice(sites)
    s = st[i]
    if op == 'f':
        A = block_of(s[2])[1] + [['s', K]]
        B = block_of(s[3])[1]
        st[i:i + 1] = [['if', s[1], ['b', A], None]] + B
        return True
    A = block_of(s[2])[1][:-1]
    B = st[i + 1:-1]
    if any(_uses(nm).search(show(st[-1])) for nm in _declared_names(B)):
        return False
    st[i:-1] = [['if', s[1], ['b', A], ['b', B]]]
    return True


def _terminal(n):
    if n is None:
        return False
    bl = block_of(n)[1]
    return bool(bl) and bl[-1][0] == 's' and re.match(r'(return\b|break\s*;|continue\s*;|goto\b)', bl[-1][1]) is not None


def mv_dup_tail(c, root):
    """DUPLICATE SHARED TAIL (gm1401 00440420): `if (C) { A } else { B } T1..Tk` -> `if (C) { A; T1..Tk } else
    { B; T1..Tk }` (k = 1..3 statements, or up to the end of the block when it ends in a return: then the
    copies end in that return), so cl lays each path out with its own tail (and cross-jumps or tail-calls it).
    Reverse: a common suffix of both branches moves after the if (one shared tail)."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] != 'if' or s[3] is None:
                continue
            if not _terminal(s[2]) and not _terminal(s[3]) and i + 1 < len(st):
                n = 0
                while i + 1 + n < len(st) and n < 4 and not _is_label(st[i + 1 + n]) and st[i + 1 + n][0] == 's':
                    n += 1
                if n:
                    sites.append(('f', st, i, n))
            a, e = block_of(s[2])[1], block_of(s[3])[1]
            k = 0
            while k < min(len(a), len(e)) and show(a[-1 - k]) == show(e[-1 - k]):
                k += 1
            if k and not (k == len(a) and k == len(e)):
                sites.append(('r', st, i, k))
    if not sites:
        return False
    op, st, i, n = c.rng.choice(sites)
    s = st[i]
    if op == 'f':
        k = c.rng.randint(1, n)
        T = st[i + 1:i + 1 + k]
        if any(_uses(nm).search(_after(st, i + k)) for nm in _declared_names(T)):
            return False
        s[2] = ['b', block_of(s[2])[1] + copy.deepcopy(T)]
        s[3] = ['b', block_of(s[3])[1] + copy.deepcopy(T)]
        del st[i + 1:i + 1 + k]
        return True
    k = c.rng.randint(1, n)
    a, e = block_of(s[2])[1], block_of(s[3])[1]
    T = a[len(a) - k:]
    if any(_uses(nm).search(show(x)) for nm in _declared_names(a[:len(a) - k] + e[:len(e) - k]) for x in T):
        return False
    s[2] = ['b', a[:len(a) - k]]
    s[3] = ['b', e[:len(e) - k]] if len(e) > k else None
    st[i + 1:i + 1] = T
    return True


_MCH6 = r'[A-Za-z_]\w*(?:\s*(?:->|\.)\s*[A-Za-z_]\w*)+'


def mv_member_reread2(c, root):
    """MEMBER REREAD, LATER COMPARES (gm1397 005E9410, 00426CE0): a local cache of a member (`st = state`,
    `h = s->hdr`) tested again later lets cl thread the known result and drop the compare; re-reading the member
    in ONE later condition keeps it. prm4's member_reread only drops a cache used by a run of consecutive ifs.
    Forward: one use of v (`T v = obj->m;`, v never written) in an if/while/for/do condition or a ?: / return
    becomes obj->m. Reverse: one condition's `obj->m` becomes v where such a cache exists."""
    decls = {}
    whole = ''.join(show(x) for x in root[1])
    for b in blocks_of(root):
        if b[0] == 'b':
            for s in b[1]:
                d = _decl6(s)
                if not d:
                    continue
                # a member chain, or a plain member name (declared in the preamble, not a local or parameter)
                member = re.fullmatch(_MCH6, d[2]) or (re.fullmatch(_IDX, d[2]) and d[2] in c.types and
                                                       not re.search(r'\b%s\b' % d[2], c.sig) and
                                                       not re.search(r'[\w*&]\s+%s\s*[=;,\[]' % d[2], whole))
                if member and not _writes(whole.replace(s[1], ''), d[1]):
                    decls[d[1]] = d[2]
    if not decls:
        return False
    sites = []
    for n in blocks_of(root):
        if n[0] in ('if', 'while', 'for', 'do', 's'):
            t = _get_text(n) if n[0] != 's' else n[1]
            if n[0] == 's' and not re.search(r'[?]|^\s*return\b|==|!=', t):
                continue
            for v, e in decls.items():
                for m in _uses(v).finditer(t):
                    if n[0] == 's' and re.match(r'\s*[\w\s*]*\b%s\s*=' % v, t):
                        continue
                    sites.append(('f', n, m.start(), m.end(), e))
                for m in re.finditer(r'(?<![\w.>])%s(?![\w(])' % re.escape(e).replace(r'\ ', r'\s*'), t):
                    sites.append(('r', n, m.start(), m.end(), v))
    if not sites:
        return False
    op, n, a, e_, rep = c.rng.choice(sites)
    t = _get_text(n) if n[0] != 's' else n[1]
    t = t[:a] + rep + t[e_:]
    if n[0] == 's':
        n[1] = t
    else:
        _set_text(n, t)
    return True


_INVOP = re.compile(r'\(\s*([^()]*?(?:/|\*)[^()]*?)\s*\)')


def mv_sink_invariant(c, root):
    """SINK INVARIANT (gm1402 00475820): `double ix = 1.0 / sx;` computed before a loop and used only inside it ->
    each use becomes `(1.0 / sx)` and the declaration goes (cl hoists it itself and rotates the loop; the hand-hoisted
    copy gives `mov edx,[ecx+4]; cmp eax,edx` at entry). Reverse: a parenthesised `(a / b)` / `(a * b)` in a loop
    body whose names the loop never writes becomes a local before the loop (float/double when a side is floaty)."""
    sites = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i, s in enumerate(st):
            if s[0] in ('for', 'while', 'do'):
                # forward: declarations among the (up to 4) statements before the loop
                for k in range(max(0, i - 4), i):
                    d = _decl6(st[k])
                    if not d or re.search(r'\w\s*\(', d[2]) or not re.search(r'[-+*/]', d[2]):
                        continue
                    v = d[1]
                    loopt = show(s)
                    rest = _after(st, i)
                    between = ''.join(show(x) for x in st[k + 1:i])
                    if _uses(v).search(loopt) and not _uses(v).search(rest) and not _uses(v).search(between) and \
                            not _writes(loopt, v) and count_id(root, v) == 1 + len(_uses(v).findall(loopt)):
                        sites.append(('f', st, k, i, v, d[2]))
                # reverse
                body = s[1] if s[0] == 'do' else s[2]
                bt = show(body)
                for m in _INVOP.finditer(bt):
                    e = m.group(1)
                    if re.search(r'\w\s*\(|[<>=!&|?]|\+\+|--', e):
                        continue
                    ids = set(re.findall(r'(?<![\w.>])([A-Za-z_]\w*)', e))
                    if not ids or any(_writes(show(s), x) for x in ids):
                        continue
                    hdr = s[1] if s[0] in ('for', 'while') else s[2]
                    if any(_uses(x).search(hdr) for x in ids):
                        continue
                    sites.append(('r', st, None, i, e, m.group(0)))
    if not sites:
        return False
    op, st, k, i, a1, a2 = c.rng.choice(sites)
    if op == 'f':
        v, e = a1, a2
        rx = _uses(v)
        for z in blocks_of(st[i]):
            if z[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(z[1], str):
                z[1] = rx.sub(lambda _: '(%s)' % e, z[1])
            elif z[0] == 'do':
                z[2] = rx.sub(lambda _: '(%s)' % e, z[2])
        del st[k]
        return True
    e, whole = a1, a2
    T = 'double' if re.search(r'\d\.\d*(?![fF\w])|\bdouble\b', e) or any(c.types.get(x) == 'double' for x in re.findall(r'\w+', e)) \
        else 'float' if _floaty(c, e) else 'int'
    c.fresh += 1
    v = 'inv_%d' % c.fresh
    for z in blocks_of(st[i]):
        if z[0] in ('s', 'if', 'while', 'sw', 'for') and isinstance(z[1], str) and z is not st[i]:
            z[1] = z[1].replace(whole, v)
        elif z[0] == 'do':
            z[2] = z[2]
    st.insert(i, ['s', '%s %s = %s;' % (T, v, e)])
    return True


NEW6 = ['inplace_update', 'for_index', 'split_counter', 'compound_float', 'early_return_join', 'dup_tail',
        'member_reread2', 'sink_invariant']

# prm6 (gm1403): technique moves from gm1396..1402 (MOVES6.md)
MOVES.update({'inplace_update': (mv_inplace_update, 2), 'for_index': (mv_for_index, 2), 'split_counter': (mv_split_counter, 1),
              'compound_float': (mv_compound_float, 2), 'early_return_join': (mv_early_return_join, 2),
              'dup_tail': (mv_dup_tail, 2), 'member_reread2': (mv_member_reread2, 2), 'sink_invariant': (mv_sink_invariant, 1)})


# ------------------------------------------------------------- prm7 (22 Nov): focus + deep commute
# Analysis of saturated register/order-only near misses: the residue sits on 1-3 source lines of a
# 300-2000 byte function, but every move picked its site uniformly over the whole body, and commute
# only swapped the two top-level operands of an assignment. prm7 (a) biases every move's site choice
# to statements on the differing source lines (regions.py), and (b) adds commute2, an operand swap of
# one commutative binary subexpression at any depth, only where the neighbouring operators make the
# swap a pure operand swap (the parse tree is unchanged apart from the two operands).
FOCUS = []            # normalised source-line texts of the differing regions
FOCUS_P = 0.75        # chance that a move's site choice is restricted to focus nodes
_FRNG = random.Random(7)
_blocks_of_all = blocks_of


def _norm(t):
    return re.sub(r'\s+', '', t or '')


def _node_text(n):
    k = n[0]
    if k == 's':
        return n[1] if isinstance(n[1], str) else ''
    if k in ('if', 'for', 'while', 'sw'):
        return n[1] if isinstance(n[1], str) else ''
    return ''


def _is_focus(n):
    t = _norm(_node_text(n))
    if t and any((f in t or t in f) for f in FOCUS if len(f) >= 4 and len(t) >= 3):
        return True
    if n[0] == 'b':
        return any(_is_focus(x) for x in n[1] if x[0] != 'b')
    if n[0] in ('if', 'for', 'while', 'sw'):
        body = n[2]
        return body is not None and body[0] == 'b' and any(_is_focus(x) for x in body[1] if x[0] != 'b')
    return False


def blocks_of(root):  # noqa: F811  (focus-biased replacement; moves look the name up at call time)
    a = _blocks_of_all(root)
    if FOCUS and _FRNG.random() < FOCUS_P:
        f = [n for n in a if _is_focus(n)]
        if f:
            return f
    return a


def load_focus(path, va):
    """source-line texts of every differing region (genuine, order and register) of <path>"""
    try:
        out = subprocess.run([sys.executable, 'work/big/regions.py', path, va], capture_output=True, text=True,
                             timeout=600, errors='replace').stdout
    except Exception:
        return []
    fs = []
    for l in out.splitlines():
        m = re.match(r'\s+\d+\|\s?(.*)$', l)
        if m and len(_norm(m.group(1))) >= 4 and _norm(m.group(1)) not in ('{', '}'):
            fs.append(_norm(m.group(1)))
    return list(dict.fromkeys(fs))


_OPND = r'(?:[A-Za-z_]\w*(?:\s*(?:->|\.)\s*[A-Za-z_]\w*|\s*\[[^\[\]]*\]|\s*\([^()]*\))*|\d+(?:\.\d*)?[fFuUlL]*|0x[0-9a-fA-F]+[uUlL]*)'
_LOW = ('(', ',', '=', '[', '?', ':', '{', ';', '!', '&&', '||', '==', '!=', '<', '>', '<=', '>=', 'return')
_HI_END = (')', ',', ';', ']', '?', ':', '&&', '||', '==', '!=', '<', '>', '<=', '>=')


def _left_ctx(s, i):
    j = i - 1
    while j >= 0 and s[j].isspace():
        j -= 1
    if j < 0:
        return '('
    for t in ('&&', '||', '==', '!=', '<=', '>=', 'return'):
        if s[max(0, j - len(t) + 1):j + 1] == t:
            return t
    return s[j]


def _right_ctx(s, i):
    j = i
    while j < len(s) and s[j].isspace():
        j += 1
    if j >= len(s):
        return ';'
    for t in ('&&', '||', '==', '!=', '<=', '>='):
        if s.startswith(t, j):
            return t
    return s[j]


def commute_sites(s):
    out = []
    pat = re.compile(r'(%s)\s*(==|!=|[*+&|^])(?![=&|+])\s*(%s)' % (_OPND, _OPND))
    starts = [mm.start() for mm in re.finditer(r'(?<![\w.>\]])(?=[A-Za-z_0-9])', s)]
    for st in starts:
        m = pat.match(s, st)
        if not m:
            continue
        a, op, b = m.group(1), m.group(2), m.group(3)
        if a == b:
            continue
        # unary/compound-operator guards: a&b where & follows another operator (address-of), a++ etc.
        if op in '&*' and _left_ctx(s, m.start()) in ('&', '*'):
            continue
        L, R = _left_ctx(s, m.start()), _right_ctx(s, m.end())
        low_l = L in _LOW or (op == '*' and L in ('+', '-')) or (op in ('==', '!=') and L in ('&&', '||', '(', '!', ','))
        low_r = R in _HI_END or (op == '*' and R in ('+', '-'))
        if op in ('==', '!='):
            low_l = L in ('(', '&&', '||', ',', '=', '?', ':', 'return', '!')
            low_r = R in (')', '&&', '||', ',', ';', '?', ':')
        if low_l and low_r and not s[m.start() - 1:m.start()].isalnum():
            out.append((m.start(), m.end(), a, op, b))
    return out


def mv_commute2(c, root):
    """a OP b -> b OP a for one commutative subexpression at any depth (statement or if/loop header)"""
    ns = [n for n in blocks_of(root) if n[0] in ('s', 'if', 'while', 'for') and isinstance(n[1], str)]
    c.rng.shuffle(ns)
    for n in ns[:12]:
        sites = commute_sites(n[1])
        if sites:
            i, e, a, op, b = c.rng.choice(sites)
            n[1] = n[1][:i] + '%s %s %s' % (b, op, a) + n[1][e:]
            return True
    return False


MOVES.update({'commute2': (mv_commute2, 4)})


# ------------------------------------------------------------- search

# ------------------------------------------------------------- prm8 (24 Nov): near-pattern gap moves
# Six move families from work/an/near_patterns.md finding 3 (address operand order, lea for &local, stack
# slots, signed/unsigned, compare forms) and from another project's permuter. Each is its own MOVES entry:
#   ptr_index    *(T*)((char*)p + i*K) <-> ((T*)p)[i]; typed p[i] <-> *(p + i); &p[i] <-> p + i; p + i <-> i + p
#   local_temp   one &local temporary used by several statements -> a fresh local per later use; reverse: share one
#   init_swap    swap two adjacent independent declarations / initialisations / simple assignments
#   int_type     signedness / width of a local or parameter used in a compare or shift (and bool <-> int flags)
#   compare_form a OP b <-> b OP' a at any depth, !x <-> x == 0, x != 0 <-> x, x < C <-> x <= C-1, if/else inversion
#   param_local  copy a parameter into a local at the top (and use the local); reverse drops `T l = param;`
# The byte comparison is the judge: these moves are not proven safe, a wrong rewrite just does not match.

_SZ8 = {'char': 1, 'unsigned char': 1, 'signed char': 1, 'bool': 1, 'byte': 1, 'BYTE': 1, 'uchar': 1, 'undefined': 1,
        'undefined1': 1, 'short': 2, 'unsigned short': 2, 'ushort': 2, 'WORD': 2, 'undefined2': 2, 'wchar_t': 2,
        'int': 4, 'unsigned': 4, 'unsigned int': 4, 'long': 4, 'unsigned long': 4, 'uint': 4, 'ulong': 4, 'DWORD': 4,
        'float': 4, 'undefined4': 4, 'size_t': 4, 'double': 8, '__int64': 8, 'unsigned __int64': 8, 'undefined8': 8}


def _sz8(T):
    T = re.sub(r'\b(?:const|volatile)\b', '', T)
    T = re.sub(r'\s+', ' ', T).strip()
    if T.endswith('*'):
        return 4
    return _SZ8.get(T)


_TY8 = r'(?:const\s+|unsigned\s+|signed\s+|struct\s+)*[A-Za-z_][\w:]*(?:\s+(?:int|char|short|long))?(?:\s*\*)*'
_IDXE = r'[^()\[\];,?:]*?(?:\([^()]*\)[^()\[\];,?:]*?)*'
_CHARADDR = re.compile(r'(\*\s*)?\(\s*(%s)\s*\*\s*\)\s*\(\s*\(\s*(?:unsigned\s+)?char\s*\*\s*\)\s*(%s)\s*\+\s*(%s)\s*\)'
                       % (_TY8, _OPND, _IDXE))
_CASTIDX = re.compile(r'\(\s*\(\s*(%s)\s*\*\s*\)\s*(%s)\s*\)\s*\[([^\[\]]+)\]' % (_TY8, _OPND))
_LITN = re.compile(r'^\s*(0x[0-9a-fA-F]+|\d+)[uUlL]*\s*$')


def _ren_rx(name):
    return re.compile(r'(?<![\w.])(?<!->)%s\b(?!\s*::)' % re.escape(name))


def _ren8(n, rx, new):
    k = n[0]
    if k == 's':
        n[1] = rx.sub(new, n[1])
    elif k == 'b':
        for x in n[1]:
            _ren8(x, rx, new)
    elif k == 'if':
        n[1] = rx.sub(new, n[1])
        _ren8(n[2], rx, new)
        if n[3] is not None:
            _ren8(n[3], rx, new)
    elif k in ('for', 'while', 'sw'):
        n[1] = rx.sub(new, n[1])
        _ren8(n[2], rx, new)
    elif k == 'do':
        _ren8(n[1], rx, new)
        n[2] = rx.sub(new, n[2])


def _fresh8(c, base):
    c.fresh += 1
    return '%s_p8%d' % (base, c.fresh)


def _ptr_typed(c, name):
    t = c.types.get(name, '')
    return t.rstrip().endswith('*')


def _index_of(E, sz):
    """index expression i for a byte offset E = i*sz (or i << log2 sz, or a literal multiple of sz)"""
    E = strip_parens(E)
    m = _LITN.match(E)
    if m:
        v = int(m.group(1), 0)
        return str(v // sz) if v % sz == 0 else None
    p, o = split_top(E, ['*'])
    if len(p) == 2 and o == ['*']:
        for a, b in ((p[0], p[1]), (p[1], p[0])):
            mb = _LITN.match(b)
            if mb and int(mb.group(1), 0) == sz and a:
                return a
    p, o = split_top(E, ['<<'])
    if len(p) == 2:
        mb = _LITN.match(p[1])
        if mb and (1 << int(mb.group(1), 0)) == sz and p[0]:
            return p[0]
    if sz == 1:
        return E
    return None


def _sites_ptr(c, s, is_cond):
    out = []
    # A: *(T *)((char *)p + i*K) -> ((T *)p)[i]   ((T *)((char *)p + i*K) -> ((T *)p + i))
    for m in _CHARADDR.finditer(s):
        T = m.group(2).strip()
        sz = _sz8(T)
        if not sz:
            continue
        idx = _index_of(m.group(4), sz)
        if idx is None:
            continue
        if m.group(1):
            out.append((m.start(), m.end(), '((%s *)%s)[%s]' % (T, m.group(3), idx)))
        else:
            out.append((m.start(), m.end(), '((%s *)%s + %s)' % (T, m.group(3), idx)))
    # B: ((T *)p)[i] -> *(T *)((char *)p + i * K)
    for m in _CASTIDX.finditer(s):
        T = m.group(1).strip()
        sz = _sz8(T)
        if not sz:
            continue
        i = m.group(3).strip()
        mi = _LITN.match(i)
        off = str(int(mi.group(1), 0) * sz) if mi else ('%s * %d' % (_paren(i), sz) if sz > 1 else i)
        out.append((m.start(), m.end(), '*(%s *)((char *)%s + %s)' % (T, m.group(2), off)))
    # C: p[i] <-> *(p + i) on a typed pointer;  D: &p[i] <-> p + i;  E: p + i <-> i + p
    for m in re.finditer(r'(&\s*)?(?<![\w.>])([A-Za-z_]\w*)\s*\[([^\[\]]+)\]', s):
        if not _ptr_typed(c, m.group(2)) or s[max(0, m.start() - 1):m.start()] == '&':
            continue
        if m.group(1):
            out.append((m.start(), m.end(), '(%s + %s)' % (m.group(2), _paren(m.group(3).strip()))))
        else:
            out.append((m.start(), m.end(), '(*(%s + %s))' % (m.group(2), _paren(m.group(3).strip()))))
    for m in re.finditer(r'\*\s*\(\s*([A-Za-z_]\w*)\s*\+\s*(%s)\s*\)' % _OPND, s):
        if _ptr_typed(c, m.group(1)):
            out.append((m.start(), m.end(), '%s[%s]' % (m.group(1), m.group(2))))
    for m in re.finditer(r'(?<![\w.>*&])([A-Za-z_]\w*)\s*\+\s*(%s)' % _OPND, s):
        if not _ptr_typed(c, m.group(1)):
            continue
        L, R = _left_ctx(s, m.start()), _right_ctx(s, m.end())
        if L not in _LOW or R not in _HI_END or L == '!':
            continue
        out.append((m.start(), m.end(), '&%s[%s]' % (m.group(1), m.group(2))))
        out.append((m.start(), m.end(), '%s + %s' % (m.group(2), m.group(1))))
    for m in re.finditer(r'(?<![\w.>*&])(%s)\s*\+\s*([A-Za-z_]\w*)\b(?!\s*[\[(.]|\s*->)' % _OPND, s):
        if not _ptr_typed(c, m.group(2)) or _ptr_typed(c, m.group(1)):
            continue
        L, R = _left_ctx(s, m.start()), _right_ctx(s, m.end())
        if L not in _LOW or R not in _HI_END or L == '!':
            continue
        out.append((m.start(), m.end(), '%s + %s' % (m.group(2), m.group(1))))
    return out


def _site_move(c, root, finder):
    ns = [n for n in _text_nodes(root) if isinstance(_get_text(n), str)]
    c.rng.shuffle(ns)
    for n in ns[:24]:
        s = _get_text(n)
        sites = finder(c, s, n[0] != 's')
        if sites:
            i, e, r = c.rng.choice(sites)
            if s[i:e] == r:
                continue
            _set_text(n, s[:i] + r + s[e:])
            return True
    return False


def mv_ptr_index(c, root):
    """address arithmetic forms: *(T*)((char*)p + i*sizeof(T)) <-> ((T*)p)[i]; typed p[i] <-> *(p + i);
    &p[i] <-> p + i; p + i <-> i + p (base/index operand order of the address, near_patterns C)"""
    return _site_move(c, root, _sites_ptr)


def _amp_uses(name):
    return re.compile(r'&\s*%s\b(?!\s*(?:\.|->|\[))' % re.escape(name))


def mv_local_temp(c, root):
    """split: a local `T x;` whose &x is passed in >= 2 later sibling statements gets a fresh `T x2;` declared before
    a later use, and the uses from there on renamed (one temp per call); share: the reverse, two `T a; .. T b;`
    of one type in a block become one (b's declaration dropped, b renamed a)"""
    bs = [n for n in blocks_of(root) if n[0] == 'b' and len(n[1]) >= 2]
    split, share = [], []
    for b in bs:
        decls = []
        for i, x in enumerate(b[1]):
            m = _decl(x)
            if not m or m.group(4) or m.group(5) or m.group(1) in ('return',):
                continue
            nm = m.group(3)
            amp = _amp_uses(nm)
            uses = [j for j in range(i + 1, len(b[1])) if amp.search(show(b[1][j]))]
            if len(uses) >= 2:
                split.append((b, i, m, uses))
            if uses:
                decls.append((i, m))
        for a in range(len(decls)):
            for z in range(a + 1, len(decls)):
                ma, mz = decls[a][1], decls[z][1]
                if (re.sub(r'\s+', ' ', ma.group(1)), ma.group(2)) == (re.sub(r'\s+', ' ', mz.group(1)), mz.group(2)):
                    share.append((b, decls[a][0], decls[z][0], ma.group(3), mz.group(3)))
    r = c.rng.random()
    if split and (r < .6 or not share):
        b, i, m, uses = c.rng.choice(split)
        j = c.rng.choice(uses[1:])
        nm = m.group(3)
        new = _fresh8(c, nm)
        rx = _ren_rx(nm)
        for x in b[1][j:]:
            _ren8(x, rx, new)
        b[1].insert(j, ['s', '%s %s%s;' % (m.group(1).strip(), m.group(2), new)])
        c.types[new] = c.types.get(nm, m.group(1).strip() + m.group(2))
        return True
    if share:
        b, ia, iz, na, nz = c.rng.choice(share)
        rx = _ren_rx(nz)
        del b[1][iz]
        for x in b[1][iz:]:
            _ren8(x, rx, na)
        return True
    return False


_ASSIGN8 = re.compile(r'^([A-Za-z_]\w*)\s*=(?!=)\s*(.+);$', re.S)


def _init_name(x):
    """name set by a declaration or a simple `name = expr;` statement"""
    if x[0] != 's':
        return None
    m = _decl(x)
    if m and m.group(1).split()[0] not in _NOTTYPE:
        return m.group(3)
    m = _ASSIGN8.match(x[1].strip())
    if m and m.group(1) not in NOTVAR:
        return m.group(1)
    return None


def mv_init_swap(c, root):
    """swap two adjacent independent declarations / initialisations (`int a = x; int b = y;`): the declaration
    order picks cl's stack slots and the init order its stores"""
    cands = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        st = b[1]
        for i in range(len(st) - 1):
            a, z = _init_name(st[i]), _init_name(st[i + 1])
            if not a or not z or a == z:
                continue
            if _uses(z).search(st[i][1]) or _uses(a).search(st[i + 1][1]):
                continue
            cands.append((b, i))
    if not cands:
        return False
    b, i = c.rng.choice(cands)
    b[1][i], b[1][i + 1] = b[1][i + 1], b[1][i]
    return True


_ITOG = {'int': ['unsigned int', 'unsigned int', 'bool'], 'signed int': ['unsigned int'], 'unsigned int': ['int'],
         'unsigned': ['int'], 'char': ['unsigned char', 'unsigned char', 'bool'], 'signed char': ['unsigned char'],
         'unsigned char': ['char', 'char', 'bool'], 'short': ['unsigned short'], 'unsigned short': ['short'],
         'long': ['unsigned long'], 'unsigned long': ['long'], 'bool': ['int', 'unsigned char', 'char'],
         'BYTE': ['char'], 'byte': ['char'], 'uint': ['int'], 'DWORD': ['int'], 'WORD': ['short'], 'ushort': ['short'],
         'uchar': ['char'], 'ulong': ['long'], 'size_t': ['int']}
_CMPUSE = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*(?:<=|>=|<(?![<=])|>(?![>=])|>>|<<|/|%)(?!=)'
                     r'|(?:<=|>=|<|>|>>|<<|/|%)\s*([A-Za-z_]\w*)\b(?!\s*[\[(.])(?!\s*->)')


def _cmp_names(root):
    out = set()
    for n in _text_nodes(root):
        t = _get_text(n)
        if not isinstance(t, str):
            continue
        t = t.replace('->', '\1\1')
        for m in _CMPUSE.finditer(t):
            out.add(m.group(1) or m.group(2))
    return out


def _sig_params(sig):
    """(start, end, [param texts]) of the parameter list of a signature"""
    m = re.search(r'[\w:~]+\s*\(', sig)
    if not m:
        return None
    p = m.end() - 1
    e = match_brace(sig, p, '(', ')')
    if e < 0:
        return None
    return p + 1, e, split_top(sig[p + 1:e], [','])[0]


_PRM8 = re.compile(r'^(.*?)([A-Za-z_]\w*)\s*$', re.S)


def _param_tn(ptxt):
    """(type, name) of one parameter text"""
    m = _PRM8.match(ptxt.strip())
    if not m or not m.group(1).strip() or '=' in ptxt or '(' in ptxt or '[' in ptxt:
        return None
    return m.group(1).strip(), m.group(2)


def _set_param_type(x, k, old, new):
    """retype parameter k in the signature and in the preamble's prototype of the same function (member function)"""
    sig = x['sig']
    pp = _sig_params(sig)
    if not pp:
        return False
    s0, e0, ps = pp
    tn = _param_tn(ps[k])
    if not tn:
        return False
    ps = list(ps)
    ps[k] = ' ' + new + ' ' + tn[1] if k else new + ' ' + tn[1]
    x['sig'] = sig[:s0] + ','.join(ps) + sig[e0:]
    fm = re.search(r'([A-Za-z_~]\w*)\s*\($', sig[:s0])
    if not fm:
        return True
    fn = fm.group(1)
    pre = x['pre']
    for m in re.finditer(r'\b%s\s*\(' % re.escape(fn), pre):
        p = m.end() - 1
        e = match_brace(pre, p, '(', ')')
        if e < 0:
            continue
        qs = split_top(pre[p + 1:e], [','])[0]
        if len(qs) != len(ps):
            continue
        q = qs[k].strip()
        qm = re.match(r'^%s(?![\w])' % re.escape(old), q)
        if not qm:
            continue
        qs = list(qs)
        qs[k] = (' ' if k else '') + new + q[qm.end():]
        x['pre'] = pre[:p + 1] + ','.join(qs) + pre[e:]
        break
    return True


def mv_int_type(c, root):
    """signedness / width of a local or parameter used in a compare, shift, / or % (int <-> unsigned, char <->
    unsigned char, short <-> unsigned short), and bool <-> int / unsigned char for flags (shr/sar, jl/jb, movsx/movzx)"""
    names = _cmp_names(root)
    cands = []
    for n in blocks_of(root):
        if n[0] != 's':
            continue
        m = _decl(n)
        if not m or m.group(2) or m.group(4):
            continue
        T = re.sub(r'\s+', ' ', m.group(1)).strip()
        if T in _ITOG and (m.group(3) in names or T == 'bool'):
            cands.append(('l', n, m, T))
    x = root[2] if len(root) > 2 else None
    if x is not None:
        pp = _sig_params(x['sig'])
        if pp:
            for k, ptxt in enumerate(pp[2]):
                tn = _param_tn(ptxt)
                if tn:
                    T = re.sub(r'\s+', ' ', tn[0]).strip()
                    if T in _ITOG and (tn[1] in names or T == 'bool'):
                        cands.append(('p', k, tn, T))
    if not cands:
        return False
    kind, a, b, T = c.rng.choice(cands)
    new = c.rng.choice(_ITOG[T])
    if kind == 'l':
        a[1] = a[1][:b.start(1)] + new + a[1][b.end(1):]
        c.types[b.group(3)] = new
        return True
    ok = _set_param_type(x, a, b[0], new)
    if ok:
        c.types[b[1]] = new
    return ok


_CMPS = re.compile(r'(%s)\s*(==|!=|<=|>=|<(?![<=])|>(?![>=]))\s*(%s)' % (_OPND, _OPND))
_FLOATY = re.compile(r'\d\.\d*|\.\d|\d[eE][-+]?\d|\bf[A-Z]|float|double')


def _sites_cmp(c, s, is_cond):
    out = []
    t = s.replace('->', '\1\1').replace('<<', '\2\2').replace('>>', '\3\3')
    back = lambda x: x.replace('\1\1', '->').replace('\2\2', '<<').replace('\3\3', '>>')
    starts = [mm.start() for mm in re.finditer(r'(?<![\w.\]\1])(?=[A-Za-z_0-9])', t)]
    for st in starts:
        m = _CMPS.match(t, st)
        if not m:
            continue
        a, op, b = back(m.group(1)), m.group(2), back(m.group(3))
        L, R = _left_ctx(t, m.start()), _right_ctx(t, m.end())
        if L not in ('(', '&&', '||', ',', '=', '?', ':', 'return', '!') or R not in (')', '&&', '||', ',', ';', '?', ':'):
            continue
        if t[m.start() - 1:m.start()] in ('-', '+', '*', '/', '&', '|', '^', '~'):
            continue
        out.append((m.start(), m.end(), '%s %s %s' % (b, FLIP[op], a)))
        if op in ('<', '<=', '>', '>='):
            for var, lit, o2, swapped in ((a, b, op, False), (b, a, FLIP[op], True)):
                lm = _LIT.match(lit.strip())
                if not lm or _FLOATY.search(var) or _floaty(c, var):
                    continue
                v = int(lm.group(2), 0) * (-1 if lm.group(1) else 1)
                o3, v2 = {'<': ('<=', v - 1), '<=': ('<', v + 1), '>': ('>=', v + 1), '>=': ('>', v - 1)}[o2]
                if v2 < -0x80000000 or v2 > 0xffffffff:
                    continue
                l2 = hex(v2) if lm.group(2).lower().startswith('0x') and v2 >= 0 else str(v2)
                out.append((m.start(), m.end(), '%s %s %s' % (var, o3, l2)))
        if op in ('==', '!=') and b.strip() in ('0', 'NULL', '0x0') and not _FLOATY.search(a):
            if op == '==':
                out.append((m.start(), m.end(), '!' + (a if re.fullmatch(r'[\w.\->\[\]]+', a) else '(%s)' % a)))
            elif L in ('(', '&&', '||', '?', '!') and (R in (')', '&&', '||', '?') or (is_cond and R == ';')):
                out.append((m.start(), m.end(), a))
    for m in re.finditer(r'(?<![!=<>&|])!\s*(%s)(?!\s*=)' % _OPND, t):
        if _right_ctx(t, m.end()) in (')', '&&', '||', ',', ';', '?', ':'):
            out.append((m.start(), m.end(), '(%s == 0)' % back(m.group(1))))
    return out


def mv_compare_form(c, root):
    """a OP b <-> b OP' a at any depth (returns and assignments too, not only if/loop headers), !x <-> x == 0,
    x != 0 -> x in a boolean context, x < C <-> x <= C-1 for integer literals, and if (a) X else Y <-> if (!a) Y else X"""
    if c.rng.random() < .2:
        ns = [n for n in blocks_of(root) if n[0] == 'if' and n[3] is not None]
        if ns:
            n = c.rng.choice(ns)
            n[1] = negate(n[1])
            n[2], n[3] = n[3], n[2]
            return True
    return _site_move(c, root, _sites_cmp)


def mv_param_local(c, root):
    """forward: `T p_l = p;` at the top of the body (or after the leading declarations) and every use of the
    parameter p renamed; reverse: a top-level `T l = p;` copy of a parameter dropped and l renamed p"""
    x = root[2] if len(root) > 2 else None
    if x is None:
        return False
    pp = _sig_params(x['sig'])
    params = {}
    if pp:
        for ptxt in pp[2]:
            tn = _param_tn(ptxt)
            if tn and tn[0] not in ('void', '...'):
                params[tn[1]] = tn[0]
    if not params:
        return False
    body = root[1]
    rev = []
    for i, st in enumerate(body):
        d = _decl6(st)
        if d and d[2] in params:
            rev.append((i, d))
    if rev and c.rng.random() < .4:
        i, (T, nm, p) = c.rng.choice(rev)
        del body[i]
        rx = _ren_rx(nm)
        for st in body:
            _ren8(st, rx, p)
        return True
    used = [p for p in params if any(_uses(p).search(show(st)) for st in body)]
    if not used:
        return False
    p = c.rng.choice(used)
    T = params[p].replace('&', '').strip()
    if not T:
        return False
    new = _fresh8(c, p)
    rx = _ren_rx(p)
    for st in body:
        _ren8(st, rx, new)
    k = 0
    if c.rng.random() < .5:
        while k < len(body) and _decl(body[k]) and not (_decl(body[k]).group(5)):
            k += 1
    body.insert(k, ['s', '%s %s = %s;' % (T, new, p)])
    c.types[new] = T
    return True


MOVES.update({'ptr_index': (mv_ptr_index, 3), 'local_temp': (mv_local_temp, 2), 'init_swap': (mv_init_swap, 3),
              'int_type': (mv_int_type, 2), 'compare_form': (mv_compare_form, 3), 'param_local': (mv_param_local, 2)})
NEW8 = ('ptr_index', 'local_temp', 'init_swap', 'int_type', 'compare_form', 'param_local')
GROUPS8 = {'regcopy': {'local_temp': 3, 'param_local': 3, 'ptr_index': 2, 'int_type': 1},
           'stack': {'local_temp': 4, 'init_swap': 3, 'param_local': 3},
           'order': {'init_swap': 3, 'ptr_index': 3, 'compare_form': 1},
           'branch': {'compare_form': 4, 'int_type': 2},
           'const': {'compare_form': 2},
           'offset': {'ptr_index': 2},
           'pushpop': {'param_local': 2, 'local_temp': 2},
           'other': {'ptr_index': 1, 'int_type': 2, 'compare_form': 1}}
_STATS8 = os.path.join(D, 'work', 'prm', 'prm8_stats.tsv')


def render(sp, tree):
    pre, head, sig, _, tail = sp
    if len(tree) > 2:
        pre, sig = tree[2]['pre'], tree[2]['sig']
    body = ''.join(show(x) for x in tree[1])
    return '%s%s%s\n{\n%s}\n%s#pragma code_seg()\n' % (pre, head, sig.rstrip(), body, tail if tail.strip() else '')


def permute(path, va, tlimit=60, batch=32, seed=1, moves=None, verbose=False, out=None, steer=False, beam=0):
    va = va.upper()
    raw = open(path, encoding='latin-1', newline='').read()
    flags = flags_of(raw.split('\n', 1)[0].strip())
    if flags is None:
        return dict(va=va, status='SKIP', why='icl', start=None, best=None, n=0, ok=0, secs=0)
    sp = split_source(raw, va)
    if not sp:
        return dict(va=va, status='SKIP', why='no block', start=None, best=None, n=0, ok=0, secs=0)
    rng = random.Random(seed)
    try:
        root = ['b', parse_block(sp[3]), {'pre': sp[0], 'sig': sp[2]}]
    except Exception as e:
        return dict(va=va, status='SKIP', why='parse %s' % e, start=None, best=None, n=0, ok=0, secs=0)
    ctx = Ctx(sp[2], sp[0] + ' ' + sp[3], rng)
    comp = Compiler(os.path.splitext(path)[1] or '.cpp', flags)
    sc = Scorer(va)
    names = moves or list(MOVES)
    tinfo, tsecs = None, 0.0
    if any(m in names for m in DBMOVES):
        t1 = time.time()
        try:
            tinfo = prep_tinfo(type_info(path, va, raw))
        except Exception as e:
            tinfo = None
            print('type_info failed: %r' % (e,), file=sys.stderr)
        tsecs = time.time() - t1
        if not tinfo or not (tinfo['size'] or tinfo['retype']):
            names = [m for m in names if m not in DBMOVES]      # nothing to apply: do not waste tries
    ctx.tinfo = tinfo
    weights = [MOVES[m][1] for m in names]
    t0 = time.time()
    base = render(sp, root)
    objs = comp.compile([base])
    s0 = sc.score(objs[0]) if objs[0] else None
    res = dict(va=va, status='', start=s0, best=s0, n=1, ok=1 if s0 is not None else 0, secs=0, why='')
    if tinfo is not None:
        res['tinfo'] = 'size:%d retype:%d (%.1fs)' % (len(tinfo['size']), len(tinfo['retype']), tsecs)
    if s0 is None:
        # Inside an open namespace, or calling a helper defined earlier in the file:
        # keep the whole file around the block. Slower, but scoring only reads .text$VA.
        why = comp.log()[-160:].replace('\n', ' ')
        whole = split_source(raw, va, whole=True)
        try:
            root2 = ['b', parse_block(whole[3]), {'pre': whole[0], 'sig': whole[2]}]
            base2 = render(whole, root2)
            objs = comp.compile([base2])
            s0 = sc.score(objs[0]) if objs[0] else None
        except Exception:
            s0 = None
        if s0 is None:
            res.update(status='SKIP', why='base does not compile or no section: ' + why)
            comp.close()
            return res
        sp, root, base = whole, root2, base2
        ctx = Ctx(sp[2], sp[0] + ' ' + sp[3], rng)
        ctx.tinfo = tinfo
        res.update(start=s0, best=s0, n=2, ok=1)
    st = None
    if steer:
        import steer6 as _steer
        for _k, _g in GROUPS8.items():
            _steer.GROUPS.setdefault(_k, {}).update(_g)
        st = _steer.Steer(names, {m: MOVES[m][1] for m in names})
        if getattr(sc, 'last', None) is not None:
            st.set_residue(_steer.residue(sc.ref, sc.last))
        res['residue'] = st.describe()
    mstat = collections.defaultdict(lambda: [0, 0, 0])     # prm8: move -> [tried, compile failures, improved]
    gen = 0
    pool = [(s0, root, base, ())]
    base_entry = pool[0]
    seen = {hashlib.md5(base.encode('latin-1', 'replace')).digest()}
    codes = set()
    reserve = []
    if NOOP and objs and objs[0]:
        sec0 = fn_section(objs[0], va)
        if sec0:
            codes.add(hashlib.md5(sec0[0] + repr(sec0[1]).encode()).digest())
    best_text, best_moves = base, ()
    stall = 0
    starved = False
    # prm6 ADAPTIVE RESERVE: on a small function most variants compile alike (no-ops) and most texts reachable
    # from the elites in 1-3 moves are already seen, so prm5 compiled small batches (half the throughput on
    # 006A31F0). When the last batch was under-filled or mostly no-ops: more tries, longer move chains and more
    # parents from the no-op reserve; a full, useful batch goes back to prm5's settings.
    fill, noop_rate = 1.0, 0.0
    while time.time() - t0 < tlimit and pool[0][0] > 0:
        cand = []
        tries = 0
        hard = ADAPT and (fill < .75 or noop_rate > .5)
        p_res = (.1 + .4 * min(1.0, noop_rate)) if hard else .1
        chains = [1, 2, 2, 3, 3, 4] if hard else [1, 1, 1, 2, 2, 3]
        while len(cand) < batch and tries < batch * (32 if hard else 8):
            tries += 1
            # mostly the best, sometimes another elite
            r_ = rng.random()
            if reserve and (r_ < p_res or starved):
                parent = rng.choice(reserve)
            elif beam:     # beam: parents from the top `beam` entries (plateau walking), rarely the start
                parent = base_entry if r_ < .05 else rng.choice(pool[:beam])
            else:
                parent = base_entry if r_ < .3 else pool[0] if r_ < .6 else rng.choice(pool)
            wts = st.weights() if st else weights
            tree = copy.deepcopy(parent[1])
            path_moves = list(parent[3])
            changed = False
            for _ in range(rng.choice(chains)):
                m = rng.choices(names, wts)[0]
                try:
                    if MOVES[m][0](ctx, tree):
                        changed = True
                        path_moves.append(m)
                except Exception:
                    pass
            if not changed:
                continue
            t = render(sp, tree)
            h = hashlib.md5(t.encode('latin-1', 'replace')).digest()
            if h in seen:
                continue
            seen.add(h)
            cand.append((tree, t, tuple(path_moves), parent[0], tuple(path_moves[len(parent[3]):])))
        if not cand:
            if reserve and not starved:
                starved = True          # parents exhausted: expand the no-op reserve from now on
                continue
            break
        starved = len(cand) < batch // 4 and bool(reserve)
        objs = comp.compile([c[1] for c in cand])
        res['n'] += len(cand)
        gen += 1
        fill = len(cand) / float(batch)
        noop0 = res.get('noop', 0)
        for (tree, t, mv, ps, new), o in zip(cand, objs):
            for _m in set(new):
                mstat[_m][0] += 1
                if not o:
                    mstat[_m][1] += 1
            if not o:
                continue
            # NO-OP FILTER (asearch port): a variant whose object code equals one already seen changes nothing;
            # it is not scored again and gets no pool entry (the move is credited as not useful)
            sec = fn_section(o, va) if NOOP else None
            if sec is not None:
                ch = hashlib.md5(sec[0] + repr(sec[1]).encode()).digest()
                if ch in codes:
                    res['noop'] = res.get('noop', 0) + 1
                    res['ok'] += 1
                    if st:
                        st.credit(new, False)
                    # kept as a reserve parent: small functions need source plateaus that compile alike
                    # (asearch: "cached but not expanded, only as a last resort")
                    if len(reserve) < 400:
                        reserve.append((ps, tree, t, mv, gen))
                    continue
                codes.add(ch)
            s = sc.score(o)
            if s is None:
                continue
            res['ok'] += 1
            if st:
                st.credit(new, s <= ps)
            if beam:
                if s <= ps:      # improving or sideways: kept (newest first among equals)
                    pool.append((s, tree, t, mv, gen))
            elif s <= pool[0][0] + 4:
                pool.append((s, tree, t, mv))
            if s < ps:
                for _m in set(new):
                    mstat[_m][2] += 1
            if s < res['best']:
                res['best'] = s
                best_text, best_moves = t, mv
                if st and getattr(sc, 'last', None) is not None:
                    st.set_residue(_steer.residue(sc.ref, sc.last))
                if verbose:
                    print('  %.1fs n=%d strict %d %s' % (time.time() - t0, res['n'], s, ','.join(mv)), flush=True)
        noop_rate = (res.get('noop', 0) - noop0) / float(max(1, len(cand)))
        if beam:
            pool.sort(key=lambda x: (x[0], -(x[4] if len(x) > 4 else 0)))
            pool = pool[:max(3 * beam, 8)]
        else:
            pool.sort(key=lambda x: x[0])
            # keep elites: best ones plus a few sideways
            pool = pool[:24]
        stall += 1
    res['secs'] = round(time.time() - t0, 1)
    try:
        with open(_STATS8, 'a', newline='\n') as _f:
            _f.write(''.join('%s\t%s\t%d\t%d\t%d\n' % (va, k, v[0], v[1], v[2]) for k, v in sorted(mstat.items())))
    except Exception:
        pass
    res['moves'] = ','.join(best_moves)
    comp.close()
    res['status'] = 'IMPROVED' if res['best'] < s0 else 'SAME'
    res['text'] = best_text
    if res['best'] == 0:
        res['status'] = confirm(best_text, va, os.path.splitext(path)[1] or '.cpp')
        if res['status'] == 'MATCH':
            out = out or 'work/prm/out/%s.cpp' % va
            os.makedirs(os.path.dirname(out), exist_ok=True)
            with open(out, 'w', newline='\n', encoding='latin-1', errors='replace') as f:
                f.write(best_text)
    return res


def confirm(text, va, ext='.cpp'):
    """check.py (dec.sh's judge) on a strict-0 result: MATCH, or the status it reports. prm6: compiled with the
    dec_template.bat cl line in the container's try/ folder by work/lint/confirm.py, so nothing is written under
    dec/ or work/ (prm5 wrote dec/prm_tmp_* and work/prm_tmp_*.obj)."""
    import confirm as _cf
    return _cf.confirm(text, va, ext)


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument('file'); ap.add_argument('va')
    ap.add_argument('--time', type=float, default=60); ap.add_argument('--batch', type=int, default=32)
    ap.add_argument('--steer', action='store_true'); ap.add_argument('--beam', type=int, default=0)
    ap.add_argument('--seed', type=int, default=1); ap.add_argument('--moves'); ap.add_argument('--out'); ap.add_argument('-v', action='store_true')
    ap.add_argument('--focus', action='store_true', help='prm7: bias move sites to the differing source lines')
    ap.add_argument('--focus-p', type=float, default=0.75)
    ap.add_argument('--weights', help='override move weights: name=w,name=w (22 Nov pilot D)')
    a = ap.parse_args()
    for kv in (a.weights or '').split(','):
        if '=' in kv:
            k, w = kv.split('=')
            if k in MOVES:
                MOVES[k] = (MOVES[k][0], float(w))
    if a.focus:
        FOCUS[:] = load_focus(a.file, a.va.upper())
        globals()['FOCUS_P'] = a.focus_p
    r = permute(a.file, a.va, a.time, a.batch, a.seed, a.moves.split(',') if a.moves else None, a.v, a.out,
                a.steer, a.beam)
    print('%s %s start %s best %s variants %d compiled %d in %ss moves=%s %s' % (r['va'], r['status'], r['start'], r['best'], r['n'], r['ok'], r['secs'], r.get('moves', ''), r.get('why', '')) + (' focus=%d' % len(FOCUS) if FOCUS else '') + (' residue=%s' % r['residue'].replace(' ', ',') if r.get('residue') else '') + (' tdb=%s' % r['tinfo'].replace(' ', ',') if r.get('tinfo') else '') + (' noop=%d' % r['noop'] if r.get('noop') else ''))
    if r.get('text') and a.out and r['status'] != 'MATCH':
        with open(a.out, 'w', newline='\n', encoding='latin-1', errors='replace') as f:
            f.write(r['text'])


if __name__ == '__main__':
    main()
