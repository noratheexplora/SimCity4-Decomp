"""Prototype moves for the pattern study. Same contract as prm.py: f(ctx, root) -> True if changed.
root = ['b', stmts, {'pre':..., 'sig':...}]. Only ordinary C++ is produced; the score judges the result."""
import copy, os, re, struct, sys
from prm import (blocks_of, block_of, split_top, simple_cmp, strip_parens, negate, match_brace, parse_block, show,
                 ends_return, NOTVAR, FLIP, stmt_text, mv_swap, mv_flip_cmp, mv_cond_form, mv_invert_if, mv_guard, mv_split_cond,
                 mv_local_copy, mv_inline_temp, mv_decl_form)

SMALL = ['int', 'unsigned', 'char', 'signed char', 'unsigned char', 'short', 'unsigned short', 'long', 'bool']
LOCAL_DECL = re.compile(r'^((?:const\s+)?(?:unsigned\s+|signed\s+)?[A-Za-z_][\w:]*(?:\s+(?:int|char|short|long))?)\s*([*&\s]*)\b([A-Za-z_]\w*)\s*(=.*)?;$', re.S)
NOTTYPE = {'return', 'goto', 'delete', 'case', 'else', 'new', 'throw', 'break', 'continue'}


def local_decl(s):
    m = LOCAL_DECL.match(s)
    if m and m.group(1).split()[0] not in NOTTYPE:
        return m
    return None


def names_of(root):
    """parameters and locals"""
    out = []
    sig = root[2]['sig']
    p = sig.find('(')
    if p >= 0:
        for a in split_top(sig[p + 1:sig.rfind(')')], [','])[0]:
            m = re.search(r'([A-Za-z_]\w*)\s*$', a)
            if m and m.group(1) not in NOTVAR:
                out.append(m.group(1))
    for n in blocks_of(root):
        if n[0] == 's':
            m = local_decl(n[1])
            if m:
                out.append(m.group(3))
    return out


# ---- preamble: layout and vtable. Blind versions; a diff-guided version would read the wanted offset from the diff.
PADRE = re.compile(r'\b(char|unsigned char|int|short|unsigned|void\s*\*)\s+([A-Za-z_]\w*)\s*\[\s*([^\]]+?)\s*\]\s*;')


def mv_pad(c, root):
    """resize a padding array (keeps or does not keep the offsets after the next pad)"""
    x = root[2]
    ms = list(PADRE.finditer(x['pre']))
    if not ms:
        return mv_pad_ins(c, root)
    k = c.rng.randrange(len(ms))
    m = ms[k]
    unit = {'char': 1, 'unsigned char': 1, 'short': 2}.get(m.group(1), 4)
    d = c.rng.choice([4, 4, 8, -4, -4, -8, 12, -12, 1, -1, 2, -2]) // unit if unit < 4 else c.rng.choice([1, -1, 1, -1, 2, -2, 3, -3])
    if d == 0:
        return False
    keep = c.rng.random() < .5 and k + 1 < len(ms) and {'char': 1, 'unsigned char': 1, 'short': 2}.get(ms[k + 1].group(1), 4) == unit
    pre = x['pre']
    if keep:
        n = ms[k + 1]
        pre = pre[:n.start(3)] + '(%s)%+d' % (n.group(3), -d) + pre[n.end(3):]
    pre = pre[:m.start(3)] + '(%s)%+d' % (m.group(3), d) + pre[m.end(3):]
    x['pre'] = pre
    return True


def mv_pad_ins(c, root):
    """insert or drop one int before a data member of a struct in the preamble"""
    x = root[2]
    ms = list(re.finditer(r'(?<=[{;])\s*((?:unsigned\s+)?(?:int|char|short|float|bool|long|void\s*\*|[A-Z]\w*\s*\*)\s*\*?\s*[A-Za-z_]\w*\s*;)', x['pre']))
    if not ms:
        return False
    m = c.rng.choice(ms)
    c.fresh += 1
    x['pre'] = x['pre'][:m.start(1)] + 'int pi_%d; ' % c.fresh + x['pre'][m.start(1):]
    return True


