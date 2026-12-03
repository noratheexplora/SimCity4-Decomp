"""Compact, annotated disassembly for worker packets.

Original code took 64% of a single-function packet. This drops addresses except at branch targets,
removes `dword ptr` (the default), and adds what workers kept guessing: strings and float constants
from the binary, and for each called function its Mac name, convention and argument count.

    lines, callees = compact(va, end)   # both lists of text lines
"""
import csv, os, re, struct, subprocess, sys
_sec = None
_abi = None
_mac = None
SKIP = ('.text',)


def sections():
    global _sec
    if _sec is None:
        b = open('work/reference.exe', 'rb').read()
        pe = struct.unpack_from('<I', b, 0x3c)[0]
        ns = struct.unpack_from('<H', b, pe + 6)[0]
        oh = struct.unpack_from('<H', b, pe + 20)[0]
        base = struct.unpack_from('<I', b, pe + 52)[0]
        s = []
        for i in range(ns):
            o = pe + 24 + oh + 40 * i
            name = b[o:o + 8].rstrip(b'\0').decode('latin-1')
            vs, va, rs, rp = struct.unpack_from('<IIII', b, o + 8)
            s.append((name, base + va, rs, rp))
        _sec = (b, s)
    return _sec


def read(addr, n):
    b, s = sections()
    for name, va, rs, rp in s:
        if va <= addr < va + rs and name not in SKIP:
            return b[addr - va + rp:addr - va + rp + n]
    return None


def b_at(addr, n):
    """Bytes at addr in any section (a jump table sits in .text, after its function)."""
    b, s = sections()
    for name, va, rs, rp in s:
        if va <= addr < va + rs:
            return b[addr - va + rp:addr - va + rp + n]
    return None


def string_at(addr, minlen=3):
    d = read(addr, 400)
    if not d:
        return None
    e = d.find(b'\0')
    t = d[:e] if e >= 0 else d
    if len(t) >= minlen and all(32 <= c < 127 or c in (9, 10, 13) for c in t):
        s = t.decode('latin-1').replace('\n', '\\n').replace('\r', '\\r').replace('\t', '\\t')
        return '"%s"%s' % (s, '' if e >= 0 else '...')
    return None


def abi():
    global _abi
    if _abi is None:
        _abi = {}
        p = 'external/alt/OpenSC4/docs/abi/functions.tsv'
        if os.path.exists(p):
            for r in csv.DictReader(open(p, errors='replace'), delimiter='\t'):
                _abi[int(r['address'], 16)] = r
    return _abi


def macnames():
    global _mac
    if _mac is None:
        _mac = {}
        for r in csv.DictReader(open('work/gx/winmac.tsv', errors='replace'), delimiter='\t'):
            _mac[int(r['win_va'], 16)] = r['mac_name']
    return _mac


FP = re.compile(r'\bf(ld|add|sub|subr|mul|div|divr|com|comp|st|stp)\b')


