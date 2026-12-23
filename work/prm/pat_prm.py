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
import difflib  # noqa: E402

BS = chr(92)
ROOT = os.path.abspath('buildroot')
ENV = dict(os.environ, MSYS_NO_PATHCONV='1')

def _box():
    # same name tools/cbox.sh gives this checkout's build container (SC4_BOX overrides)
    if os.environ.get('SC4_BOX'):
        return os.environ['SC4_BOX']
    root = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'))
    return 'sc4b-' + hashlib.sha1(os.path.join(root, 'buildroot').replace('\\', '/').lower().encode()).hexdigest()[:8]


BOX = _box()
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
            subprocess.run(['docker', 'exec', BOX, 'cmd', '/c', W(wd + 'job.bat')], capture_output=True, env=ENV,
                           timeout=60 + 3 * len(texts))
        except subprocess.TimeoutExpired:
            self.hangs += 1
            kill = ("Get-CimInstance Win32_Process -Filter \"Name='cl.exe'\" | "
                    "Where-Object { $_.CommandLine -like '*try" + BS + self.sub + BS + "*' } | "
                    "ForEach-Object { Stop-Process -Id $_.ProcessId -Force }")
            subprocess.run(['docker', 'exec', BOX, 'powershell', '-NoProfile', '-Command', kill],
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


class Scorer:
    def __init__(self, va):
        self.vas, self.va = va.upper(), int(va, 16)
        self.ref = var.ref_lines(self.va, 4096)

    def score(self, objpath):
        s = fn_section(objpath, self.vas)
        if not s:
            return None
        b = var.norm_lines(s[0], self.va, s[1])
        while b and var._PAD.match(b[-1]):
            b.pop()
        sm = difflib.SequenceMatcher(None, self.ref, b, autojunk=False)
        return len(self.ref) + len(b) - 2 * sum(m.size for m in sm.get_matching_blocks())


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

    def sub(node):
        if node[0] == 's':
            node[1] = rx.sub(v, node[1])
        elif node[0] in ('if', 'while', 'sw', 'for'):
            node[1] = rx.sub(v, node[1])
        elif node[0] == 'do':
            node[2] = rx.sub(v, node[2])
    sub(n)
    deep = c.rng.random() < .6
    if deep:
        def rec(node):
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


MOVES = {'swap': (mv_swap, 8), 'flip_cmp': (mv_flip_cmp, 3), 'cond_form': (mv_cond_form, 2), 'invert_if': (mv_invert_if, 3),
         'guard': (mv_guard, 3), 'split_cond': (mv_split_cond, 2), 'single_exit': (mv_single_exit, 2), 'ternary': (mv_ternary, 1),
         'local_copy': (mv_local_copy, 6), 'inline_temp': (mv_inline_temp, 2), 'decl_form': (mv_decl_form, 3), 'incr': (mv_incr, 1),
         'loop_form': (mv_loop_form, 1), 'type_local': (mv_type_local, 2), 'commute': (mv_commute, 1),
         'arg_temp': (mv_arg_temp, 3), 'ret_type': (mv_ret_type, 2), 'field_type': (mv_field_type, 1)}


sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import pat_moves  # noqa: E402
OLD = list(MOVES)
MOVES.update(pat_moves.NEW)
NEWM = list(pat_moves.NEW)

# ------------------------------------------------------------- search

def render(sp, tree):
    pre, head, sig, _, tail = sp
    if len(tree) > 2:
        pre, sig = tree[2]['pre'], tree[2]['sig']
    body = ''.join(show(x) for x in tree[1])
    return '%s%s%s\n{\n%s}\n%s#pragma code_seg()\n' % (pre, head, sig.rstrip(), body, tail if tail.strip() else '')


def permute(path, va, tlimit=60, batch=32, seed=1, moves=None, verbose=False, out=None, raw=None):
    va = va.upper()
    raw = raw if raw is not None else open(path, encoding='latin-1', newline='').read()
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
    tried, compiled, better, gain = {}, {}, {}, {}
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
            parent = base_entry if r_ < .3 else pool[0] if r_ < .6 else rng.choice(pool)
            tree = copy.deepcopy(parent[1])
            path_moves = list(parent[3])
            changed = False
            for _ in range(rng.choice([1, 1, 1, 2, 2, 3])):
                m = rng.choices(names, weights)[0]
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
        for (tree, t, mv, ps, step), o in zip(cand, objs):
            for m_ in step:
                tried[m_] = tried.get(m_, 0) + 1
            if not o:
                continue
            s = sc.score(o)
            if s is None:
                continue
            res['ok'] += 1
            for m_ in step:
                compiled[m_] = compiled.get(m_, 0) + 1
            if s < ps:
                for m_ in step:
                    better[m_] = better.get(m_, 0) + 1
                    gain[m_] = gain.get(m_, 0) + ps - s
            if s <= pool[0][0] + 4:
                pool.append((s, tree, t, mv))
            if s < res['best']:
                res['best'] = s
                best_text, best_moves = t, mv
                if verbose:
                    print('  %.1fs n=%d strict %d %s' % (time.time() - t0, res['n'], s, ','.join(mv)), flush=True)
        pool.sort(key=lambda x: x[0])
        # keep elites: best ones plus a few sideways
        pool = pool[:24]
        stall += 1
    res['secs'] = round(time.time() - t0, 1)
    res['moves'] = ','.join(best_moves)
    res['stats'] = (tried, compiled, better, gain)
    comp.close()
    res['status'] = 'IMPROVED' if res['best'] < s0 else 'SAME'
    res['text'] = best_text
    if res['best'] == 0:
        res['status'] = 'ZERO'
        if res['status'] == 'ZERO':
            out = out or 'work/prm/pat_out/%s.cpp' % va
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
    ap.add_argument('--seed', type=int, default=1); ap.add_argument('--moves'); ap.add_argument('--out'); ap.add_argument('-v', action='store_true')
    a = ap.parse_args()
    r = permute(a.file, a.va, a.time, a.batch, a.seed, a.moves.split(',') if a.moves else None, a.v, a.out)
    print('%s %s start %s best %s variants %d compiled %d in %ss moves=%s %s' % (r['va'], r['status'], r['start'], r['best'], r['n'], r['ok'], r['secs'], r.get('moves', ''), r.get('why', '')))
    if r.get('text') and a.out and r['status'] != 'MATCH':
        with open(a.out, 'w', newline='\n', encoding='latin-1', errors='replace') as f:
            f.write(r['text'])


if __name__ == '__main__':
    main()