def mv_vslot(c, root):
    """shift a virtual: add or drop a dummy virtual before one"""
    x = root[2]
    ms = list(re.finditer(r'\bvirtual\b[^;{}]*\([^;{}]*\)[^;{}]*;', x['pre']))
    if not ms:
        return False
    m = c.rng.choice(ms)
    if c.rng.random() < .35 and re.fullmatch(r'virtual\s+void\s+\w*\d+\s*\(\s*\)\s*;', m.group(0)):
        x['pre'] = x['pre'][:m.start()] + x['pre'][m.end():]
        return True
    c.fresh += 1
    x['pre'] = x['pre'][:m.start()] + 'virtual void vd_%d(); ' % c.fresh + x['pre'][m.start():]
    return True


# ---- conventions and signatures
PROTO = re.compile(r'(?<![\w:])((?:static\s+|virtual\s+|extern\s+(?:"C"\s*)?)*)((?:const\s+)?(?:unsigned\s+)?[A-Za-z_]\w*(?:\s*\*+)?)\s+((?:__\w+\s+)?)([A-Za-z_]\w*)\s*\(([^()]*)\)\s*(const\s*)?;')
RESERVED = {'return', 'else', 'delete', 'goto', 'new', 'typedef', 'throw', 'case'}


def protos(pre):
    return [m for m in PROTO.finditer(pre) if m.group(2).split()[0] not in RESERVED and 'virtual' not in m.group(1)]


def mv_conv(c, root):
    """calling convention of a declared callee or of this function"""
    x = root[2]
    ms = protos(x['pre'])
    if c.rng.random() < .15:
        s = x['sig']
        m = re.search(r'\b(__stdcall|__cdecl|__fastcall|__thiscall)\b', s)
        new = c.rng.choice(['__stdcall', '__cdecl', '__fastcall', ''])
        if m:
            x['sig'] = s[:m.start()] + new + s[m.end():]
            return True
        m = re.match(r'(.*?)([A-Za-z_][\w:~]*\s*\()', s, re.S)
        if m and new:
            x['sig'] = m.group(1) + new + ' ' + m.group(2) + s[m.end():]
            return True
        return False
    if not ms:
        return False
    m = c.rng.choice(ms)
    cur = m.group(3).strip()
    new = c.rng.choice([k for k in ('__stdcall', '__cdecl', '__fastcall', '') if k != cur])
    st = m.group(1)
    if c.rng.random() < .3:
        st = '' if 'static' in st else st + 'static ' if not st.startswith('extern') else st
    rep = '%s%s %s%s(%s)%s;' % (st, m.group(2), new + ' ' if new else '', m.group(4), m.group(5), (' ' + m.group(6).strip()) if m.group(6) and 'static' not in st else '')
    x['pre'] = x['pre'][:m.start()] + rep + x['pre'][m.end():]
    return True


def own_name(sig):
    m = re.search(r'([A-Za-z_~]\w*)\s*\([^()]*\)\s*(const\s*)?$', sig.strip(), re.S)
    return m.group(1) if m else None


def mv_param_add(c, root):
    """this function gets one more or one fewer trailing stack argument (ret N); member declaration follows"""
    x = root[2]
    sig = x['sig'].rstrip()
    nm = own_name(sig)
    if not nm:
        return False
    declre = re.compile(r'\b%s\s*\(([^()]*)\)' % re.escape(nm))
    d = declre.search(x['pre'])
    m = re.search(r'\(([^()]*)\)\s*(const\s*)?$', sig)
    if not m:
        return False
    ps = [a for a in split_top(m.group(1), [','])[0] if a and a != 'void']
    dp = [a for a in split_top(d.group(1), [','])[0] if a and a != 'void'] if d else None
    if c.rng.random() < .5 and ps:
        last = re.search(r'([A-Za-z_]\w*)\s*$', ps[-1])
        if last and re.search(r'\b%s\b' % last.group(1), ''.join(show(n) for n in root[1])):
            return False
        ps.pop()
        if dp:
            dp.pop()
    else:
        c.fresh += 1
        ps.append('int u_%d' % c.fresh)
        if dp is not None:
            dp.append('int')
    x['sig'] = sig[:m.start(1)] + ', '.join(ps) + sig[m.end(1):] + '\n'
    if d:
        x['pre'] = x['pre'][:d.start(1)] + ', '.join(dp) + x['pre'][d.end(1):]
    return True


