"""Bulk generator for mechanical function shapes.

    python work/gx/mkpat.py [--dry] [--shapes fac,del,rel,glob,fld] [--chunk 200]
    python work/gx/mkpat.py --pass2 [--dry] [--shapes sddi,...]

Pass 1 (dec/pat_<shape>[_o1]_m.cpp): factories, scalar deleting destructors,
refcount Release, 'return &global', one-field setters/getters.
Pass 2 (dec/pat2_<shape>[_o1]_m.cpp): the variants pass 1 left over, for VAs
not covered by reconstruction/decompiled.txt (first column) or any dec/*_m.cpp:
  sddi  scalar deleting destructor with the destructor body inlined (vtable
        stores, base/member destructor calls).  The class is a template
        instantiated explicitly; its compiler-made ??_G is placed with a
        "// @place" hint.  Several class layouts are tried per function.

Finds candidates in the original image (functions_all.tsv extents), writes
only the functions dec.sh reports MATCH.  Callees/globals are declared only
and bind to the original address by name (names carry the VA).  VAs not
16-aligned go to the "// flags: o1" file.
"""
import glob
import os
import re
import struct
import subprocess
import sys

D = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(D, 'tools'))
from gen_scaffold import load_pe, read_ranges  # noqa: E402

NEW = 0x5E55E0   # operator new(unsigned)


def load(pass2=False):
    secs = load_pe(os.path.join(D, 'work', 'reference.exe'))
    tva, tsz, text = secs['.text']
    starts = sorted(int(l.split('\t')[0], 16) for l in open(os.path.join(D, 'work', 'functions_all.tsv'))
                    if l[:1].isalnum())
    cov = set(va for va, sz, k, l in read_ranges([os.path.join(D, 'reconstruction', 'decompiled.txt')]) if k == 'text')
    if pass2:
        pat = r'(.*_m|gxm_.*|gthk_.*|vtd_.*)\.cpp$'
    else:
        pat = r'(gm\d+.*_m|gxm_.*|gthk_.*|vtd_.*)\.cpp$'
    for f in glob.glob(os.path.join(D, 'dec', '*.cpp')):
        b = os.path.basename(f)
        if b.startswith('pat2_') or not re.match(pat, b):
            continue
        for m in re.finditer(r'(?:code_seg\("\.text\$|@place )([0-9A-Fa-f]{8})', open(f, errors='replace').read()):
            cov.add(int(m.group(1), 16))
    out = []
    for a, b in zip(starts, starts[1:] + [tva + tsz]):
        if 0x407000 <= a < 0x870000 and a not in cov:
            e = b
            while e > a and text[e - 1 - tva] in (0xCC, 0x90):
                e -= 1
            out.append((a, text[a - tva:e - tva]))
    return out


def rel(a, c, i):
    """absolute target of the rel32 at offset i of function bytes c"""
    return a + i + 4 + struct.unpack_from('<i', c, i)[0]


def L(x):
    return int.from_bytes(x, 'little')


# ---------------------------------------------------------------- matchers
PUSH = rb'(?:\x6a(.)|\x68(....))'
RE_FAC_A = re.compile(rb'(?s)^' + PUSH + rb'\xe8(....)\x83\xc4\x04\x85\xc0\x74\x07\x8b\xc8\xe9(....)\x33\xc0\xc3$')
RE_FAC_B = re.compile(rb'(?s)^' + PUSH + rb'\xe8(....)\x83\xc4\x04\x85\xc0\x74\x0f\x8b\xc8\xe8(....)\x85\xc0\x74\x04\x83\xc0(.)\xc3\x33\xc0\xc3$')
RE_FAC_C = re.compile(rb'(?s)^' + PUSH + rb'\xe8(....)\x83\xc4\x04\x85\xc0\x74\x11\x8b\xc8\xe8(....)\x85\xc0\x74\x06\x05(....)\xc3\x33\xc0\xc3$')
RE_DEL = re.compile(rb'(?s)^\x56\x8b\xf1\xe8(....)\xf6\x44\x24\x08\x01\x74\x09\x56\xe8(....)\x83\xc4\x04\x8b\xc6\x5e\xc2\x04\x00$')
RE_REL = re.compile(rb'(?s)^\x8b(?:\x41(.)|\x81(....))\x83\xf8\x01\x76\x05\x48\x89(?:\x41(.)|\x81(....))\xc3'
                    rb'\x8b\x01\x6a\x01\xff(?:\x50(.)|\x90(....))\x33\xc0\xc3$')
