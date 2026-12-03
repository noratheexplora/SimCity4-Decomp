"""sibxfer: zero-token template -> sibling source transfer (gm1560, 22 Nov).

A "template" is a function we match byte for byte; its "sibling" is an unmatched function whose
original code is the same or similar (work/gx/prop_v9c.tsv: target, size, status, tier, template, file).
For each pair this tool
  1. copies the template's whole source file (reconstruction/src/... or dec/...), adding the flags line its
     directory implies (src/o1 -> '// flags: o1', ...);
  2. disassembles both ORIGINALS (work/gx/compactdis.py), aligns them (zip when the instruction
     counts agree, else difflib on mnemonics; only 'equal' runs are used) and collects operand pairs:
     addresses (call/jump targets, globals; >= 0x400000) and literals (immediates, displacements,
     float constants from the ';' notes, pushed strings);
  3. keeps the unambiguous ones (a template value that always maps to one other target value and
     never to itself) and applies them to the text: the template VA -> target VA and the address map
     everywhere (FUN_/DAT_ names, code_seg, @place, 0x comments; one regex pass, so no chaining),
     literals only inside the template's code_seg block;
  4. writes one //@@ round file per level and grades it with `bt.py apply 1560 <round>` (bt keeps the
     best attempt per function in dec/gm1560_<VA>.cpp and work/gm1560_log.tsv, keep.py on matches).
Levels: a = rebind + addresses only, b = a + integer literals (value+-1/2 switch shifts; per-site
order when a value maps differently at different places), c = b + floats and strings,
d = c + struct layout (pad inserted/shrunk before the member at a moved [reg+X], verified on the
recomputed layout of the owned _s<VA> struct), e = d + vtable slots (call the method already at the
new slot when its signature agrees, else Fill<N> or padding virtuals). Functions already matched in
work/gm1560_log.tsv are never regraded (their _m files may be queued). A MATCH that keep.py refuses
gets kfix: dec/gm1560_<VA>_k<n>.cpp with the other code_seg blocks turned into declarations
('decl') or inline definitions plus a select-any anchor ('inline'), then keep.py on it.

  python work/gx/sibxfer.py pairs <sel.tsv> [levels]   build + grade the pairs in sel.tsv (prop format;
                                                         default levels abcde)
  python work/gx/sibxfer.py show <TARGET> <TEMPLATE> [level] [--diff]   derived maps (no compile)
  python work/gx/sibxfer.py pick <tiers> <minfz> [n]     print a prop_v9c selection (tiers e.g. regs,mnem)
  python work/gx/sibxfer.py report <sel.tsv>             yield table vs the fndb grade (match/improved/...)
  python work/gx/sibxfer.py compare '<base .out glob>' <new .out>...   per-change table vs a base run
  python work/gx/sibxfer.py causes <sel.tsv>             classify remaining diff hunks
  python work/gx/sibxfer.py kfix <VA>...                 keep.py retry for MATCH files keep refused
No inline asm or byte emission: every candidate is the template's C++ with substituted values.
"""
import csv, difflib, os, re, struct, subprocess, sys
D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(D)
sys.path.insert(0, 'work/gx')
sys.path.insert(0, 'tools')
N = 1560
PROP = 'work/gx/prop_v9c.tsv'
FLAGS = {'o1': '// flags: o1', 'o1eh': '// flags: o1 eh', 'eh': '// flags: eh', 'od': '// flags: od'}
_fndb = None
KEYWORDS = {'std', 'Fill', 'Idx', 'template', 'typename', 'class', 'struct', 'const', 'public', 'private',
            'protected', 'virtual', 'static', 'inline', 'operator', 'new', 'delete', 'this', 'return'}


def fndb():
    global _fndb
    if _fndb is None:
        _fndb = {r['va'].upper(): r for r in csv.DictReader(open('work/bt/gm%d_fndb_before.tsv' % N if os.path.exists('work/bt/gm%d_fndb_before.tsv' % N) else 'work/fndb.tsv', errors='replace'), delimiter='\t')}
    return _fndb


_placed = None


def placed():
    """va -> mangled name of each code chunk reconstruction/decompiled.txt says a source supplies"""
    global _placed
    if _placed is None:
        _placed = {}
        for l in open('reconstruction/decompiled.txt', errors='replace'):
            m = re.match(r'([0-9A-F]{8}) [0-9A-F]+ text\s+#\s+(\S+)', l)
            if m:
                _placed.setdefault(int(m.group(1), 16), m.group(2))
    return _placed


def dis(va, size):
    import compactdis as cd
    out, _ = cd.compact(va, va + size)
    lab, res = {}, []
    for t in out:          # labels -> order of appearance, so both sides compare
        for x in re.findall(r'\bL([0-9A-F]+)\b', t):
            lab.setdefault(x, 'L%d' % len(lab))
        res.append(re.sub(r'\bL([0-9A-F]+)\b', lambda m: lab[m.group(1)], t))
    return res


NUM = re.compile(r'0x[0-9a-f]+|(?<![\w.])\d+(?![\w.])')


def split(t):
    t, _, note = t.partition(' ; ')
    m, _, ops = t.partition(' ')
    return m, ops, note.strip()


def pairs_of(a, b):
    if len(a) == len(b):
        return list(zip(a, b))
    ma, mb = [split(x)[0] for x in a], [split(x)[0] for x in b]
    out = []
    for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, ma, mb, autojunk=False).get_opcodes():
        if op == 'equal':
            out += list(zip(a[i1:i2], b[j1:j2]))
    return out


MEM = re.compile(r'\[([a-z]{3})([+-])(0x[0-9a-f]+|\d+)\]')