def mv_param_type(c, root):
    """type of a parameter of this function (declaration in the preamble follows)"""
    x = root[2]
    sig = x['sig'].rstrip()
    m = re.search(r'\(([^()]*)\)\s*(const\s*)?$', sig)
    if not m:
        return False
    ps = split_top(m.group(1), [','])[0]
    idx = [i for i, a in enumerate(ps) if re.match(r'(unsigned\s+\w+|signed\s+\w+|int|unsigned|char|short|long|bool)\s+[A-Za-z_]\w*\s*$', a)]
    if not idx:
        return False
    i = c.rng.choice(idx)
    a = re.match(r'(unsigned\s+\w+|signed\s+\w+|int|unsigned|char|short|long|bool)(\s+[A-Za-z_]\w*\s*)$', ps[i])
    new = c.rng.choice([t for t in SMALL if t != a.group(1)])
    ps[i] = new + a.group(2)
    nm = own_name(sig)
    d = re.search(r'\b%s\s*\(([^()]*)\)' % re.escape(nm or '@@'), x['pre'])
    if d:
        dp = split_top(d.group(1), [','])[0]
        if i < len(dp):
            dp[i] = re.sub(r'^(unsigned\s+\w+|signed\s+\w+|int|unsigned|char|short|long|bool)\b', new, dp[i])
            x['pre'] = x['pre'][:d.start(1)] + ', '.join(dp) + x['pre'][d.end(1):]
    x['sig'] = sig[:m.start(1)] + ', '.join(ps) + sig[m.end(1):] + '\n'
    return True


# ---- inline bodies in the preamble: prm.py never touches them
INNER = None


def mv_inline_body(c, root):
    """one body move inside an inline member defined in the preamble"""
    x = root[2]
    pre = x['pre']
    spots, i = [], 0
    rx = re.compile(r'\)\s*(?:const\s*)?\{')
    while True:
        m = rx.search(pre, i)
        if not m:
            break
        o = m.end() - 1
        e = match_brace(pre, o)
        if e < 0:
            break
        # the word before the matching '('
        spots.append((o, e))
        i = e + 1
    spots = [s for s in spots if s[1] - s[0] > 12]
    if not spots:
        return False
    o, e = c.rng.choice(spots)
    try:
        sub = ['b', parse_block(pre[o + 1:e]), {'pre': '', 'sig': ''}]
    except Exception:
        return False
    fn = c.rng.choice([mv_swap, mv_flip_cmp, mv_cond_form, mv_invert_if, mv_guard, mv_split_cond, mv_local_copy, mv_decl_form])
    if not fn(c, sub):
        return False
    x['pre'] = pre[:o + 1] + ' '.join(show(n, ' ').replace('\n', ' ') for n in sub[1]) + pre[e:]
    return True


