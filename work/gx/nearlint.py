"""Checker hints for draft-to-near work, printed under each full-line diff in near mode (work/gx/bt.py).

Workers' commonest fixes on drafts the permuter had already been through were mechanical: a struct member
or dummy vtable slot 4 bytes off, a stack frame a few bytes off, a call with the wrong number of arguments.
This reads them off the diff and the source so the worker does not have to find them by reading.

    hints(va, size, src_text, diff_lines) -> list of one-line hints
    python work/gx/nearlint.py <VA> <size> <source.cpp> <diff.txt>     (for testing)
"""
import collections, re, sys

_DISP = re.compile(r'\[(e[a-ds][xip]|e[sd]i|ebp|esp)\s*([+-])\s*(0x[0-9a-f]+|\d+)\]')


def _norm(line):
    return _DISP.sub(lambda m: '[%s+X]' % m.group(1), line)


def _disp(line):
    m = _DISP.search(line)
    if not m:
        return None
    v = int(m.group(3), 0)
    return m.group(1), -v if m.group(2) == '-' else v


def offset_hints(diff_lines):
    """Pairs of - and + lines in the same hunk position that differ only in a displacement."""
    pairs = collections.Counter()
    ex = {}
    minus, plus = [], []

    def flush():
        for a, b in zip(minus, plus):
            if a != b and _norm(a) == _norm(b):
                da, db = _disp(a), _disp(b)
                if da and db and da[0] == db[0]:
                    reg = da[0]
                    kind = 'stack' if reg in ('esp', 'ebp') else ('vcall' if a.lstrip().startswith('call') else 'member')
                    k = (kind, da[1] - db[1])
                    pairs[k] += 1
                    ex.setdefault(k, (a.strip(), b.strip()))
        del minus[:], plus[:]

    for l in diff_lines:
        if l.startswith('- '):
            if plus:
                flush()
            minus.append(l[2:])
        elif l.startswith('+ '):
            plus.append(l[2:])
        else:
            flush()
    flush()
    out = []
    for (kind, d), n in pairs.most_common(4):
        a, b = ex[(kind, d)]
        if kind == 'vcall':
            out.append('vtable slot: %d call(s) where the original uses offset %+d bytes (%+d slots) from yours, e.g. `%s` vs yours `%s`: '
                       'the dummy-virtual struct before that method is %s' % (n, d, d // 4, a, b, 'short' if d > 0 else 'too long'))
        elif kind == 'member':
            out.append('member offset: %d line(s) where the original is %+d bytes from yours, e.g. `%s` vs yours `%s`: '
                       'a member or padding before it is %s by %d' % (n, d, a, b, 'short' if d > 0 else 'too long', abs(d)))
        else:
            out.append('stack slot: %d line(s) %+d bytes from yours, e.g. `%s` vs yours `%s`: a local is missing, extra, '
                       'mis-sized or declared in a different order (or an extra/missing push shifts esp)' % (n, d, a, b))
    fr = [l for l in diff_lines if re.match(r'^[-+] (sub|add)\s+esp, ', l)]
    m = [l for l in fr if l.startswith('- sub')]
    p = [l for l in fr if l.startswith('+ sub')]
    if m and p:
        out.append('frame size: original `%s`, yours `%s`' % (m[0][2:].strip(), p[0][2:].strip()))
    # call signatures (gm947, gm970: the fixes that moved rel most). After a cdecl call, `add esp, N` pops
    # N/4 argument words; `ret N` is this function's own stack-argument size (stdcall/thiscall).
    pops = {}
    for k, l in enumerate(diff_lines):
        mm = re.match(r'^([-+]) add\s+esp, (0x[0-9a-f]+|\d+)$', l)
        if mm and any(re.match(r'^[-+ ] call\b', x) for x in diff_lines[max(0, k - 3):k]):
            pops.setdefault(mm.group(1), []).append(int(mm.group(2), 0))
    if pops.get('-') and pops.get('+'):
        a, b = sorted(set(pops['-']) - set(pops['+'])), sorted(set(pops['+']) - set(pops['-']))
        if a and b:
            out.append('call arguments: after cdecl calls the original pops %s bytes where yours pops %s: a call passes '
                       'the wrong number of arguments (each is 4 bytes; a double or __int64 is 8), or a callee should be '
                       'thiscall/stdcall (no pop by the caller)' % ('/'.join(map(str, a)), '/'.join(map(str, b))))
    rm = [l for l in diff_lines if re.match(r'^- ret\b', l)]
    rp = [l for l in diff_lines if re.match(r'^\+ ret\b', l)]
    if rm and rp and rm[0].split()[1:] != rp[0].split()[1:]:
        out.append('own signature: the original ends `%s`, yours `%s`: `ret N` means a callee-pop convention (stdcall or '
                   'thiscall) with N/4 stack argument words (thiscall: `this` comes in ecx, not counted); plain `ret` is '
                   'cdecl or a no-stack-argument thiscall' % (rm[0][2:].strip(), rp[0][2:].strip()))
    # cl 7.1 aligns the frame (and esp,-8 with an ebp frame) when a local needs 8-byte alignment (gm954)
    am = any(re.match(r'^- and\s+esp, ', l) for l in diff_lines)
    ap = any(re.match(r'^\+ and\s+esp, ', l) for l in diff_lines)
    if ap and not am:
        out.append('stack alignment: yours aligns esp (`and esp`) and the original does not: cl 7.1 aligns the frame when an ADDRESS-TAKEN local is exactly 8 bytes (any 8-byte struct, char[8], '
                   'two ints, a double, an __int64; measured 12 Nov): one of yours is, the original one is not (another size, not in memory, or not a single local)')
    elif am and not ap:
        out.append('stack alignment: the original aligns esp (`and esp`) and yours does not: it has an address-taken local of exactly '
                   '8 bytes (a pair struct, char[8], double, __int64) that yours lacks or keeps at another size')
    return out


def _args(s, i):
    """Count top-level arguments of the call whose '(' is at s[i]; None if unbalanced."""
    depth, n, seen = 0, 0, False
    for j in range(i, min(len(s), i + 4000)):
        ch = s[j]
        if ch in '([{':
            depth += 1
            if depth == 1:
                continue
        elif ch in ')]}':
            depth -= 1
            if depth == 0:
                return n + 1 if seen else 0
        elif ch == ',' and depth == 1:
            n += 1
            continue
        if depth >= 1 and not ch.isspace():
            seen = True
    return None


def arg_hints(va, size, src_text):
    """Calls to FUN_<addr>(...) whose argument count cannot fit the callee's stack arguments."""
    sys.path.insert(0, 'work/gx')
    try:
        import compactdis
        _, callees = compactdis.compact(int(va, 16), int(va, 16) + int(size))
    except Exception:
        return []
    tab = {}
    for l in callees:
        m = re.match(r'([0-9a-f]+)\s+(\w+)\s+(\d+)\s+args(?:\s+regs\s+([\w,]+))?', l)
        if m:
            tab[int(m.group(1), 16)] = (m.group(2), int(m.group(3)), len(m.group(4).split(',')) if m.group(4) else 0)
    # only this function's code_seg section
    m = re.search(r'#pragma code_seg\("\.text\$%s"\)' % va, src_text, re.I)
    body = src_text[m.end():] if m else src_text
    e = body.find('#pragma code_seg')
    body = body[:e] if e >= 0 else body
    out, seen = [], set()
    for c in re.finditer(r'\bFUN_([0-9a-fA-F]{8})\s*\(', body):
        a = int(c.group(1), 16)
        if a not in tab or a in seen:
            continue
        n = _args(body, c.end() - 1)
        if n is None:
            continue
        conv, st, nreg = tab[a]
        lo, hi = st, st + max(nreg, 1 if conv == 'thiscall' else 0) + (1 if conv == 'fastcall' else 0)
        if conv not in ('thiscall', 'stdcall', 'fastcall'):
            continue    # only callee-pop conventions: their count comes from the callee's own `ret N`
        if n < lo or n > hi + 1:
            seen.add(a)
            out.append('call FUN_%s passes %d argument(s); the original callee is %s with %d stack argument(s)%s' % (
                c.group(1), n, conv, st, ' plus %d in registers' % nreg if nreg else ''))
    return out[:4]


def hints(va, size, src_text, diff_lines):
    try:
        return offset_hints(diff_lines) + arg_hints(va, size, src_text)
    except Exception as e:      # a hint must never break grading
        return ['(checker failed: %s)' % e]


if __name__ == '__main__':
    va, size, src, df = sys.argv[1:5]
    for h in hints(va.upper(), int(size), open(src, encoding='latin-1').read(), open(df, encoding='latin-1').read().splitlines()):
        print('hint:', h)


def jump_hints(objpath, sym, va):
    """Jumps whose targets differ (13 Nov). The line diff prints every jump as `J`, so a branch to the
    wrong place is invisible there (gm1131 006FAEC0, gm1152 006BF0D0: switch cases routed to the
    wrong body). Aligns both listings and compares the aligned instruction each jump lands on."""
    import difflib, re as _re, sys as _sys
    if 'tools' not in _sys.path:
        _sys.path.insert(0, 'tools')
    import var, fdiff
    sec = None
    for s in var.load_obj(objpath):
        if s['chars'] & 0x20 and any(_re.search(_re.escape(sym) + '$', n) for _, n in s['syms']):
            sec = s
            break
    if not sec:
        return []
    mine = list(fdiff.md.disasm(bytes(sec['bytes']), va))
    ref = list(fdiff.md.disasm(fdiff.ref_bytes(va, len(sec['bytes'])), va))
    ma, ra = var.norm_lines(sec['bytes'], va, sec['relocs']), var.norm_lines(fdiff.ref_bytes(va, len(sec['bytes'])), va, [])
    if len(ma) != len(mine) or len(ra) != len(ref):
        return []
    sm = difflib.SequenceMatcher(None, ra, ma, autojunk=False)
    r2m = {}
    for b in sm.get_matching_blocks():
        for k in range(b.size):
            r2m[b.a + k] = b.b + k
    ridx = {i.address: k for k, i in enumerate(ref)}
    midx = {i.address: k for k, i in enumerate(mine)}
    out = []
    for rk, mk in r2m.items():
        ri, mi = ref[rk], mine[mk]
        if not ri.mnemonic.startswith('j') or not ri.op_str.startswith('0x') or not mi.op_str.startswith('0x'):
            continue
        rt, mt = ridx.get(int(ri.op_str, 16)), midx.get(int(mi.op_str, 16))
        if rt is None or mt is None:
            continue
        if r2m.get(rt) != mt:
            out.append('jump target differs: original `%s` (line %d) goes to line %d `%s`; yours goes to line %d `%s`'
                       ' (lines count from the function start; check which statement each branch reaches)'
                       % (ri.mnemonic, rk + 1, rt + 1, ra[rt][:40], mt + 1, ma[mt][:40]))
    return out[:6]


def imm_hints(objpath, sym, va):
    """Immediates the line diff hides (13 Nov): var.py prints any 6+ hex-digit immediate as R, so a float
    stored as an immediate (`mov [esp+0x18], 0x407b53d2`) that is 1 ULP off is invisible (gm1159
    007E6C60). On lines that align, compare the raw non-relocated immediates and print the float value
    the original needs."""
    import difflib, re as _re, struct, sys as _sys
    if 'tools' not in _sys.path:
        _sys.path.insert(0, 'tools')
    import var, fdiff
    sec = None
    for s in var.load_obj(objpath):
        if s['chars'] & 0x20 and any(_re.search(_re.escape(sym) + '$', n) for _, n in s['syms']):
            sec = s
            break
    if not sec:
        return []
    code = bytes(sec['bytes'])
    rb = fdiff.ref_bytes(va, len(code))
    mine, ref = list(fdiff.md.disasm(code, va)), list(fdiff.md.disasm(rb, va))
    ma, ra = var.norm_lines(code, va, sec['relocs']), var.norm_lines(rb, va, [])
    if len(ma) != len(mine) or len(ra) != len(ref):
        return []
    masks = set()
    for off, typ in sec['relocs']:
        masks.update(range(off, off + 4))
    out = []
    sm = difflib.SequenceMatcher(None, ra, ma, autojunk=False)
    for b in sm.get_matching_blocks():
        for k in range(b.size):
            ri, mi = ref[b.a + k], mine[b.b + k]
            if ri.op_str == mi.op_str or any(mi.address - va <= m < mi.address - va + mi.size for m in masks):
                continue
            rh = _re.findall(r'0x[0-9a-f]{6,}', ri.op_str)
            mh = _re.findall(r'0x[0-9a-f]{6,}', mi.op_str)
            if rh and mh and rh != mh:
                fv = lambda h: struct.unpack('<f', struct.pack('<I', int(h, 16) & 0xffffffff))[0]
                out.append('immediate differs (hidden in the diff): original `%s %s`, yours `%s`; as float the original is %r, yours %r'
                           ' (write the literal with enough digits, or as (float) of a double)' % (ri.mnemonic, ri.op_str, mi.op_str, fv(rh[-1]), fv(mh[-1])))
    return out[:6]