def derive(tva, tsize, va, size):
    """-> (maps, aligned fraction). maps: addr/int/float/str (unambiguous value maps), split
    (template callee -> target callees in order), seq (ambiguous int -> target values in order),
    disp (member displacement pairs, [reg+X] -> [reg+Y], reg not esp/ebp), vslot (call [reg+X] pairs)"""
    a, b = dis(tva, tsize), dis(va, size)
    seen, order, iorder, disp, vslot = {}, [], [], [], []
    for x, y in pairs_of(a, b):
        mx, ox, nx = split(x)
        my, oy, ny = split(y)
        # [reg] is [reg+0], so an access that moves to offset 0 or away from it still pairs
        ox, oy = re.sub(r'\[([a-z]{3})\]', r'[\1+0]', ox), re.sub(r'\[([a-z]{3})\]', r'[\1+0]', oy)
        if mx != my or NUM.sub('#', ox) != NUM.sub('#', oy):
            continue
        for (r1, s1, d1), (r2, s2, d2) in zip(MEM.findall(ox), MEM.findall(oy)):
            if r1 == r2 and r1 not in ('esp', 'ebp'):
                p, q = int(d1, 0) * (-1 if s1 == '-' else 1), int(d2, 0) * (-1 if s2 == '-' else 1)
                (vslot if mx == 'call' else disp).append((p, q))
        for p, q in zip(NUM.findall(ox), NUM.findall(oy)):
            p, q = int(p, 0), int(q, 0)
            kind = 'addr' if p >= 0x400000 and q >= 0x400000 else 'int'
            seen.setdefault((kind, p), set()).add(q)
            (order if kind == 'addr' else iorder).append((p, q))
        if nx and ny and nx != ny:
            try:
                seen.setdefault(('float', float(nx)), set()).add(float(ny))
            except ValueError:
                seen.setdefault(('str', nx), set()).add(ny)
    maps = {'addr': {}, 'int': {}, 'float': {}, 'str': {}, 'split': {}, 'seq': {}, 'disp': disp, 'vslot': vslot}
    for (k, p), qs in seen.items():
        if len(qs) == 1 and p not in qs:
            if not (k == 'int' and p == 0):
                maps[k][p] = qs.pop()
        elif k == 'addr' and len(qs) > 1:     # one template callee, several target callees
            maps['split'][p] = [q for x, q in order if x == p]
        elif k == 'int' and len(qs) > 1 and p >= 2:
            maps['seq'][p] = [q for x, q in iorder if x == p]
    frac = len(pairs_of(a, b)) / max(len(a), len(b), 1)
    return maps, frac


# ------------------------------------------------------------------ struct layouts (level d, e)
PRIM = {'char': 1, 'bool': 1, 'short': 2, 'int': 4, 'long': 4, 'float': 4, 'double': 8, '__int64': 8,
        'wchar_t': 2, 'unsigned': 4, 'signed': 4, 'BYTE': 1, 'WORD': 2, 'DWORD': 4, 'uint': 4, 'ushort': 2,
        'uchar': 1, 'u8': 1, 'u16': 2, 'u32': 4, 'u64': 8, 'int8': 1, 'int16': 2, 'int32': 4, 'uint8': 1,
        'uint16': 2, 'uint32': 4, 'size_t': 4, 'HANDLE': 4, 'BOOL': 4}


def _top_split(body):
    """split a struct body at top-level ';' (also after a nested '{...}' member function body)"""
    out, depth, cur, start = [], 0, [], 0
    i = 0
    while i < len(body):
        c = body[i]
        if c in '({[':
            depth += 1
        elif c in ')}]':
            depth -= 1
            if c == '}' and depth == 0:
                out.append((start, i + 1))
                start = i + 1
        elif c == ';' and depth == 0:
            out.append((start, i + 1))
            start = i + 1
        i += 1
    return out


def _params(d):
    """parameter types of a declaration, names dropped: 'f(int a, char *b)' -> ('int', 'char*')"""
    m = re.search(r'\(([^()]*)\)', d)
    out = []
    for p in (m.group(1).split(',') if m and m.group(1).strip() not in ('', 'void') else []):
        p = re.sub(r'=.*', '', p).strip()
        toks = re.findall(r'\w+|[*&]', p)
        if len(toks) > 1 and re.match(r'\w', toks[-1]) and toks[-1] not in ('int', 'char', 'long', 'short', 'float', 'double', 'bool', 'unsigned'):
            toks = toks[:-1]
        out.append(''.join(x if x in '*&' else ' ' + x for x in toks).strip())
    return tuple(out)