# ---- wrong or different variable
def mv_ident(c, root):
    """use another local or parameter in one place (a draft that read the wrong variable)"""
    ns = list(dict.fromkeys(names_of(root)))
    if len(ns) < 2:
        return False
    rx = re.compile(r'(?<![\w.>])(%s)(?![\w])' % '|'.join(re.escape(n) for n in ns))
    cands = []
    for n in blocks_of(root):
        if n[0] in ('s', 'if', 'while', 'sw', 'for', 'do'):
            t = n[2] if n[0] == 'do' else n[1]
            if n[0] == 's' and local_decl(t) and '=' not in t:
                continue
            for m in rx.finditer(t):
                cands.append((n, m))
    if not cands:
        return False
    n, m = c.rng.choice(cands)
    new = c.rng.choice([x for x in ns if x != m.group(1)])
    i = 2 if n[0] == 'do' else 1
    n[i] = n[i][:m.start()] + new + n[i][m.end():]
    return True


# ---- expressions
def mv_chain(c, root):
    """a = b = 0; <-> a = 0; b = 0; (either order)"""
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] != 's':
                continue
            p = split_top(s[1].rstrip(';'), ['='])[0]
            if len(p) >= 3 and all(p) and not local_decl(s[1]):
                cands.append((b, i, p, 0))
            if i + 1 < len(b[1]) and b[1][i + 1][0] == 's':
                q = split_top(b[1][i + 1][1].rstrip(';'), ['='])[0]
                if len(p) == 2 and len(q) == 2 and p[1] == q[1] and p[0] and q[0] and not local_decl(s[1]) and not local_decl(b[1][i + 1][1]):
                    cands.append((b, i, p + q, 1))
    if not cands:
        return False
    b, i, p, k = c.rng.choice(cands)
    if k:
        b[1][i:i + 2] = [['s', '%s = %s = %s;' % (p[0], p[2], p[1])]]
        return True
    ns = [['s', '%s = %s;' % (x, p[-1])] for x in p[:-1]]
    if c.rng.random() < .5:
        ns.reverse()
    b[1][i:i + 1] = ns
    return True


def mv_init(c, root):
    """T x; <-> T x = 0;"""
    ns = []
    for n in blocks_of(root):
        if n[0] == 's':
            m = local_decl(n[1])
            if m and m.group(3) not in NOTVAR:
                ns.append((n, m))
    if not ns:
        return False
    n, m = c.rng.choice(ns)
    if m.group(4):
        if re.fullmatch(r'=\s*(0|false|0\.0f?)\s*', m.group(4)):
            n[1] = '%s %s%s;' % (m.group(1), m.group(2), m.group(3))
            return True
        return False
    n[1] = '%s %s%s = 0;' % (m.group(1), m.group(2), m.group(3))
    return True


def mv_cast(c, root):
    """add or drop a width or signedness cast: on one side of a comparison or a shift, or on the right of an assignment"""
    ns = [n for n in blocks_of(root) if n[0] in ('s', 'if', 'while', 'do')]
    if not ns:
        return False
    n = c.rng.choice(ns)
    i = 2 if n[0] == 'do' else 1
    t = n[i]
    rc = re.search(r'\((unsigned|int|char|short|signed char|unsigned char|unsigned short|float|double|bool)\)\s*', t)
    if rc and c.rng.random() < .3:
        n[i] = t[:rc.start()] + t[rc.end():]
        return True
    ty = c.rng.choice(['unsigned', 'int', 'char', 'unsigned char', 'short', 'unsigned short', 'signed char'])
    if n[0] != 's':
        p, o = split_top(t, ['&&', '||'])
        k = c.rng.randrange(len(p))
        m = simple_cmp(strip_parens(p[k]))
        if not m:
            return False
        ty = c.rng.choice(['unsigned', 'int'])
        p[k] = '(%s)(%s) %s %s' % (ty, m[0], m[1], m[2]) if c.rng.random() < .7 else '%s %s (%s)(%s)' % (m[0], m[1], ty, m[2])
        s = p[0]
        for a, b in zip(o, p[1:]):
            s += ' %s %s' % (a, b)
        n[i] = s
        return True
    m = re.fullmatch(r'(.*?[^=!<>+\-*/&|^]=\s*)([^=;]+);', t, re.S)
    if m:
        if '>>' in m.group(2) and c.rng.random() < .5:
            q = m.group(2).split('>>', 1)
            n[1] = '%s(%s)(%s) >> %s;' % (m.group(1), c.rng.choice(['unsigned', 'int']), q[0].strip(), q[1].strip())
            return True
        n[1] = '%s(%s)(%s);' % (m.group(1), ty, m.group(2))
        return True
    return False