RE_REL2 = re.compile(rb'(?s)^\x8b(?:\x41(.)|\x81(....))\x48\x89(?:\x41(.)|\x81(....))\x75\x09'
                     rb'\x8b\x01\x6a\x01\xff(?:\x50(.)|\x90(....))\x33\xc0\xc3$')
RE_GLOB = re.compile(rb'(?s)^\xb8(....)\xc3$')
RE_SET = re.compile(rb'(?s)^\x8b\x44\x24\x04\x89(?:\x01|\x41(.)|\x81(....))\xc2\x04\x00$')
RE_SETB = re.compile(rb'(?s)^\x8b\x44\x24\x04\x89(?:\x41(.)|\x81(....))\xb0\x01\xc2\x04\x00$')
RE_SETP = re.compile(rb'(?s)^\x8b(?:\x41(.)|\x81(....))\x8b\x4c\x24\x04\x89\x01\xc2\x04\x00$')
RE_GET = re.compile(rb'(?s)^\x8b(?:\x01|\x41(.)|\x81(....))\xc3$')
RE_LEA = re.compile(rb'(?s)^\x8d(?:\x41(.)|\x81(....))\xc3$')


def off(m, i, j):
    """displacement captured by groups i (8-bit) / j (32-bit); 0 if neither"""
    if m.group(i) is not None:
        return struct.unpack('<b', m.group(i))[0]
    if m.group(j) is not None:
        return struct.unpack('<i', m.group(j))[0]
    return 0


def pushval(m):
    return L(m.group(1)) if m.group(1) is not None else L(m.group(2))