def structs(t):
    """name -> dict(start, end (of body text), base, members [(off, size, pos, name, decl)], size, align,
    slots [(slot, name, pos)], vptr). Members whose type is unknown make the layout None."""
    code = re.sub(r'//[^\n]*', lambda m: ' ' * len(m.group(0)), t)
    code = re.sub(r'/\*.*?\*/', lambda m: ' ' * len(m.group(0)), code, flags=re.S)
    res = {}
    for m in re.finditer(r'\b(?:struct|class)\s+(\w+)\s*(?::\s*([^{;]*))?\{', code):
        nm, base = m.group(1), (m.group(2) or '').strip()
        s = m.end()
        depth, e = 1, s
        while e < len(code) and depth:
            depth += {'{': 1, '}': -1}.get(code[e], 0)
            e += 1
        body = code[s:e - 1]
        info = {'start': s, 'end': e - 1, 'members': [], 'slots': [], 'ok': True, 'fill': None}
        off, align, slot, vptr = 0, 1, 0, False
        if base:
            b0 = re.sub(r'^(public|private|protected|virtual)\s+', '', base.split(',')[0].strip())
            fm = re.match(r'Fill\s*<\s*(\d+)\s*>$', b0)
            if fm:
                slot, vptr, off, align = int(fm.group(1)), True, 4, 4
                info['fill'] = (m.start(2) + base.index('Fill'), int(fm.group(1)))
            elif b0 in res and res[b0]['ok']:
                bi = res[b0]
                off, align, slot, vptr = bi['size'], bi['align'], len(bi['slots']) + bi.get('slot0', 0), bi['vptr']
                info['slots'] = list(bi['slots'])
                info['slot0'] = bi.get('slot0', 0)
            else:
                info['ok'] = False
        own_virtual = False
        for a, z in _top_split(body):
            d = body[a:z].strip().rstrip(';').strip()
            d = re.sub(r'^(public|private|protected)\s*:\s*', '', d)
            pos = s + a + (len(body[a:z]) - len(body[a:z].lstrip()))
            if not d:
                continue
            for vm in re.finditer(r'\bV(1|4|16)\b', d) if re.match(r'(V(1|4|16)\b\s*)+', d) else ():
                own_virtual = True
            if re.match(r'(V(1|4|16)\b\s*)+', d):    # vslot macros (V1/V4/V16 padding virtuals)
                for vm in re.finditer(r'\bV(1|4|16)\b', d):
                    slot += int(vm.group(1))
                d = re.sub(r'^(V(1|4|16)\b\s*)+', '', d).strip()
                pos = t.find(d, pos) if d else pos
                if not d:
                    continue
            if d.startswith('virtual'):
                own_virtual = True
                fn = re.search(r'(~?\w+)\s*\(', d)
                info['slots'].append((slot, fn.group(1) if fn else '?', pos, (_params(d), re.sub(r'^virtual\s+', '', d[:fn.start()]).strip() if fn else '')))
                slot += 1
                continue
            if '(' in d or d.startswith(('typedef', 'static', 'enum', 'friend', 'using', 'template', 'struct', 'class', 'union')) or '{' in d:
                continue
            mm = re.match(r'(?:const\s+|volatile\s+|mutable\s+)*((?:unsigned\s+|signed\s+)?[\w:<>, ]*?\w[\w:<>]*)\s*((?:[*&]\s*)*)(\w+)\s*((?:\[[^\]]+\]\s*)*)$', d)
            if not mm:
                info['ok'] = False
                continue
            ty, ptr, mn, arr = mm.groups()
            ty = ty.strip()
            if ptr:
                sz = al = 4
            else:
                words = ty.replace('unsigned', '').replace('signed', '').split() or ['int']
                if ty.startswith(('unsigned', 'signed')) and not ty.replace('unsigned', '').replace('signed', '').strip():
                    words = ['int']
                w = words[-1]
                if ty.endswith('long long'):
                    w = '__int64'
                if w in PRIM:
                    sz = al = PRIM[w]
                elif w in res and res[w]['ok']:
                    sz, al = res[w]['size'], res[w]['align']
                else:
                    info['ok'] = False
                    continue
            n = 1
            for dim in re.findall(r'\[([^\]]+)\]', arr):
                try:
                    n *= int(dim.strip(), 0)
                except ValueError:
                    info['ok'] = False
                    n = 1
            if (own_virtual or vptr) and off == 0:
                off = 4
            al = min(al, 8)
            off = (off + al - 1) // al * al
            info['members'].append((off, sz * n, pos, mn, d, sz if arr else 0))
            off += sz * n
            align = max(align, al)
        if (own_virtual or vptr) and off == 0:
            off = 4
        info['vptr'] = own_virtual or vptr
        if info['vptr']:
            align = max(align, 4)
        info['size'] = max(1, (off + align - 1) // align * align)
        info['align'] = align
        res[nm] = info
    return res


def _groups(pairs):
    """changed pairs sorted by X -> [(first X, incremental delta)], or None when the deltas are not
    a clean step function of X (a later group's X must not fall inside an earlier group's range)"""
    ch = sorted(set((p, q) for p, q in pairs if p != q and 0 <= p))
    if not ch or len(set(p for p, q in ch)) != len(ch):
        return None
    out, prev = [], 0
    for p, q in ch:
        d = q - p
        if d != prev:
            out.append((p, d - prev))
            prev = d
    return out


def fix_layout(t, va, disp):
    """level d: insert padding before (or shrink the char pad array just before) the member at X in the
    one owned struct whose layout explains every changed displacement and no unchanged one"""
    gs = _groups(disp)
    if not gs:
        return t, 0
    same = set(p for p, q in disp if p == q)
    moved = set(p for p, q in disp if p != q)
    cands = []
    for nm, s in structs(t).items():
        if not s['ok'] or ('%08X' % va) not in nm and not nm.endswith('_s%08X' % va):
            continue
        starts = {}
        for o, sz, pos, mn, d, el in s['members']:
            starts.setdefault(o, (pos, mn, d, el))
        if not all(x in starts for x, dd in gs) or max(moved) >= s['size']:
            continue
        lo = gs[0][0]
        if any(lo <= x < s['size'] and x in starts for x in same):
            continue
        cands.append((-sum(1 for x in moved if x in starts), nm, s, starts))
    for _, nm, s, starts in sorted(cands, key=lambda c: c[0]):
        edits = []
        for x, dd in gs:
            pos, mn, d, el = starts[x]
            if dd > 0:
                edits.append((pos, pos, 'char sibpad%X[%d]; ' % (x, dd)))
                continue
            prev = [m for m in s['members'] if m[0] < x and m[1]]
            prev = prev[-1:] if prev and re.match(r'(unsigned\s+)?char\s+\w+\s*\[', prev[-1][4]) else []
            if not prev or prev[0][1] < -dd:
                edits = None
                break
            psz, ppos = prev[0][1], prev[0][2]
            seg = t[ppos:t.index(';', ppos) + 1]
            new = re.sub(r'\[[^\]]+\]', '[%d]' % (psz + dd), seg, count=1) if psz + dd > 0 else ''
            edits.append((ppos, ppos + len(seg), new))
        if not edits:
            continue
        t2 = t
        for a, z, txt in sorted(edits, reverse=True):
            t2 = t2[:a] + txt + t2[z:]
        # verify on the new layout: each moved member now sits at the target offset
        s2 = structs(t2).get(nm)
        if not s2 or not s2['ok']:
            continue
        at = {}
        for o, sz, pos, mn, d, el in s2['members']:
            at.setdefault(mn, o)
        if all(at.get(starts[x][1]) == y for x, y in disp if x != y and x in starts):
            return t2, len(edits)
    return t, 0


def fix_vslots(t, va, vslot):
    """level e: a virtual call that moves from slot X/4 to Y/4. Fill<N> base: change N; a later slot:
    insert padding virtuals before the method; an earlier slot that exists: call that method instead"""
    gs = _groups(vslot)
    if not gs:
        return t, 0
    sts = structs(t)
    span = body_span(t, va)
    for nm, s in sts.items():
        if ('%08X' % va) not in nm and not nm.endswith('_s%08X' % va):
            continue
        by = {sl * 4: (name, pos, na) for sl, name, pos, na in s['slots']}
        if not all(x in by for x, dd in gs):
            continue
        same = set(x for x, y in vslot if x == y)
        moved = sorted(set((x, y) for x, y in vslot if x != y))
        # 1. every moved call has an existing method with as many parameters at its new slot: call it
        if span and all(y in by and by[y][2] == by[x][2] for x, y in moved):
            ren = {by[x][0]: by[y][0] for x, y in moved}
            a, z = span
            body = re.sub(r'(?<=[.>])(\s*)(%s)(\s*\()' % '|'.join(re.escape(k) for k in ren),
                          lambda m: m.group(1) + ren[m.group(2)] + m.group(3), t[a:z])
            if body != t[a:z]:
                return t[:a] + body + t[z:], len(ren)
        first = s['slots'][0][0] * 4 if s['slots'] else None
        if any(x >= gs[0][0] for x in same):
            continue        # an unchanged call above the shift point: shifting would move it too
        # 2. Fill<N> base and the shift starts at the first own slot: change N
        if s['fill'] and len(gs) == 1 and gs[0][0] == first and gs[0][1] % 4 == 0:
            p, n = s['fill']
            seg = t[p:t.index('>', p) + 1]
            nn = n + gs[0][1] // 4
            if nn < 0:
                continue
            return t[:p] + 'Fill<%d>' % nn + t[p + len(seg):], 1
        # 3. later slots: padding virtuals before the method
        if all(dd > 0 and dd % 4 == 0 for x, dd in gs):
            edits = [(by[x][1], ''.join('virtual void sibv%X_%d(); ' % (x, k) for k in range(dd // 4))) for x, dd in gs]
            for pos, txt in sorted(edits, reverse=True):
                t = t[:pos] + txt + t[pos:]
            return t, len(edits)
    return t, 0


def template_text(f):
    p = f if f.startswith('dec/') else 'reconstruction/' + f
    t = open(p, encoding='latin-1', newline='').read().replace('\r\n', '\n')
    t = re.sub(r'^//@@block [^\n]*\n', '', t, flags=re.M)
    if not t.startswith('// flags'):
        d = f.split('/')
        if len(d) > 2 and d[1] in FLAGS:
            t = FLAGS[d[1]] + '\n' + t
    return t


def sub_addr(t, amap):
    """one pass: every hex spelling (6-8 digits, optional 0x, any case) of a mapped address"""
    if not amap:
        return t, 0
    keys = {'%x' % k: v for k, v in amap.items()}
    rx = re.compile(r'(?<![0-9A-Za-z])(0[xX])?(0{0,2})(%s)(?![0-9A-Fa-f])' % '|'.join(sorted(keys, key=len, reverse=True)), re.I)
    n = [0]

    def f(m):
        v = keys[m.group(3).lower()]
        width = len(m.group(2)) + len(m.group(3))
        s = '%0*x' % (width, v)
        if m.group(3) != m.group(3).lower() or (m.group(3).isdigit() and m.group(0).upper() == m.group(0) and not m.group(1)):
            s = s.upper()
        n[0] += 1
        return (m.group(1) or '') + s
    return rx.sub(f, t), n[0]


def split_calls(t, smap):
    """A template name called where the target calls two different functions: give the k-th use
    of the name (after its declaration) the k-th target address, when the counts agree."""
    n = 0
    for p, qs in smap.items():
        names = set(re.findall(r'\b\w*(?<![0-9A-Fa-f])0{0,2}%x(?![0-9A-Fa-f])\w*' % p, t, re.I))
        if len(names) != 1:
            continue
        nm = names.pop()
        occ = list(re.finditer(r'\b%s\b' % re.escape(nm), t))
        if len(occ) - 1 != len(qs):
            continue
        ls, le = t.rfind('\n', 0, occ[0].start()) + 1, t.find('\n', occ[0].start())
        decl = t[ls:le]
        if not decl.rstrip().endswith(';'):
            continue
        new = lambda q: sub_addr(nm, {p: q})[0]
        out = [t[:ls], decl]
        out += ['\n' + decl.replace(nm, new(q)) for q in dict.fromkeys(qs)]
        out.append(t[le:occ[1].start()])
        for i, m in enumerate(occ[1:]):
            out.append(new(qs[i]))
            out.append(t[m.end():occ[i + 2].start() if i + 2 < len(occ) else len(t)])
        t = ''.join(out)
        n += 1
    return t, n


def rename_types(t, va):
    """Types the file defines get a target suffix, so no mangled name collides with the template's
    bound symbols (keep.py WRONG: '... is defined at <template copy>')."""
    suf = '_s%08X' % va
    names = set()
    code = re.sub(r'//[^\n]*|/\*.*?\*/', '', t, flags=re.S)
    hdr = ''.join(open('reconstruction/include/' + h, errors='replace').read() for h in re.findall(r'#include\s*"([^"]+)"', code)
                  if os.path.exists('reconstruction/include/' + h))
    for m in re.finditer(r'\b(?:struct|class|union|enum)\s+(\w+)\s*(?:[:{]|;)', code):
        nm = m.group(1)
        if ('%08X' % va).lower() in nm.lower() or nm.startswith('_') or nm in KEYWORDS or re.search(r'\b%s\b' % nm, hdr):
            continue
        names.add(nm)
    for nm in sorted(names, key=len, reverse=True):
        t = re.sub(r'(?m)^(?!#include)(.*)$', lambda m: re.sub(r'\b%s\b' % re.escape(nm), nm + suf, m.group(1)), t)
        # and inside mangled names (@place hints): ?name@, Uname@ (struct), Vname@ (class), ...
        t = re.sub(r'(?m)^(// @place .*)$', lambda m: re.sub(r'(?:(?<=[?@$UVT4])|(?<![A-Za-z0-9_]))%s(?=@)' % re.escape(nm), nm + suf, m.group(1)), t)
    return t


def body_span(t, va):
    m = re.search(r'#pragma code_seg\("\.text\$%08X"\)[^\n]*\n' % va, t, re.I)
    if not m:
        return None
    e = t.find('#pragma code_seg', m.end())
    return m.end(), (e if e >= 0 else len(t))


LIT = re.compile(r'(?<![\w.$])(0[xX][0-9A-Fa-f]+|\d+)([uUlL]*)(?![\w.])')


def sub_lits(t, span, imap, fmap, smap, near={}, seq={}):
    s, e = span
    near = dict(near, **{k: v for k, v in imap.items() if k >= 0x100})
    body, n = t[s:e], [0]
    # per-site: a value that maps differently at different places, when the body spells it exactly
    # as often as the aligned code uses it, takes the target values in order
    cnt = {}
    for m in LIT.finditer(body):
        v = int(m.group(1), 0) if not re.match(r'0\d', m.group(1)) else -1
        cnt[v] = cnt.get(v, 0) + 1
    seq = {p: list(q) for p, q in seq.items() if cnt.get(p) == len(q)}
    if imap or near or seq:
        def fi(m):
            txt, suf = m.group(1), m.group(2) or ''
            v = int(txt, 16) if txt.lower().startswith('0x') else int(txt)
            if v in seq and seq[v]:
                q = seq[v].pop(0)
                if q != v:
                    n[0] += 1
                return ('0x%X' % q if txt.lower().startswith('0x') else str(q)) + suf
            neg = None
            if v not in imap and ((-v) & 0xFFFFFFFF) in imap:
                neg = imap[(-v) & 0xFFFFFFFF]
            if v not in imap and neg is None:
                # a switch case or bound the compiler emits as value-1 / value+1 (cmp/sub): shift it too
                for d in ((1, -1, 2, -2) if v >= 0x100 else ()):
                    if v - d in near:
                        n[0] += 1
                        return ('0x%X' % (near[v - d] + d) if txt.lower().startswith('0x') else str(near[v - d] + d)) + suf
                return m.group(0)
            q = imap[v] if neg is None else -(neg - (1 << 32) if neg >= 1 << 31 else neg)
            n[0] += 1
            return ('0x%X' % q if txt.lower().startswith('0x') else str(q)) + suf
        body = LIT.sub(fi, body)
    if fmap:
        def ff(m):
            try:
                v = float(m.group(1))
            except ValueError:
                return m.group(0)
            for p, q in fmap.items():
                if p == v or (p and abs(p - v) <= abs(p) * 1e-6):
                    n[0] += 1
                    return repr(q) + m.group(2)
            return m.group(0)
        body = re.sub(r'(?<![\w.])(\d+\.\d*(?:[eE][-+]?\d+)?|\d*\.\d+(?:[eE][-+]?\d+)?)([fF]?)(?![\w.])', ff, body)
    for p, q in smap.items():
        lit = '"%s"' % p.strip('"').replace('\\', '\\\\')
        if lit in body and '"' not in q.strip('"'):
            body = body.replace(lit, '"%s"' % q.strip('"').replace('\\', '\\\\'))
            n[0] += 1
    return t[:s] + body + t[e:], n[0]


def candidate(row, level):
    va, tva = int(row['target'], 16), int(row['template'], 16)
    fd = fndb()
    tsize = int(fd[row['template'].upper()]['size'])
    maps, frac = derive(tva, tsize, va, int(row['size']))
    amap = dict(maps['addr'])
    amap[tva] = va
    t = template_text(row['file'])
    if not body_span(t, tva) and not re.search(r'@place %08X' % tva, t, re.I):
        # the template is a COMDAT check.py placed by itself (an STL member, a QI): name it for the target
        mg = placed().get(tva)
        if mg:
            fl, nl_, rest = t.partition('\n') if t.startswith('// flags') else ('', '', t)
            t = (fl + nl_ if fl else '') + '// @place %08X %s\n' % (tva, mg) + rest
    t, na = sub_addr(t, amap)
    t, ns = split_calls(t, maps['split'])
    t = rename_types(t, va)
    nl = 0
    if level in 'bcde':
        span = body_span(t, va)
        if span:
            hi = level != 'b'
            t, nl = sub_lits(t, span, maps['int'], maps['float'] if hi else {}, maps['str'] if hi else {}, maps['addr'], maps['seq'])
    if level in 'de':
        t, k = fix_layout(t, va, maps['disp'])
        nl += k
    if level == 'e':
        t, k = fix_vslots(t, va, maps['vslot'])
        nl += k
    return t, (na, nl, frac, maps)


def kfix(src, va, out, mode='inline'):
    """keep.py drops every other code_seg block, which loses helpers the target inlines or calls
    (00820540 DIFF, 005DC8A0 'AddRef' undefined, 006F2A60 nothing instantiates the placed COMDAT).
    Turn every other block into an inline definition outside any code_seg (select-any, still inlined),
    and when the target has no block of its own (a placed COMDAT), add a select-any anchor that takes
    each helper's address so the helpers, and the template members they use, are instantiated.
    mode 'decl' instead replaces each other definition by its declaration (a member defined out of
    class: removed), for helpers the original calls rather than inlines (00820540)."""
    t = open(src, encoding='latin-1', newline='').read().replace('\r\n', '\n')
    t = re.sub(r'^//@@block [^\n]*\n', '', t, flags=re.M)
    own = body_span(t, va) is not None
    names = []

    def conv(m):
        blk = m.group(2)

        def one(h):
            nm = h.group(2)
            cls = nm.rsplit('::', 1)
            if not (len(cls) == 2 and (cls[1] == cls[0].split('::')[-1] or cls[1].startswith('~'))):
                names.append(nm)
            if mode == 'decl':
                return '\x00' + h.group(0)
            return 'inline ' + h.group(0)
        # every function definition head at the start of a line (params hold no braces or ';')
        blk = re.sub(r'(?m)^(?![ \t])(?!(?:template|inline|static|//|#|struct|class|typedef|if|else|while|for|switch|return|do)\b)([^\n;{}()]*?)((?:\w+::)*~?\w+)\s*\([^;{}]*\)[^;{}()]*\{', one, blk)
        while '\x00' in blk:      # decl mode: drop the marked body (balanced braces)
            a = blk.index('\x00')
            b = blk.index('{', a)
            d, e = 1, b + 1
            while e < len(blk) and d:
                d += {'{': 1, '}': -1}.get(blk[e], 0)
                e += 1
            head = blk[a + 1:b].rstrip()
            blk = blk[:a] + ('' if '::' in head.split('(')[0] else head + ';') + blk[e:]
        return blk
    # (blocks run to the next code_seg pragma of any kind, as keep.py splits them)
    parts = re.split(r'(?m)^(?=#pragma code_seg\()', t)
    res, cur = [parts[0]], None
    for p in parts[1:]:
        m = re.match(r'#pragma code_seg\("\.text\$([0-9A-Fa-f]{8})"\)[^\n]*\n(.*)', p, re.S)
        if m and int(m.group(1), 16) == va:
            res.append(p)
            cur = va
        elif m:
            res.append(conv(m))
            cur = None
        elif cur == va:
            res.append(p)           # the target's closing pragma
        else:
            res.append(re.sub(r'^#pragma code_seg\(\)[^\n]*\n?', '', p))
    t = ''.join(res)
    if not own and names and mode == 'inline':
        t += ('\ntemplate<class T> inline void sib_use_%08X(T) {}\n'
              'template<int N> struct SibAnchor_%08X { void f() { %s } };\n'
              'template struct SibAnchor_%08X<0>;\n') % (va, va, ' '.join('sib_use_%08X(&%s);' % (va, n) for n in names), va)
    open(out, 'w', encoding='latin-1', newline='\n').write(t)
    k = subprocess.run([sys.executable, 'tools/keep.py', out, out[:-4] + '_m.cpp', '%08X' % va], capture_output=True, text=True, errors='replace', timeout=900)
    return (k.stdout.strip().splitlines() or ['?'])[-1]


def gmtsv(rows):
    fd = fndb()
    with open('work/gx/gm_gm%d.tsv' % N, 'a', newline='\n') as w:
        have = set(l.split('\t')[0] for l in open('work/gx/gm_gm%d.tsv' % N)) if os.path.exists('work/gx/gm_gm%d.tsv' % N) else set()
        for r in rows:
            v = r['target'].upper()
            if v in have:
                continue
            f = fd.get(v, {})
            w.write('\t'.join([v, r['size'], f.get('best_file', ''), f.get('shape', ''), f.get('rel', ''), '', 'sib ' + r['template'], '']) + '\n')


def run(sel, levels='abcde'):
    rows = list(csv.DictReader(open(sel), delimiter='\t'))
    open('work/gx/gm_gm%d.tsv' % N, 'a').close()
    gmtsv(rows)
    log = open('work/bt/gm%d_sib.tsv' % N, 'a', newline='\n')
    # never regrade a function that already matched: bt would rerun keep.py over its _m file,
    # which may be in an integration queue
    done = set()
    if os.path.exists('work/gm%d_log.tsv' % N):
        done = {l.split('\t')[0] for l in open('work/gm%d_log.tsv' % N) if l.count('\t') > 4 and l.split('\t')[3] == 'match'}
    rows = [r for r in rows if r['target'].upper() not in done and not os.path.exists('dec/gm%d_%s_m.cpp' % (N, r['target'].upper()))]
    texts = {}
    for lv in levels:
        blocks = []
        for r in rows:
            try:
                t, (na, nl, frac, maps) = candidate(r, lv)
            except Exception as e:
                log.write('%s\t%s\t%s\terror %s\n' % (r['target'], r['template'], lv, e))
                continue
            if r['target'] not in texts and lv != 'a':
                # level a was graded in an earlier run: a later level that changes nothing is not new
                texts[r['target']] = {candidate(r, 'a')[0]}
            if t in texts.setdefault(r['target'], set()):
                continue        # same text as an earlier level: no point compiling it again
            texts[r['target']].add(t)
            log.write('%s\t%s\t%s\taddr %d lit %d aligned %.2f\n' % (r['target'], r['template'], lv, na, nl, frac))
            blocks.append('//@@ %s\n%s\n' % (r['target'].upper(), t))
        log.flush()
        if not blocks:
            continue
        f = 'work/bt/gm%d_sib_%s_%s.txt' % (N, os.path.splitext(os.path.basename(sel))[0], lv)
        open(f, 'w', encoding='latin-1', newline='\n').write(''.join(blocks))
        print('== level %s: %d candidates -> %s' % (lv, len(blocks), f), flush=True)
        env = dict(os.environ, BT_DIFFS='0')
        r = subprocess.run([sys.executable, 'work/gx/bt.py', 'apply', str(N), f], capture_output=True, text=True, errors='replace', env=env, timeout=7200)
        open(f[:-4] + '.out', 'w', encoding='utf-8').write(r.stdout + r.stderr)
        print('\n'.join(l for l in r.stdout.splitlines() if re.match(r'[0-9A-F]{8} |THIS ROUND', l)), flush=True)
        # MATCH that keep.py refused: retry with the helper blocks inlined (new attempt file, _k)
        for v in re.findall(r'^([0-9A-F]{8}) MATCH keep says', r.stdout, re.M):
            print('%s kfix: %s' % (v, kfix_new(v)), flush=True)


def kfix_new(v):
    k = 1
    while os.path.exists('dec/gm%d_%s_k%s.cpp' % (N, v, '' if k == 1 else k)):
        k += 1
    r = kfix('dec/gm%d_%s.cpp' % (N, v), int(v, 16), 'dec/gm%d_%s_k%s.cpp' % (N, v, '' if k == 1 else k), 'decl')
    if r.startswith('READY'):
        return r
    return kfix('dec/gm%d_%s.cpp' % (N, v), int(v, 16), 'dec/gm%d_%s_k%d.cpp' % (N, v, k + 1))


def _grades(files):
    """best (rank, -rel) per VA over bt .out files"""
    rank = {'rough': 0, 'draft': 1, 'near': 2}
    best = {}
    for f in files:
        for l in open(f, errors='replace'):
            m = re.match(r'([0-9A-F]{8}) (\w+)(.*)', l)
            if not m:
                continue
            va, g, rest = m.groups()
            r = re.search(r'rel ([\d.]+)', rest)
            key = (3 if 'kept' in rest else 2.5, 0) if g == 'MATCH' else (rank[g], -float(r.group(1)) if r else -9) if g in rank else (-9, 0)
            best[va] = max(best.get(va, key), key)
    return best


def compare(base, new):
    """per change: each new .out file's result against the best of the base .out files"""
    import glob
    b = _grades(glob.glob(base))
    for f in new:
        cnt = {}
        for va, k in _grades([f]).items():
            o = b.get(va, (-9, 0))
            res = 'compile-fail' if k[0] == -9 else 'match' if k[0] >= 3 > o[0] else 'improved' if k > (o[0], o[1] + 0.005) else 'worse' if k < (o[0], o[1] - 0.005) else 'same'
            cnt[res] = cnt.get(res, 0) + 1
            if res in ('match', 'improved'):
                print('  %s %s %s -> %s' % (os.path.basename(f), va, o, k))
        print(os.path.basename(f), cnt)


def report(sel):
    """match / near / improved / worse / compile-fail per pair, against the fndb grade before the run
    (fndb.tsv as it stood: run report before the next fndb build, or keep a copy)."""
    import glob
    rank = {'scaffold': -1, 'rough': 0, 'draft': 1, 'near': 2, 'match': 3}
    stem = os.path.splitext(os.path.basename(sel))[0]
    best = {}
    for f in sorted(glob.glob('work/bt/gm%d_sib_%s_*.out' % (N, stem))):
        lv = f[-5]
        for l in open(f, errors='replace'):
            m = re.match(r'([0-9A-F]{8}) (\w+)(.*)', l)
            if not m:
                continue
            va, g, rest = m.groups()
            if g == 'MATCH':
                key = (3, 0.0) if 'kept' in rest else (2.5, 0.0)
                g = 'match' if 'kept' in rest else 'match-unkept'
            elif g in rank:
                r = re.search(r'rel ([\d.]+)', rest)
                key = (rank[g], -float(r.group(1)) if r else -9)
            else:
                key, g = (-9, 0), 'fail'
            if va not in best or key > best[va][0]:
                best[va] = (key, g, lv, rest.strip()[:60])
    lg = {}
    if os.path.exists('work/gm%d_log.tsv' % N):
        lg = {l.split('\t')[0]: l.split('\t')[3] for l in open('work/gm%d_log.tsv' % N) if l.count('\t') > 4}
    for va, g in lg.items():        # bt's log has the best grade of every run, not just this selection's
        if g == 'match' and va in best and best[va][1] != 'match':
            best[va] = ((3, 0.0), 'match', 'log', 'match (bt log)')
    fd = fndb()
    cnt = {}
    for r in csv.DictReader(open(sel), delimiter='	'):
        va = r['target'].upper()
        f = fd.get(va, {})
        old = (rank.get(f.get('status'), -1), -float(f.get('rel') or 1))
        b = best.get(va)
        if not b:
            res = 'not run'
        elif b[1] == 'fail':
            res = 'compile-fail'
        elif b[1] == 'match':
            res = 'match'
        elif b[0] > (old[0], old[1] + 0.005):
            res = 'improved'
        elif b[0][0] < old[0] or b[0][1] < old[1] - 0.005:
            res = 'worse'
        else:
            res = 'same'
        cnt[res] = cnt.get(res, 0) + 1
        print('%s %-9s %-5s before %s rel %s -> %s %s (%s, level %s)' % (va, r['tier'], res, f.get('status'), f.get('rel'), b[1] if b else '-', b[3] if b else '', r['template'], b[2] if b else '-'))
    print('TOTAL', cnt)


def causes(sel):
    """Classify the remaining diff hunks of each non-matching candidate (last compiled object):
    disp = only a [reg+X] displacement differs (member offset), vslot = call [reg+X], imm = an
    immediate, reg = registers only, other = instructions differ (structure)."""
    tot, per = {}, {}
    for r in csv.DictReader(open(sel), delimiter='\t'):
        va = r['target'].upper()
        o = 'work/bt/out/gm%d_%s.txt' % (N, va)
        if not os.path.exists(o):
            continue
        m = re.search(r'^(?:DIFF|MATCH)\s+%s\s+\d+\s+diffs \d+\s+(\S+)' % va, open(o, errors='replace').read(), re.M)
        if not m or m.group(0).startswith('MATCH'):
            continue
        d = subprocess.run([sys.executable, 'tools/var.py', 'diff', 'work/gm%d_%s.obj' % (N, va), va, '--sym', re.escape(m.group(1)) + '$', '-c', '0'],
                           capture_output=True, text=True, errors='replace').stdout.splitlines()
        hunks, cur = [], None
        for l in d:
            if l.startswith('@@'):
                cur = ([], [])
                hunks.append(cur)
            elif cur is not None and l[:1] in '-+':
                cur[0 if l[0] == '-' else 1].append(re.sub(r'\s+', ' ', l[1:].strip()))
        c = {}
        for a, b in hunks:
            k = 'other'
            if len(a) == len(b) and a:
                ks = set()
                for x, y in zip(a, b):
                    if x.split(' ')[0] != y.split(' ')[0]:
                        ks.add('other')
                    elif NUM.sub('#', x) == NUM.sub('#', y):
                        ks.add('vslot' if x.startswith('call') and '[' in x else 'disp' if re.search(r'[+-] #\]', NUM.sub('#', x)) and NUM.sub('#', x.split('[')[0]) == NUM.sub('#', y.split('[')[0]) else 'imm')
                    else:
                        ks.add('reg')
                k = 'other' if 'other' in ks else '+'.join(sorted(ks))
            c[k] = c.get(k, 0) + 1
        main = 'other' if 'other' in c else (max(c, key=c.get) if c else 'none')
        per[va] = c
        tot[main] = tot.get(main, 0) + 1
        print(va, r['tier'], c)
    print('FUNCTIONS BY WORST HUNK KIND', tot)


if __name__ == '__main__':
    if sys.argv[1] == 'report':
        report(sys.argv[2])
        sys.exit()
    if sys.argv[1] == 'compare':
        compare(sys.argv[2], sys.argv[3:])
        sys.exit()
    if sys.argv[1] == 'kfix':
        for v in sys.argv[2:]:
            print(v, kfix_new(v.upper()))
        sys.exit()
    if sys.argv[1] == 'causes':
        causes(sys.argv[2])
        sys.exit()
    c = sys.argv[1]
    if c == 'pairs':
        run(sys.argv[2], sys.argv[3] if len(sys.argv) > 3 else 'abcde')
    elif c == 'show':
        r = next(x for x in csv.DictReader(open(PROP), delimiter='\t') if x['target'].upper() == sys.argv[2].upper() and x['template'].upper() == sys.argv[3].upper())
        lv = sys.argv[4] if len(sys.argv) > 4 else 'e'
        t, (na, nl, frac, maps) = candidate(r, lv)
        print('aligned %.2f, %d address and %d literal/layout substitutions (level %s)' % (frac, na, nl, lv))
        for k, m in maps.items():
            if isinstance(m, list):
                print(k, ' '.join('%X->%X' % pq for pq in sorted(set(m)) if pq[0] != pq[1]))
            else:
                print(k, ' '.join('%s->%s' % ((hex(p), hex(q)) if k in ('addr', 'int') else (hex(p), [hex(x) for x in q]) if k in ('split', 'seq') else (p, q)) for p, q in m.items()))
        if '--diff' in sys.argv:
            a, _ = candidate(r, 'a')
            sys.stdout.writelines(difflib.unified_diff(a.splitlines(True), t.splitlines(True), 'a', lv, n=0))
    elif c == 'pick':
        tiers = sys.argv[2].split(',')
        mn = float(sys.argv[3])
        n = int(sys.argv[4]) if len(sys.argv) > 4 else 10 ** 9
        rs = list(csv.DictReader(open(PROP), delimiter='\t'))
        print('\t'.join(rs[0].keys()))
        k = 0
        for r in rs:
            t = r['tier']
            if (t in tiers or (t.startswith('fz') and float(t[2:]) >= mn)) and k < n:
                print('\t'.join(r.values()))
                k += 1