def mv_small_type(c, root):
    """a local's type among the small integer types (prm's type_local has no signed/unsigned char or short)"""
    ns = []
    for n in blocks_of(root):
        if n[0] == 's':
            m = re.match(r'(unsigned\s+char|signed\s+char|unsigned\s+short|unsigned\s+int|unsigned|char|short|int|long|bool)\s+[A-Za-z_*]', n[1])
            if m and not n[1].startswith(('return', 'goto')):
                ns.append((n, m))
    if not ns:
        return False
    n, m = c.rng.choice(ns)
    cur = ' '.join(m.group(1).split())
    n[1] = c.rng.choice([t for t in SMALL if t != cur]) + n[1][m.end(1):]
    return True


def mv_float(c, root):
    """float literal form: 1.0f <-> 1.0; 0 <-> 0.0f"""
    ns = [n for n in blocks_of(root) if n[0] in ('s', 'if', 'while')]
    cands = []
    for n in ns:
        for m in re.finditer(r'(?<![\w.])(\d+\.\d*(?:[eE][-+]?\d+)?)(f?)(?![\w.])', n[1]):
            cands.append((n, m))
    if not cands:
        return False
    n, m = c.rng.choice(cands)
    n[1] = n[1][:m.start()] + m.group(1) + ('' if m.group(2) else 'f') + n[1][m.end():]
    return True


_img = None


def _read_float(va, size):
    global _img
    if _img is None:
        sys.path.insert(0, 'tools')
        from objmatch import load_pe
        _img = load_pe(os.path.join('work', 'reference.exe'))
    data, base, secs = _img
    rva = va - base
    for _, vs, vsz, rawp, rawsz, _ in secs:
        if vs <= rva < vs + vsz:
            o = rawp + rva - vs
            return struct.unpack('<f' if size == 4 else '<d', data[o:o + size])[0]
    return None


def mv_extern_lit(c, root):
    """extern const float DAT_x -> its literal value, read from the binary"""
    x = root[2]
    body = ' '.join(stmt_text(n) for n in blocks_of(root))
    ms = list(re.finditer(r'extern\s+(?:const\s+)?(float|double)\s+(DAT_([0-9a-fA-F]{8}))\s*;', x['pre']))
    ms = [m for m in ms if m.group(2) in body]
    if not ms:
        return False
    m = c.rng.choice(ms)
    v = _read_float(int(m.group(3), 16), 4 if m.group(1) == 'float' else 8)
    if v is None or v != v:
        return False
    lit = repr(float('%.9g' % v) if m.group(1) == 'float' else v) + ('f' if m.group(1) == 'float' else '')
    if 'e' in lit or 'inf' in lit:
        return False
    rx = re.compile(r'\b%s\b' % m.group(2))
    for n in blocks_of(root):
        if n[0] in ('s', 'if', 'while', 'sw', 'for'):
            n[1] = rx.sub(lit, n[1])
        elif n[0] == 'do':
            n[2] = rx.sub(lit, n[2])
    return True


def mv_vol_read(c, root):
    """T x = e;  <->  T x = *(T volatile*)&e;  (forces the load where it is written)"""
    ns = []
    for n in blocks_of(root):
        if n[0] == 's':
            m = local_decl(n[1])
            if m and m.group(4) and '&' not in m.group(2):
                ns.append((n, m))
    if not ns:
        return False
    n, m = c.rng.choice(ns)
    e = m.group(4)[1:].strip()
    t = (m.group(1) + ' ' + m.group(2)).strip()
    v = re.fullmatch(r'\*\s*\(.*volatile\s*\*\)\s*&\s*(.+)', e, re.S)
    if v:
        n[1] = '%s %s = %s;' % (t, m.group(3), v.group(1))
    elif re.fullmatch(r'[\w.\->\[\]]+', e) and not e[0].isdigit():
        n[1] = '%s %s = *(%s volatile*)&%s;' % (t, m.group(3), t, e)
    else:
        return False
    return True


