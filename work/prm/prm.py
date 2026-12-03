"""prm.py: token-free source permuter for near-miss functions (cl 7.1, batch compile).

    python work/prm/prm.py <file.cpp> <VA> [--time 60] [--batch 32] [--seed 1] [--moves a,b] [--out p.cpp] [-v]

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
import argparse, copy, hashlib, os, random, re, shutil, struct, subprocess, sys, time

D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.path.insert(0, os.path.join(D, 'tools'))
import var  # noqa: E402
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


def fn_section(objpath, va):
    """Bytes and relocs of the section .text$<VA> of an object (long names resolved)."""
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
        return len(ref) + len(b) - 2 * sum(m.size for m in sm.get_matching_blocks())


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
    s = re.sub(r'/\*.*?\*/', ' ', s, flags=re.S)
    return re.sub(r'//[^\n]*', '', s)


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

MOVES = {'swap': (mv_swap, 8), 'flip_cmp': (mv_flip_cmp, 3), 'cond_form': (mv_cond_form, 2), 'invert_if': (mv_invert_if, 3),
         'guard': (mv_guard, 3), 'split_cond': (mv_split_cond, 2), 'single_exit': (mv_single_exit, 2), 'ternary': (mv_ternary, 1),
         'local_copy': (mv_local_copy, 6), 'inline_temp': (mv_inline_temp, 2), 'decl_form': (mv_decl_form, 3), 'incr': (mv_incr, 1),
         'loop_form': (mv_loop_form, 1), 'type_local': (mv_type_local, 2), 'commute': (mv_commute, 1),
         'arg_temp': (mv_arg_temp, 3), 'ret_type': (mv_ret_type, 2), 'field_type': (mv_field_type, 1),
         'pad': (mv_pad, 3), 'callconv': (mv_callconv, 2), 'param_slot': (mv_param_slot, 3),
         'cmp_const': (mv_cmp_const, 2), 'bool_tern': (mv_bool_tern, 1), 'undead': (mv_undead, 3),
         'scope': (mv_scope, 4), 'hoist': (mv_hoist, 2), 'flit': (mv_flit, 2), 'volatile': (mv_volatile, 1), 'vslot': (mv_vslot, 2),
         'qi_tail': (mv_qi_tail, 2), 'param_type': (mv_param_type, 2), 'member_ref': (mv_member_ref, 2), 'wrap': (mv_wrap, 3), 'init_body': (mv_init_body, 2), 'ptr_store': (mv_ptr_store, 2), 'member_ctor': (mv_member_ctor, 2), 'switch': (mv_switch, 3)}


# ------------------------------------------------------------- search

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
    weights = [MOVES[m][1] for m in names]
    t0 = time.time()
    base = render(sp, root)
    objs = comp.compile([base])
    s0 = sc.score(objs[0]) if objs[0] else None
    res = dict(va=va, status='', start=s0, best=s0, n=1, ok=1 if s0 is not None else 0, secs=0, why='')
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
        res.update(start=s0, best=s0, n=2, ok=1)
    st = None
    if steer:
        import steer as _steer
        st = _steer.Steer(names, {m: MOVES[m][1] for m in names})
        if getattr(sc, 'last', None) is not None:
            st.set_residue(_steer.residue(sc.ref, sc.last))
        res['residue'] = st.describe()
    gen = 0
    pool = [(s0, root, base, ())]
    base_entry = pool[0]
    seen = {hashlib.md5(base.encode('latin-1', 'replace')).digest()}
    best_text, best_moves = base, ()
    stall = 0
    while time.time() - t0 < tlimit and pool[0][0] > 0:
        cand = []
        tries = 0
        while len(cand) < batch and tries < batch * 8:
            tries += 1
            # mostly the best, sometimes another elite
            r_ = rng.random()
            if beam:     # beam: parents from the top `beam` entries (plateau walking), rarely the start
                parent = base_entry if r_ < .05 else rng.choice(pool[:beam])
            else:
                parent = base_entry if r_ < .3 else pool[0] if r_ < .6 else rng.choice(pool)
            wts = st.weights() if st else weights
            tree = copy.deepcopy(parent[1])
            path_moves = list(parent[3])
            changed = False
            for _ in range(rng.choice([1, 1, 1, 2, 2, 3])):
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
            break
        objs = comp.compile([c[1] for c in cand])
        res['n'] += len(cand)
        gen += 1
        for (tree, t, mv, ps, new), o in zip(cand, objs):
            if not o:
                continue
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
            if s < res['best']:
                res['best'] = s
                best_text, best_moves = t, mv
                if st and getattr(sc, 'last', None) is not None:
                    st.set_residue(_steer.residue(sc.ref, sc.last))
                if verbose:
                    print('  %.1fs n=%d strict %d %s' % (time.time() - t0, res['n'], s, ','.join(mv)), flush=True)
        if beam:
            pool.sort(key=lambda x: (x[0], -(x[4] if len(x) > 4 else 0)))
            pool = pool[:max(3 * beam, 8)]
        else:
            pool.sort(key=lambda x: x[0])
            # keep elites: best ones plus a few sideways
            pool = pool[:24]
        stall += 1
    res['secs'] = round(time.time() - t0, 1)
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
    """dec.sh is the judge of a strict-0 result: MATCH, or the status it reports."""
    p = 'dec/prm_tmp_%s_%d%s' % (va, os.getpid(), ext)
    with open(p, 'w', newline='\n', encoding='latin-1', errors='replace') as f:
        f.write(text)
    try:
        recs, errs, _ = var.dec_run(p)
    finally:
        os.remove(p)
        o = 'work/prm_tmp_%s_%d.obj' % (va, os.getpid())
        if os.path.exists(o):
            os.remove(o)
    r = next((x for x in recs if x['va'] == va), None)
    return r['status'] if r else 'NOFN'


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument('file'); ap.add_argument('va')
    ap.add_argument('--time', type=float, default=60); ap.add_argument('--batch', type=int, default=32)
    ap.add_argument('--steer', action='store_true'); ap.add_argument('--beam', type=int, default=0)
    ap.add_argument('--seed', type=int, default=1); ap.add_argument('--moves'); ap.add_argument('--out'); ap.add_argument('-v', action='store_true')
    a = ap.parse_args()
    r = permute(a.file, a.va, a.time, a.batch, a.seed, a.moves.split(',') if a.moves else None, a.v, a.out,
                a.steer, a.beam)
    print('%s %s start %s best %s variants %d compiled %d in %ss moves=%s %s' % (r['va'], r['status'], r['start'], r['best'], r['n'], r['ok'], r['secs'], r.get('moves', ''), r.get('why', '')) + (' residue=%s' % r['residue'].replace(' ', ',') if r.get('residue') else ''))
    if r.get('text') and a.out and r['status'] != 'MATCH':
        with open(a.out, 'w', newline='\n', encoding='latin-1', errors='replace') as f:
            f.write(r['text'])


if __name__ == '__main__':
    main()
