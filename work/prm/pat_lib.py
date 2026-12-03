"""Source-diff classifier for before/after pairs. No compile. Used by pat_class.py and pat_reach.py."""
import difflib, re, sys, collections
sys.path.insert(0, 'work/prm')
import prm

TOK = re.compile(r'0[xX][0-9a-fA-F]+[uUlL]*|\d+\.\d*(?:[eE][-+]?\d+)?[fFlL]?|\.\d+[fFlL]?|\d+[uUlLfF]*|[A-Za-z_]\w*|"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'|->\*?|<<=|>>=|<=|>=|==|!=|&&|\|\||\+\+|--|::|[-+*/%&|^]=|\S')
KEY = set(prm.NOTVAR) | {'__stdcall', '__fastcall', '__cdecl', '__thiscall', 'register', 'class', 'template', 'typename', 'operator', 'sizeof', 'this', 'static_cast', 'reinterpret_cast', 'const_cast', 'dynamic_cast', 'NULL'}
TY = r'(?:const\s+|volatile\s+|unsigned\s+|signed\s+|struct\s+|class\s+|register\s+|static\s+)*[A-Za-z_][\w:]*(?:<[^;()]*?>)?(?:\s+(?:int|char|short|long))?(?:\s+const|\s+volatile)*'
DECL = re.compile(r'^(' + TY + r')([\s*&]+(?:const\s+|volatile\s+)*)([A-Za-z_]\w*)\s*(=|;|,|\[|\()')
CONV = {'__stdcall', '__fastcall', '__cdecl', '__thiscall'}
ZERO_NEG = re.compile(r'')


def toks(s):
    return TOK.findall(s)


def tree_lines(tree):
    """normalized lines of a statement list, one token-joined string per line"""
    out = []
    for n in tree:
        for l in prm.show(n, '').split('\n'):
            l = l.strip()
            if l:
                out.append(' '.join(toks(l)))
    return out


def locals_of(sig, lines):
    names = []
    p = sig.find('(')
    if p >= 0:
        for a in prm.split_top(sig[p + 1:sig.rfind(')')], [','])[0]:
            m = re.search(r'([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*$', a)
            if m and m.group(1) not in KEY and m.group(1) not in ('int', 'char', 'short', 'long', 'unsigned', 'float', 'double', 'bool'):
                names.append(m.group(1))
    for l in lines:
        s = l
        if s.startswith('for ( '):
            s = s[6:]
        s = re.sub(r'\s+', ' ', s).replace(' * ', ' *').replace(' & ', ' &')
        m = DECL.match(s)
        if m and m.group(1).split()[0] not in ('return', 'goto', 'delete', 'case', 'else', 'new', 'if', 'while', 'throw'):
            names.append(m.group(3))
    return names


def alpha(sig, lines):
    """rename parameters and locals by first declaration: v0, v1, ..."""
    nm = {}
    for x in locals_of(sig, lines):
        if x not in nm and x not in KEY:
            nm[x] = 'v%d' % len(nm)
    if not nm:
        return sig, lines

    def f(s):
        t = toks(s)
        for i, k in enumerate(t):
            if k in nm and not (i and t[i - 1] in ('->', '.', '::')):
                t[i] = nm[k]
        return ' '.join(t)
    return f(sig), [f(l) for l in lines]


def load(src, va):
    sp = prm.split_source(src, va)
    if not sp:
        return None
    try:
        tree = ['b', prm.parse_block(sp[3]), {'pre': sp[0], 'sig': sp[2]}]
    except Exception:
        return None
    return sp, tree


def norm_of(sp, tree):
    pre = prm.strip_comments(tree[2]['pre'])
    pl = [' '.join(toks(l)) for l in pre.replace('\r', '').split('\n') if l.strip()]
    sig, ls = alpha(tree[2]['sig'], tree_lines(tree[1]))
    return pl, sig, ls


# ------------------------------------------------- line classifier
CMPX = re.compile(r'^(.*?)\s(==|!=|<=|>=|<|>)\s(.*)$')


def cond_of(l):
    m = re.match(r'(if|while) \( (.*) \)$', l)
    return m and (m.group(1), m.group(2))


def sort_cmps(l):
    """every 'a OP b' at top level of a condition, written with operands sorted"""
    c = cond_of(l)
    if not c:
        return l
    p, o = prm.split_top(c[1], ['&&', '||'])
    q = []
    for x in p:
        m = prm.simple_cmp(prm.strip_parens(x))
        if m:
            a, op, b = m[0].strip(), m[1], m[2].strip()
            if a > b:
                a, op, b = b, prm.FLIP[op], a
            q.append('%s %s %s' % (a, op, b))
        else:
            q.append(x)
    return c[0] + ' ( ' + ' & '.join(q) + ' ' + ' '.join(o) + ' )'


def zero_form(l):
    s = re.sub(r' (!=|>) 0\b(?![.x])', ' NZ', l)
    s = re.sub(r'! ([\w>.\- ]+?)( \)| &&| \|\||$)', r'\1 Z\2', s)
    s = re.sub(r' == 0\b(?![.x])', ' Z', s)
    s = re.sub(r'^(if|while) \( ([\w>.\- ]+?) \)$', r'\1 ( \2 NZ )', s)
    s = re.sub(r'\( ([\w>.\- ]+?) (&&|\|\|)', r'( \1 NZ \2', s)
    s = re.sub(r'(&&|\|\|) ([\w>.\- ]+?) (\)|&&|\|\|)', r'\1 \2 NZ \3', s)
    return s


CAST = re.compile(r'\( (?:const |volatile |unsigned |signed |struct )*[A-Za-z_][\w:]*(?: (?:int|char|short|long))?(?: const| volatile)?(?: \*)* \)(?= *[\w(*&!~-])')
INTY = {'int', 'unsigned', 'signed', 'char', 'short', 'long', 'bool', 'byte', 'uint', 'ushort', 'dword', 'word', 'undefined4', 'undefined1', 'undefined2', 'uchar', 'float', 'double', 'BYTE', 'WORD', 'DWORD'}


def nocast(l):
    prev = None
    while prev != l:
        prev = l
        l = CAST.sub('', l)
        l = re.sub(r'\( ([\w]+) \)', r'\1', l)
    return ' '.join(l.split())


NUMF = re.compile(r'^\d*\.\d*(?:[eE][-+]?\d+)?[fFlL]?$|^\d+[fF]$')
NUM = re.compile(r'^(0[xX][0-9a-fA-F]+|\d+)[uUlL]*$')


def tokdiff(a, b):
    sa, sb = a.split(), b.split()
    sm = difflib.SequenceMatcher(None, sa, sb, autojunk=False)
    return [(sa[i:j], sb[k:l]) for t, i, j, k, l in sm.get_opcodes() if t != 'equal']


def isdecl(l):
    m = DECL.match(l.replace(' * ', ' *').replace(' & ', ' &'))
    return bool(m) and m.group(1).split()[0] not in ('return', 'goto', 'delete', 'case', 'else', 'new', 'throw')


def line_kind(a, b):
    if sort_cmps(a) == sort_cmps(b):
        return 'cmp_order'
    if zero_form(a) == zero_form(b):
        return 'cmp_zero_form'
    ca, cb = cond_of(a), cond_of(b)
    if ca and cb and ' '.join(toks(prm.negate(ca[1]))) == cb[1]:
        return 'cond_negate'
    if ca and cb and sorted(prm.split_top(ca[1], ['&&', '||'])[0]) == sorted(prm.split_top(cb[1], ['&&', '||'])[0]):
        return 'cond_term_order'
    if a.replace('volatile ', '') == b.replace('volatile ', ''):
        return 'volatile'
    if nocast(a) == nocast(b):
        d = tokdiff(a, b)
        t = {x for u, v in d for x in u + v}
        if t & {'volatile'}:
            return 'volatile'
        return 'cast_int' if t & INTY else 'cast_ptr'
    d = tokdiff(a, b)
    fl = [x for x in d if len(x[0]) <= 1 and len(x[1]) <= 1]
    if len(fl) == len(d) and d:
        xs = [(u[0] if u else '', v[0] if v else '') for u, v in d]
        if all((NUMF.match(u) or NUM.match(u)) and (NUMF.match(v) or NUM.match(v)) and (NUMF.match(u) or NUMF.match(v)) for u, v in xs):
            return 'float_lit'
        if all(NUM.match(u) and NUM.match(v) for u, v in xs):
            return 'const_num'
        if all((u in INTY or u in ('', 'unsigned', 'signed')) and (v in INTY or v in ('', 'unsigned', 'signed')) for u, v in xs):
            return 'type_local' if isdecl(a) or isdecl(b) else 'type_expr'
        if all((NUMF.match(u) or NUM.match(u)) != (NUMF.match(v) or NUM.match(v)) for u, v in xs):
            return 'lit_vs_extern'
        if len(xs) == 1:
            return 'ident_one'
    if isdecl(a) and isdecl(b) and a.split(' = ')[-1] == b.split(' = ')[-1]:
        return 'type_local'
    if sorted(a.split()) == sorted(b.split()):
        return 'operand_order'
    return None


def pre_kinds(pa, pb):
    """what changed in the preamble"""
    r = set()
    sm = difflib.SequenceMatcher(None, pa, pb, autojunk=False)
    for t, i, j, k, l in sm.get_opcodes():
        if t == 'equal':
            continue
        ta, tb = ' '.join(pa[i:j]), ' '.join(pb[k:l])
        A, B = set(ta.split()), set(tb.split())
        ca, cb = collections.Counter(ta.split()), collections.Counter(tb.split())
        if any(ca[x] != cb[x] for x in CONV):
            r.add('pre_conv')
        if ca['virtual'] != cb['virtual']:
            r.add('pre_virtual')
        if t == 'replace' and j - i == l - k:
            for a, b in zip(pa[i:j], pb[k:l]):
                d = tokdiff(a, b)
                if d and all(not (set(u + v) - INTY - {'', 'unsigned', 'signed', 'const'}) for u, v in d):
                    r.add('pre_type')
        if re.search(r'\[ *\w+ *\] *;', ta + tb) or re.search(r'\bpad|\b_\w*\d+\s*;', ta + tb):
            r.add('pre_layout')
        if ta.count('{') != tb.count('{') or 'struct' in A ^ B or 'class' in A ^ B:
            r.add('pre_newtype')
    return r or ({'pre_other'} if pa != pb else set())


def classify(a, b):
    """labels for a pair of (pre, sig, lines) normal forms, and sizes"""
    L = collections.Counter()
    pa, sa, la = a
    pb, sb, lb = b
    for k in pre_kinds(pa, pb):
        L[k] += 1
    if sa != sb:
        d = tokdiff(sa, sb)
        xs = {x for u, v in d for x in u + v}
        if xs & CONV:
            L['sig_conv'] += 1
        if xs & INTY:
            L['sig_type'] += 1
        if not xs & (CONV | INTY):
            L['sig_other'] += 1
    if collections.Counter(la) == collections.Counter(lb) and la != lb:
        mv = [x for x in la if x in set(la) and la.index(x) != lb.index(x)]
        L['decl_order' if all(isdecl(x) for x in mv) else 'stmt_order'] += 1
        return L, 0
    sm = difflib.SequenceMatcher(None, la, lb, autojunk=False)
    dels, ins = [], []
    for t, i, j, k, l in sm.get_opcodes():
        if t == 'equal':
            continue
        A, B = la[i:j], lb[k:l]
        if t == 'replace':
            # pair lines in order of similarity
            used = set()
            for x in list(A):
                best, bj = None, .55
                for q, y in enumerate(B):
                    if q in used:
                        continue
                    r = difflib.SequenceMatcher(None, x.split(), y.split(), autojunk=False).ratio()
                    if r > bj:
                        best, bj = q, r
                if best is not None:
                    used.add(best)
                    k_ = line_kind(x, B[best])
                    L[k_ or 'line_rewrite'] += 1
                    A.remove(x)
            B = [y for q, y in enumerate(B) if q not in used]
        dels += A
        ins += B
    # moved statements
    ci = collections.Counter(ins)
    d2 = []
    for x in dels:
        if ci[x] > 0:
            ci[x] -= 1
            L['decl_move' if isdecl(x) else 'stmt_move'] += 1
        else:
            d2.append(x)
    ins2 = list(ci.elements())
    txtA, txtB = ' '.join(la), ' '.join(lb)
    cnt = lambda s, w: len(re.findall(r'(?<!\w)%s(?!\w)' % re.escape(w), s))
    def dif(w):
        return cnt(txtB, w) - cnt(txtA, w)
    if dif('goto') or any(re.match(r'\w+ :$', x) and 'case' not in x for x in d2 + ins2):
        L['goto_label'] += 1
    if dif('return'):
        L['return_count'] += 1
    if dif('switch') or dif('case'):
        L['switch'] += 1
    for w in ('for', 'while', 'do'):
        if dif(w):
            L['loop_form'] += 1
            break
    if dif('else') and not dif('if'):
        L['else_guard'] += 1
    if dif('if') or txtA.count('||') != txtB.count('||') or txtA.count('&&') != txtB.count('&&'):
        L['cond_struct'] += 1
    if '?' in txtA + txtB and txtA.count('?') != txtB.count('?'):
        L['ternary'] += 1
    # added/removed plain declaration with an initialiser used later
    for side, xs, other, lab in ((ins2, lb, la, 'local_add'), (d2, la, lb, 'local_del')):
        for x in side:
            m = re.match(r'.*?(v\d+|[A-Za-z_]\w*) = (.*) ;$', x)
            if m and isdecl(x):
                L[lab] += 1
            elif isdecl(x):
                L[lab + '_noinit'] += 1
    rest = [x for x in d2 + ins2 if not isdecl(x) and x not in ('{', '}', 'else') and not re.match(r'\w+ :$', x)]
    # statement lines added or deleted that are not explained by structure
    if rest:
        L['stmts_changed'] += 1
    return L, len(rest)