def mv_commute2(c, root):
    """a OP b -> b OP a inside a condition, a return or a call argument (prm's commute only sees 'x = a OP b;' without ->)"""
    ns = [n for n in blocks_of(root) if n[0] in ('s', 'if', 'while')]
    cands = []
    for n in ns:
        t = n[1]
        for m in re.finditer(r'([A-Za-z_][\w.\->\[\]]*)\s*([+*&|^])\s*([A-Za-z_0-9][\w.\->\[\]]*)(?![\w(])', t):
            if t[m.start(2) - 1:m.start(2) + 1] in ('&&', '||') or t[m.start(2):m.start(2) + 2] in ('&&', '||', '++', '+=', '*=', '&=', '|=', '^='):
                continue
            cands.append((n, m))
    if not cands:
        return False
    n, m = c.rng.choice(cands)
    n[1] = n[1][:m.start()] + '%s %s %s' % (m.group(3), m.group(2), m.group(1)) + n[1][m.end():]
    return True


def mv_term(c, root):
    """one conjunct: !(a < b) <-> a >= b, and exchange two terms of && or ||"""
    ns = [n for n in blocks_of(root) if n[0] in ('if', 'while')]
    if not ns:
        return False
    n = c.rng.choice(ns)
    for op in ('&&', '||'):
        p, o = split_top(n[1], [op])
        if len(p) > 1:
            break
    if c.rng.random() < .3 and len(p) > 1:
        i = c.rng.randrange(len(p) - 1)
        p[i], p[i + 1] = p[i + 1], p[i]
    else:
        k = c.rng.randrange(len(p))
        x = p[k].strip()
        m = re.fullmatch(r'!\s*\((.*)\)', x, re.S)
        if m and match_brace(x, x.index('('), '(', ')') == len(x) - 1:
            p[k] = negate(m.group(1))
        elif simple_cmp(strip_parens(x)):
            p[k] = '!(' + negate(x) + ')'
        else:
            return False
    n[1] = (' %s ' % o[0]).join(p) if o else p[0]
    return True


# ---- control flow
def mv_shared_exit(c, root):
    """every return becomes assign + goto a single exit at the end"""
    rets = [n for n in blocks_of(root) if n[0] == 's' and re.match(r'return\b', n[1])]
    if len(rets) < 2:
        return False
    c.fresh += 1
    lab, r = 'x_%d' % c.fresh, 'rv_%d' % c.fresh
    void = c.ret in (None, 'void')
    for n in rets:
        e = n[1][6:].rstrip(';').strip()
        body = ([] if void or not e else [['s', '%s = %s;' % (r, e)]]) + [['s', 'goto %s;' % lab]]
        n[:] = ['b', body]
    if root[1] and root[1][-1][0] == 'b' and len(root[1][-1][1]) == 1:
        root[1][-1:] = root[1][-1][1]
    root[1].append(['s', lab + ':'])
    root[1].append(['s', 'return;' if void else 'return %s;' % r])
    if not void:
        root[1].insert(0, ['s', '%s %s;' % (c.ret, r)])
    return True


def mv_decl_move(c, root):
    """move a declaration anywhere earlier or later: to the top of its block, or just before its first use"""
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] == 's':
                m = local_decl(s[1])
                if m:
                    cands.append((b, i, m))
    if not cands:
        return False
    b, i, m = c.rng.choice(cands)
    s = b[1].pop(i)
    rx = re.compile(r'\b%s\b' % re.escape(m.group(3)))
    first = next((k for k, x in enumerate(b[1]) if rx.search(show(x))), len(b[1]))
    if c.rng.random() < .5 and first != i:
        b[1].insert(first, s)
        return True
    if i == 0:
        b[1].insert(first, s)
        return first != 0
    # after the last leading guard / at the top
    b[1].insert(0, s)
    return True