def compact(va, end):
    # disassemble the whole [va, end) range: `fdiff.py dis` stops at the next start in work/functions.tsv,
    # and a chunk start inside a function (addstarts splits) cut gm1017's 00654710 listing to 5 lines
    try:
        if 'tools' not in sys.path:
            sys.path.insert(0, 'tools')
        import fdiff
        d = ['; range'] + ['%08X  %-20s %s' % (a, b, t) for a, b, t in fdiff.lines(fdiff.ref_bytes(va, end - va), va)]
    except Exception:
        d = subprocess.run([sys.executable, 'tools/fdiff.py', 'dis', '0x%X' % va], capture_output=True, text=True, errors='replace').stdout.splitlines()
    ins = []
    for l in d[1:]:
        m = re.match(r'([0-9A-F]{8})\s+[0-9a-f]+\s+(.*)$', l)
        if not m:
            continue
        a = int(m.group(1), 16)
        if a >= end:
            break
        ins.append((a, re.sub(r'\s+', ' ', m.group(2)).strip()))
    while ins and ins[-1][1].startswith('int3'):
        ins.pop()
    targets = set()
    for a, t in ins:
        m = re.match(r'(j\w+|loop\w*) 0x([0-9a-f]+)$', t)
        if m and va <= int(m.group(2), 16) < end:
            targets.add(int(m.group(2), 16))
    # jump tables: workers kept reading these from the binary for case labels and order
    tabs = {}
    idx = {}
    for k, (a, t) in enumerate(ins):
        m = re.match(r'jmp dword ptr \[\w+\*4 \+ 0x([0-9a-f]+)\]$', t)
        if m:
            base = int(m.group(1), 16)
            raw, vals = b_at(base, 256 * 4), []
            for i in range(0, len(raw or b'') - 3, 4):
                v = struct.unpack_from('<I', raw, i)[0]
                if not va <= v < end:
                    break
                vals.append(v)
            if vals:
                tabs[a] = vals
                targets |= set(vals)
                # sparse switch: `movzx ecx, byte ptr [eax + T]` picks the entry. gm534 reached 0.02 only after finding a case here.
                mz = re.match(r'movzx \w+, byte ptr \[(\w+) \+ 0x([0-9a-f]+)\]$', ins[k - 1][1]) if k else None
                if mz:
                    r, n, bias = mz.group(1), None, 0
                    for _, q in reversed(ins[max(0, k - 6):k - 1]):
                        mc = re.match(r'cmp %s, (0x[0-9a-f]+|\d+)$' % r, q)
                        if mc and n is None:
                            n = int(mc.group(1), 0) + 1
                        ml = re.match(r'lea %s, \[\w+ ([+-]) (0x[0-9a-f]+|\d+)\]$' % r, q)
                        if ml:
                            bias = int(ml.group(2), 0) * (1 if ml.group(1) == '-' else -1)
                    if n:
                        raw = b_at(int(mz.group(2), 16), n)
                        if raw and all(c < len(vals) for c in raw):
                            idx[a] = (raw, bias)
    out, calls = [], []
    for a, t in ins:
        if a in tabs:
            if a in idx:
                raw, bias = idx[a]
                by = {}
                for i, c in enumerate(raw):
                    by.setdefault(tabs[a][c], []).append(i + bias)
                t += ' ; switch values by target: ' + ' '.join('L%X=%s' % (v & 0xFFFF, ','.join('0x%X' % x for x in by[v])) for v in sorted(by, key=lambda v: -len(by[v])))
            else:
                t += ' ; jump table: ' + ' '.join('%d=L%X' % (i, v & 0xFFFF) for i, v in enumerate(tabs[a]))
        if a in targets:
            out.append('L%X:' % (a & 0xFFFF))
        m = re.match(r'(j\w+|loop\w*) 0x([0-9a-f]+)$', t)
        if m and va <= int(m.group(2), 16) < end:
            t = '%s L%X' % (m.group(1), int(m.group(2), 16) & 0xFFFF)
        m = re.match(r'call 0x([0-9a-f]+)$', t)
        if m:
            c = int(m.group(1), 16)
            if c not in calls:
                calls.append(c)
        note = ''
        for x in re.findall(r'0x([0-9a-f]{6,8})\b', t):
            n = int(x, 16)
            if FP.match(t):
                size = 8 if 'qword' in t else 4
                raw = read(n, size)
                if raw and len(raw) == size:
                    v = struct.unpack('<d' if size == 8 else '<f', raw)[0]
                    note = ' ; %g' % v
            else:
                # a pushed address is usually an argument, so short strings count there
                s = string_at(n, 1 if t.startswith('push ') else 3)
                if s:
                    note = ' ; ' + s
        t = t.replace('dword ptr ', '').replace(' + ', '+').replace(' - ', '-').replace(', ', ',')
        out.append(t + note)
    table = []
    ab, mac = abi(), macnames()
    for c in calls:
        r = ab.get(c)
        parts = ['%06x' % c]
        if r:
            parts.append(r['convention'])
            parts.append('%s args' % r['stack_arg_dwords'])
            if r.get('reg_args') and r['reg_args'] != 'none':
                parts.append('regs ' + r['reg_args'])
            if r.get('ret') and r['ret'] != 'void':
                parts.append('returns ' + r['ret'])
        if c in mac:
            parts.append(mac[c][:70])
        elif r and not r['name'].startswith('FUN_'):
            parts.append(r['name'][:70])
        table.append(' '.join(parts))
    return out, table