def find(cands):
    items = {k: [] for k in ('fac', 'del', 'rel', 'glob', 'fld')}
    for a, c in cands:
        m = RE_FAC_A.match(c)
        if m:
            n = pushval(m)
            i = c.index(b'\xe8') + 1
            if rel(a, c, i) == NEW and n:
                items['fac'].append((a, ('A', n, rel(a, c, c.index(b'\xe9') + 1), 0)))
            continue
        m = RE_FAC_B.match(c) or RE_FAC_C.match(c)
        if m:
            n = pushval(m)
            if rel(a, c, c.index(b'\xe8') + 1) != NEW:
                continue
            i = c.index(b'\x8b\xc8\xe8') + 3
            k = L(m.group(5)) if m.group(5) is not None else 0
            if len(m.group(5)) == 1:
                k = struct.unpack('<b', m.group(5))[0]
            items['fac'].append((a, ('B', n, rel(a, c, i), k)))
            continue
        m = RE_DEL.match(c)
        if m:
            items['del'].append((a, (rel(a, c, 4), rel(a, c, 17))))
            continue
        m = RE_REL.match(c) or RE_REL2.match(c)
        if m:
            k = off(m, 1, 2)
            s = off(m, 5, 6)
            if k < 4 or k % 4 or off(m, 3, 4) != k or s % 4 or s < 0:
                continue
            items['rel'].append((a, ('1' if RE_REL.match(c) else '2', k, s // 4)))
            continue
        m = RE_GLOB.match(c)
        if m:
            v = L(m.group(1))
            if 0x400000 <= v < 0x1000000:
                items['glob'].append((a, (v,)))
            continue
        for kind, rx in (('set', RE_SET), ('setb', RE_SETB), ('setp', RE_SETP), ('get', RE_GET), ('lea', RE_LEA)):
            m = rx.match(c)
            if m:
                k = off(m, 1, 2)
                if k >= 0:
                    items['fld'].append((a, (kind, k)))
                break
    return items


# ---------------------------------------------------------------- emitters
def pad(n):
    return ' char pad[%d];' % n if n > 0 else ''


def emit(shape, a, p):
    v = '%08X' % a
    seg = '#pragma code_seg(".text$%s")\n' % v
    end = '#pragma code_seg()\n'
    if shape == 'fac':
        kind, n, ctor, k = p
        T = 'PatT' + v
        if kind == 'A':
            return ('struct %s { %s(); %s };\n' % (T, T, pad(n)) + seg +
                    '%s *__cdecl PatF%s() { return new %s; }\n' % (T, v, T) + end)
        # secondary base at offset k
        P, S = 'PatP' + v, 'PatS' + v
        s = ('struct %s { virtual void a();%s };\n' % (P, pad(k - 4)) +
             'struct %s { char s; };\n' % S +
             'struct %s : %s, %s { %s();%s };\n' % (T, P, S, T, pad(n - k - 1)))
        return s + seg + '%s *__cdecl PatF%s() { return new %s; }\n' % (S, v, T) + end
    if shape == 'del':
        dt, fr = p
        T = 'PatD' + v
        return ('struct %s { void Dtor%08X(); %s *Del%s(unsigned char f); };\n' % (T, dt, T, v) + seg +
                '%s *%s::Del%s(unsigned char f) { Dtor%08X(); if (f & 1) PatFree%08X(this); return this; }\n'
                % (T, T, v, dt, fr) + end)
    if shape == 'rel':
        kind, k, s = p
        T = 'PatR' + v
        vs = ' '.join('virtual void v%d();' % i for i in range(s))
        body = ('if (rc > 1) { return --rc; } Del(1); return 0;' if kind == '1' else
                'if (--rc == 0) { Del(1); return 0; } return rc;')
        return ('struct %s { %s virtual int Del(int);%s unsigned rc; unsigned Rel(); };\n' % (T, vs, pad(k - 4)) + seg +
                'unsigned %s::Rel() { %s }\n' % (T, body) + end)
    if shape == 'glob':
        return ('extern char PatG%08X[];\n' % p[0] + seg +
                'char *__cdecl PatF%s() { return PatG%08X; }\n' % (v, p[0]) + end)
    if shape == 'fld':
        kind, k = p
        T = 'PatS' + v
        if kind in ('set', 'setb'):
            rt = 'bool' if kind == 'setb' else 'void'
            return ('struct %s {%s int f; %s M(int x); };\n' % (T, pad(k), rt) + seg +
                    '%s %s::M(int x) { f = x; %s}\n' % (rt, T, 'return true; ' if kind == 'setb' else '') + end)
        if kind == 'setp':
            return ('struct %s {%s int f; void M(int *o); };\n' % (T, pad(k)) + seg +
                    'void %s::M(int *o) { *o = f; }\n' % T + end)
        if kind == 'get':
            return ('struct %s {%s int f; int M(); };\n' % (T, pad(k)) + seg + 'int %s::M() { return f; }\n' % T + end)
        return ('struct %s {%s char f; char *M(); };\n' % (T, pad(k)) + seg + 'char *%s::M() { return &f; }\n' % T + end)


def preamble(shape, items):
    s = 'void *__cdecl operator new(unsigned int);\n'
    if shape == 'del':
        s += ''.join('void __cdecl PatFree%08X(void *);\n' % fr for fr in sorted(set(p[1] for _, p in items)))
    return s


# ---------------------------------------------------------------- pass 2
RE_SDDI_TAIL = re.compile(rb'(?s)^\xf6\x44\x24\x08\x01(?:(\x8b\xc6)\x74\x09\x56\xe8(....)\x83\xc4\x04'
                          rb'|\x74\x09\x56\xe8(....)\x83\xc4\x04\x8b\xc6)\x5e\xc2\x04\x00$')


def dec_sddi(a, c):
    """scalar deleting dtor with the destructor body inlined: push esi;
    mov esi,ecx; vtable stores / lea+call destructor calls; the delete tail.
    -> (vts, dcs) = vtable-store offsets, [(offset, call target)]"""
    if c[:3] != b'\x56\x8b\xf1':
        return None
    i, ecx, vts, dcs, rels = 3, 0, [], [], []
    while i < len(c):
        b = c[i:]
        if b[:5] == b'\xf6\x44\x24\x08\x01':
            break
        if b[:2] == b'\x8d\x4e':
            ecx = struct.unpack_from('<b', b, 2)[0]
            i += 3
        elif b[:2] == b'\x8d\x8e':
            ecx = struct.unpack_from('<i', b, 2)[0]
            i += 6
        elif b[:2] == b'\x8b\xce':
            ecx = 0
            i += 2
        elif b[:2] == b'\xc7\x06':
            vts.append(0)
            i += 6
        elif b[:2] == b'\xc7\x46':
            vts.append(struct.unpack_from('<b', b, 2)[0])
            i += 7
        elif b[:2] == b'\xc7\x86':
            vts.append(struct.unpack_from('<i', b, 2)[0])
            i += 10
        elif b[:2] == b'\xc7\x01':
            vts.append(ecx)
            i += 6
        elif b[:2] == b'\xc7\x41':
            vts.append(ecx + struct.unpack_from('<b', b, 2)[0])
            i += 7
        elif b[:1] == b'\xe8':
            dcs.append((ecx, rel(a, c, i + 1)))
            i += 5
        elif b[:2] in (b'\x8b\x4e', b'\x8b\x8e'):
            n = 3 if b[1] == 0x4e else 6
            d = struct.unpack_from('<b' if n == 3 else '<i', b, 2)[0]
            m = re.match(rb'(?s)\x85\xc9\x74\x05(?:\x8b\x01\xff\x50|\x8b\x11\xff\x52)(.)', b[n:])
            if not m or d < 0 or d % 4:
                return None
            rels.append((d, m.group(1)[0] // 4))
            i += n + 9
        else:
            return None
    if not RE_SDDI_TAIL.match(c[i:]) or not (vts or dcs or rels):
        return None
    if any(o < 0 or o % 4 for o in vts) or any(o < 0 for o, _ in dcs):
        return None
    return (tuple(vts), tuple(dcs), rel(a, c, c.rindex(b'\x56\xe8') + 2), tuple(rels))


def emit_sddi(a, p, cfg):
    vts, dcs, fr, rels = p
    vdt0, vdtn, imp = cfg
    v = '%08X' % a
    bases = sorted(set(vts) | {0} | {d for d, _ in dcs if d in vts or d == 0})
    mems = sorted([(d, t) for d, t in dcs if d not in bases] + [(d, -s - 1) for d, s in rels])
    body = ''
    if mems and mems[0][0] < bases[-1] + 4:
        return None
    dc = dict(dcs)
    out, names, members = [], [], ''
    for k, o in enumerate(bases):
        nxt = bases[k + 1] if k + 1 < len(bases) else (mems[0][0] if mems else o + 4)
        n = 'PatB%s_%d' % (v, k)
        names.append(n)
        dt = ''
        if o in dc:
            dt = ' %s~%s();' % ('virtual' if (vdt0 if o == 0 else vdtn) else '', n)
        out.append('struct %s { virtual void a%d();%s%s };' % (n, k, dt, pad(nxt - o - 4)))
    for k, (d, t) in enumerate(mems):
        nxt = mems[k + 1][0] if k + 1 < len(mems) else d + 4
        mn = 'PatM%s_%d' % (v, k)
        if t < 0:
            slot = -t - 1
            if nxt - d < 4:
                return None
            out.append('struct %sR { %s virtual void rel(); };' % (
                mn, ' '.join('virtual void v%d();' % i for i in range(slot))))
            out.append('struct %s { %sR *p;%s ~%s() { if (p) p->rel(); } };' % (mn, mn, pad(nxt - d - 4), mn))
            members += ' %s m%d;' % (mn, k)
        else:
            out.append('struct %s { ~%s(); char c[%d]; };' % (mn, mn, nxt - d))
            members += ' %s m%d;' % (mn, k)
    T = 'PatT' + v
    out.append('template <int I> struct %s : %s {%s %s static void operator delete(void *); };' % (
        T, ', '.join(names), members, ' %s() {}' % T if imp else ' virtual ~%s() {%s }' % (T, body)))
    out.append('template struct %s<0>;' % T)
    out.append('// @place %s ??_G?$%s@$0A@@@UAEPAXI@Z' % (v, T))
    return '\n'.join(out) + '\n'


RE_FACN_A = re.compile(rb'(?s)^' + PUSH + rb'\xe8(....)\x83\xc4\x04\x85\xc0\x74(.)((?:\x6a.|\x68....)*)\x8b\xc8\xe8(....)\xc3\x33\xc0\xc3$')
RE_FACN_B = re.compile(rb'(?s)^\x56' + PUSH + rb'\x8b\xf1\xe8(....)\x83\xc4\x04\x85\xc0\x74\x0a\x56\x8b\xc8\xe8(....)\x5e\xc3\x33\xc0\x5e\xc3$')


def dec_facn(a, c):
    """factory whose constructor takes constant arguments, or this"""
    m = RE_FACN_A.match(c)
    if m:
        n = pushval(m)
        if rel(a, c, c.index(b'\xe8') + 1) != NEW or not n:
            return None
        args = m.group(5)
        vals = []
        i = 0
        while i < len(args):
            if args[i] == 0x6a:
                vals.append(struct.unpack_from('<b', args, i + 1)[0])
                i += 2
            else:
                vals.append(struct.unpack_from('<i', args, i + 1)[0])
                i += 5
        k = c.rindex(b'\x8b\xc8\xe8')
        if m.group(4)[0] != len(c[c.index(b'\x74') + 2:k]) + 0 and False:
            return None
        return ('const', n, tuple(reversed(vals)))
    m = RE_FACN_B.match(c)
    if m:
        if rel(a, c, c.index(b'\xe8') + 1) != NEW:
            return None
        return ('this', pushval(m), ())
    return None


def emit_facn(a, p, cfg):
    kind, n, vals = p
    v = '%08X' % a
    T = 'PatT' + v
    seg = '#pragma code_seg(".text$%s")\n' % v
    if kind == 'this':
        return ('struct %s { %s(void *); %s };\nstruct PatO%s { %s *Make(); };\n' % (T, T, pad(n), v, T) + seg +
                '%s *PatO%s::Make() { return new %s(this); }\n#pragma code_seg()\n' % (T, v, T))
    ps = ', '.join('int' for _ in vals)
    return ('struct %s { %s(%s); %s };\n' % (T, T, ps, pad(n)) + seg +
            '%s *__cdecl PatF%s() { return new %s(%s); }\n#pragma code_seg()\n' % (
                T, v, T, ', '.join(str(x) for x in vals)))


PASS2 = {
    # shape: (finder(a, c) -> params or None, emitter(a, p, cfg), [cfg...])
    'facn': (dec_facn, emit_facn, [None]),
    'sddi': (dec_sddi, emit_sddi, [(a, b, i) for i in (False, True) for a, b in ((True, False), (False, False), (True, True), (False, True))]),
}


# ---------------------------------------------------------------- driver
def dec(path):
    r = subprocess.run(['sh', os.path.join(D, 'tools', 'dec.sh'), path], cwd=D, capture_output=True)
    return (r.stdout + r.stderr).decode(errors='replace')


def src(shape, items, o1, pass2=False):
    s = '// flags: o1\n' if o1 else ''
    s += '// Generated by work/gx/mkpat.py (%s) - rerun the tool, do not edit.\n' % shape
    if pass2:
        # items: (va, text)
        return s + 'void *__cdecl operator new(unsigned int);\n' + ''.join(t for _, t in items)
    s += preamble(shape, items)
    return s + ''.join(emit(shape, a, p) for a, p in items)


def run_chunk(shape, items, o1, tmp, log, pass2=False):
    """the sublist of items that MATCH (bisecting on compile failure)"""
    if not items:
        return []
    open(tmp, 'w', newline='\n').write(src(shape, items, o1, pass2))
    out = dec(tmp)
    ok = set(int(m, 16) for m in re.findall(r'^(?:MATCH|PLACE)\s+([0-9A-F]{8})', out, re.M))
    # a vtable slot whose original target is another function: the bytes match
    # but the link would not (check.py CONFLICT) - drop those
    for cm in re.findall(r'^CONFLICT \S*?Pat\w(\w{8})', out, re.M):
        ok.discard(int(cm, 16))
    if not ok and len(items) > 1 and 'matched' not in out:
        h = len(items) // 2
        return run_chunk(shape, items[:h], o1, tmp, log, pass2) + run_chunk(shape, items[h:], o1, tmp, log, pass2)
    if not ok and len(items) == 1:
        log.append('%08X %s' % (items[0][0], out.strip().splitlines()[-2:]))
    return [x for x in items if x[0] in ok]


def report(path, good, its, o1, shape, pass2):
    out = dec(path)
    summ = re.findall(r'== \d+ matched, \d+ different.*', out)
    print('%s: %d/%d MATCH  %s' % (os.path.basename(path), len(good), len(its), summ[-1] if summ else out[-200:]))
    bad = [l for l in out.splitlines() if re.match(r'(DIFF|EXTRA|TAKEN|WRONG|CONFLICT|NOHINT|DUPLICATE)', l)]
    if bad:
        print('  PROBLEMS:', bad[:5])


def main_pass2(a):
    shapes = a[a.index('--shapes') + 1].split(',') if '--shapes' in a else list(PASS2)
    chunk = int(a[a.index('--chunk') + 1]) if '--chunk' in a else 100
    cands = load(True)
    tmp = os.path.join(D, 'work', 'pat_tmp.cpp')
    for shape in shapes:
        find1, emit1, cfgs = PASS2[shape]
        its = [(va, p) for va, c in cands for p in [find1(va, c)] if p is not None]
        print('%s: %d candidates' % (shape, len(its)))
        if '--dry' in a:
            continue
        for o1 in (False, True):
            todo = [x for x in its if (x[0] % 16 != 0) == o1]
            if not todo:
                continue
            good, log = [], []
            for cfg in cfgs:
                gen = [(va, emit1(va, p, cfg)) for va, p in todo]
                gen = [(va, t) for va, t in gen if t]
                m = []
                for i in range(0, len(gen), chunk):
                    m += run_chunk(shape, gen[i:i + chunk], o1, tmp, log, True)
                got = set(va for va, _ in m)
                print('  cfg %s: %d/%d' % (cfg, len(got), len(todo)))
                good += m
                todo = [x for x in todo if x[0] not in got]
            if not good:
                continue
            path = os.path.join(D, 'dec', 'pat2_%s%s_m.cpp' % (shape, '_o1' if o1 else ''))
            open(path, 'w', newline='\n').write(src(shape, sorted(good), o1, True))
            report(path, good, its, o1, shape, True)
            if todo:
                print('  unmatched: %s' % ' '.join('%08X' % x[0] for x in todo[:60]))


def main():
    a = sys.argv[1:]
    if '--pass2' in a:
        return main_pass2(a)
    shapes = a[a.index('--shapes') + 1].split(',') if '--shapes' in a else ['fac', 'del', 'rel', 'glob', 'fld']
    chunk = int(a[a.index('--chunk') + 1]) if '--chunk' in a else 200
    items = find(load())
    for s in shapes:
        print('%s: %d candidates' % (s, len(items[s])))
    if '--dry' in a:
        return
    tmp = os.path.join(D, 'work', 'pat_tmp.cpp')
    for shape in shapes:
        for o1 in (False, True):
            its = [x for x in items[shape] if (x[0] % 16 != 0) == o1]
            if not its:
                continue
            good, log = [], []
            for i in range(0, len(its), chunk):
                good += run_chunk(shape, its[i:i + chunk], o1, tmp, log)
            path = os.path.join(D, 'dec', 'pat_%s%s_m.cpp' % (shape, '_o1' if o1 else ''))
            if good:
                open(path, 'w', newline='\n').write(src(shape, good, o1))
                report(path, good, its, o1, shape, False)
            else:
                print('pat_%s%s: 0/%d' % (shape, '_o1' if o1 else '', len(its)))
            for l in log[:5]:
                print('  fail', l)
            miss = sorted(set(x[0] for x in its) - set(x[0] for x in good))
            if miss:
                print('  unmatched: %s' % ' '.join('%08X' % v for v in miss[:40]))


if __name__ == '__main__':
    main()