def mv_loop2(c, root):
    """count-down loop, while <-> for, do-if back to while, cached loop bound"""
    cands = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        for i, s in enumerate(b[1]):
            if s[0] == 'for':
                p = split_top(s[1], [';'])[0]
                if len(p) == 3:
                    cands.append((b, i, 'down', p))
                    cands.append((b, i, 'bound', p))
            elif s[0] == 'if' and s[3] is None:
                d = s[2]
                if d[0] == 'b' and len(d[1]) == 1:
                    d = d[1][0]
                if d[0] == 'do':
                    cands.append((b, i, 'undo', d))
            elif s[0] == 'while' and block_of(s[2])[1]:
                cands.append((b, i, 'for', None))
    if not cands:
        return False
    b, i, k, p = c.rng.choice(cands)
    s = b[1][i]
    if k == 'undo':
        b[1][i] = ['while', p[2], p[1]]
        return True
    if k == 'for':
        body = block_of(s[2])[1]
        last = body[-1]
        if last[0] != 's' or re.match(r'(return|break|goto|continue)\b', last[1]):
            return False
        b[1][i] = ['for', '; %s; %s' % (s[1], last[1].rstrip(';')), ['b', body[:-1]]]
        return True
    init, t, u = p
    m = simple_cmp(t)
    if not m:
        return False
    if k == 'bound':
        lim = m[2]
        if re.fullmatch(r'[\d.]+|0x\w+', lim):
            return False
        c.fresh += 1
        e = 'e_%d' % c.fresh
        tt = re.match(r'\s*((?:unsigned\s+)?\w+\s*\**)\s*\w+\s*=', init)
        ty = (tt.group(1) if tt else 'int').strip()
        b[1][i:i + 1] = [['s', '%s %s = %s;' % (ty, e, lim)], ['for', '%s; %s %s %s; %s' % (init, m[0], m[1], e, u), s[2]]]
        return True
    # down: the counter must not be used in the body
    iv = re.search(r'([A-Za-z_]\w*)\s*=\s*0\b', init)
    if not iv or m[1] not in ('<', '!=') or re.search(r'\b%s\b' % iv.group(1), ''.join(show(x) for x in block_of(s[2])[1])):
        return False
    c.fresh += 1
    n = 'n_%d' % c.fresh
    r = c.rng.random()
    decl = ['s', 'int %s = %s;' % (n, m[2])]
    body = block_of(s[2])
    if r < .5:
        b[1][i:i + 1] = [decl, ['if', n + ' > 0' if r < .25 else n, ['b', [['do', body, '--%s' % n]]], None]]
    else:
        b[1][i:i + 1] = [decl, ['while', '%s--' % n if r < .75 else '%s > 0' % n, body]]
    return True


def mv_switch(c, root):
    """if (x == A) .. else if (x == B) .. else ..  -> switch (x)  (also a run of guarded returns)"""
    bs = [n for n in blocks_of(root) if n[0] == 'b']
    for b in c.rng.sample(bs, len(bs)):
        for i, s in enumerate(b[1]):
            if s[0] != 'if':
                continue
            arms, cur, var = [], s, None
            while cur is not None and cur[0] == 'if':
                m = simple_cmp(strip_parens(cur[1]))
                if not m or m[1] != '==':
                    break
                if var is None:
                    var = m[0]
                if m[0] != var:
                    break
                arms.append((m[2], cur[2]))
                cur = cur[3]
                if cur is not None and cur[0] == 'b' and len(cur[1]) == 1 and cur[1][0][0] == 'if':
                    cur = cur[1][0]
            if len(arms) < 2:
                continue
            items = []
            for k, a in arms:
                items.append(['s', 'case %s:' % k])
                items += block_of(a)[1]
                if not ends_return(a):
                    items.append(['s', 'break;'])
            if cur is not None:
                items.append(['s', 'default:'])
                items += block_of(cur)[1]
            b[1][i] = ['sw', var, ['b', items]]
            return True
    return False



def mv_guard_swap(c, root):
    """if (x) { A; return; } rest-that-returns  ->  if (!x) { rest } A; return;  (which path comes first; and back)"""
    cands = []
    for b in blocks_of(root):
        if b[0] != 'b':
            continue
        for i, s in enumerate(b[1]):
            if s[0] == 'if' and s[3] is None and ends_return(s[2]) and i + 1 < len(b[1]) and ends_return(b[1][-1]):
                cands.append((b, i))
    if not cands:
        return False
    b, i = c.rng.choice(cands)
    s = b[1][i]
    rest = b[1][i + 1:]
    b[1][i:] = [['if', negate(s[1]), ['b', rest], None]] + block_of(s[2])[1]
    return True


CHAIN = re.compile(r'(?<![\w.>])((?:this->)?[A-Za-z_]\w*(?:\[[^\]]*\])?(?:(?:->|\.)[A-Za-z_]\w*(?:\[[^\]]*\])?)+)(?!\s*\()(?![\w])')


def mv_sub_temp(c, root):
    """T t = chain-or-cast; before a statement: longer member chains, &a[i] and (float)expr, which local_copy cannot name"""
    bs = [n for n in blocks_of(root) if n[0] == 'b' and n[1]]
    cands = []
    for b in bs:
        for i, s in enumerate(b[1]):
            if s[0] not in ('s', 'if', 'while', 'sw'):
                continue
            t = s[1]
            for m in CHAIN.finditer(t):
                tail = re.search(r'([A-Za-z_]\w*)(?:\[[^\]]*\])?$', m.group(1)).group(1)
                ty = c.types.get(tail)
                if ty and ty not in NOTVAR:
                    cands.append((b, i, m.group(1), ty + ('' if '[' not in m.group(1) else '')))
            for m in re.finditer(r'&\s*([A-Za-z_]\w*)\s*\[[^\]]*\]', t):
                ty = c.types.get(m.group(1))
                if ty:
                    cands.append((b, i, m.group(0), ty.rstrip(' *') + ' *'))
            for m in re.finditer(r'\((float|double)\)\s*[\w.\->]+(?:\s*[*/+\-]\s*[\w.\->]+)*(?:\(\))?', t):
                cands.append((b, i, m.group(0), m.group(1)))
    if not cands:
        return False
    b, i, e, ty = c.rng.choice(cands)
    c.fresh += 1
    v = 's_%d' % c.fresh
    n = b[1][i]
    n[1] = n[1].replace(e, v)
    b[1].insert(i, ['s', '%s %s = %s;' % (ty, v, e)])
    return True


NEW = {'guard_swap': (mv_guard_swap, 3), 'sub_temp': (mv_sub_temp, 3),'pad': (mv_pad, 3), 'pad_ins': (mv_pad_ins, 1), 'vslot': (mv_vslot, 2), 'conv': (mv_conv, 3), 'param_add': (mv_param_add, 2),
       'param_type': (mv_param_type, 2), 'inline_body': (mv_inline_body, 4), 'ident': (mv_ident, 2), 'chain': (mv_chain, 2),
       'init': (mv_init, 2), 'cast': (mv_cast, 3), 'small_type': (mv_small_type, 2), 'float': (mv_float, 2), 'extern_lit': (mv_extern_lit, 2),
       'vol_read': (mv_vol_read, 2), 'commute2': (mv_commute2, 2), 'term': (mv_term, 2), 'shared_exit': (mv_shared_exit, 2),
       'decl_move': (mv_decl_move, 3), 'loop2': (mv_loop2, 2), 'switch': (mv_switch, 1)}
