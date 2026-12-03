"""Add matched functions into an already-integrated source file (15 Nov).

    python tools/tumerge.py <integrated src> <dec/new.cpp> [dec/new2.cpp ...] [--out dec/mg_x.cpp] [--queue q.txt]

Some functions only match when they share a translation unit with code that is already integrated:
callers of a file-static helper with a custom convention, the SKT socket family whose callee body
(0081FED0) must be visible, several functions sharing one vtable or one STL instance. intq2 can only add
whole new files, so this builds the combined file and verifies it; intq2 then replaces the integrated
file with it ("dec/mg_x_m.cpp:!Name.cpp").

<integrated src> is a path (reconstruction/src/o1/<Class>/X.cpp) or just the file name (X.cpp; searched under reconstruction/src).
For each new file:
  1. both files are split into top-level chunks (preprocessor lines, declarations, function bodies);
  2. a new chunk that is the same as a base chunk once _<VA> name suffixes are ignored (I67_0067C510 vs
     I67_0067C380) is dropped, and the names in it are mapped to the base's names;
     FUN_/DAT_/PTR_<addr>_<suffix> names are mapped to the base's name for the same address;
  3. identical #defines are dropped (a redefined macro gets an #undef first); a code_seg block for a VA the
     base already has is dropped (the base wins);
  4. remaining names the new chunks declare that would collide with the base, or carry no _<VA> suffix,
     get a _<new VA> suffix;
  5. the chunks are appended to the base.
Then tools/dec.sh --src <the replaced file> checks the merged file with every VA of the base and the new files; READY prints the
intq2 queue line (and appends it to --queue)."""
import os
import re
import subprocess
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(D)
VA_RE = r'[0-9A-Fa-f]{8}'


def load_ac():
    """KW and HDR (identifiers from include headers) from work/gx/autoclone.py."""
    saved = sys.argv
    sys.argv = sys.argv[:1] + ['x']
    g = {'__file__': os.path.join(D, 'work/gx/autoclone.py')}
    src = open('work/gx/autoclone.py').read()
    exec(src[:src.index('def insns(va):')], g)
    sys.argv = saved
    os.chdir(D)
    return g['KW'], g['HDR']


def chunks(text):
    """Split into top-level chunks: list of strings (each may span lines; blank lines dropped)."""
    out, cur, depth = [], [], 0
    for line in text.replace('\r\n', '\n').split('\n'):
        st = line.strip()
        if not cur and not st:
            continue
        if not cur and (st.startswith('#') or st.startswith('//')):
            out.append(line)
            continue
        cur.append(line)
        code = re.sub(r'//.*', '', re.sub(r'"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'', '""', line))
        depth += code.count('{') - code.count('}')
        cs = code.strip()
        if depth <= 0 and cs and (cs.endswith(';') or cs.endswith('}')):
            out.append('\n'.join(cur))
            cur, depth = [], 0
    if cur:
        out.append('\n'.join(cur))
    return out


def vas_of(text):
    v = set(x.upper() for x in re.findall(r'\.text\$(' + VA_RE + r')', text))
    v |= set(x.upper() for x in re.findall(r'//@@block\s+(' + VA_RE + ')', text))
    v |= set(x.upper() for x in re.findall(r'//\s*@place\s+(' + VA_RE + ')', text))
    return v


def norm(chunk, vas):
    s = chunk
    if vas:
        pat = re.compile(r'([A-Za-z_]\w*?)_(?:' + '|'.join(vas) + r')\b', re.I)
        for _ in range(3):
            s = pat.sub(r'\1_@', s)
    return ' '.join(re.findall(r'\w+|[^\w\s]', s))


def toks(s):
    return re.findall(r'\w+|[^\w\s]', s)


def code_seg_va(chunk):
    m = re.search(r'code_seg\("\.text\$(' + VA_RE + r')"\)', chunk)
    return m.group(1).upper() if m else None


def blocks(lines):
    """Group chunk list into code_seg blocks: returns list of (va or None, [chunks])."""
    out, cur, va = [], [], None
    for c in lines:
        v = code_seg_va(c)
        if v or re.match(r'\s*#pragma\s+code_seg\(\s*\)', c):
            if cur:
                out.append((va, cur))
            cur, va = [c], v
            continue
        cur.append(c)
    if cur:
        out.append((va, cur))
    return out


def declared(chunk, KW, HDR):
    code = re.sub(r'//.*', '', chunk)
    if code.lstrip().startswith('#'):
        return set()
    names = set(re.findall(r'\b(?:struct|class|union|enum)\s+(?:__declspec\(\w+\)\s+)?([A-Za-z_]\w*)\s*[:{;]', code))
    names |= set(re.findall(r'\btypedef\b[^;{]*?\b([A-Za-z_]\w*)\s*;', code))
    # free function declared/defined at top level: first "name(" not after :: . ->
    head = code.split('{')[0]
    if not re.match(r'\s*(struct|class|union|enum|typedef)\b', head):
        m = re.search(r'(?<![\w.>:~])([A-Za-z_]\w*)\s*\(', head)
        if m and '::' not in head[:m.start() + 1][-3:]:
            names.add(m.group(1))
        m = re.match(r'\s*(?:extern\b[^;(]*?\b)([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;', head)
        if m:
            names.add(m.group(1))
    return {n for n in names if n not in KW and n not in HDR and not n.startswith('__')}


def addr_key(name):
    m = re.match(r'((?:FUN|DAT|PTR|LAB|thunk_FUN)_[0-9a-fA-F]{6,8})(?:_|$)', name)
    return m.group(1).lower() if m else None


def merge(base, new, KW, HDR, log):
    bvas, nvas = vas_of(base), vas_of(new)
    allv = sorted(bvas | nvas)
    nva = sorted(nvas - bvas)[0] if nvas - bvas else (sorted(nvas)[0] if nvas else 'X')
    bch, nch = chunks(base), chunks(new)
    bkeys = {}
    for c in bch:
        bkeys.setdefault(norm(c, allv), c)
    bdecl = set()
    for c in bch:
        bdecl |= declared(c, KW, HDR)
    bdefined = set()
    for c in bch:
        if '{' in c and not re.match(r'\s*(struct|class|union|enum|typedef)\b', c):
            bdefined |= declared(c, KW, HDR)
    bidents = set(re.findall(r'[A-Za-z_]\w*', base))
    baddr = {}
    for n in bidents:
        k = addr_key(n)
        if k:
            baddr.setdefault(k, n)
    bdefs = {}
    for c in bch:
        m = re.match(r'\s*#define\s+(\w+)(.*)', c)
        if m:
            bdefs[m.group(1)] = c.strip()
    mp = {}
    # 1. structural unification
    for c in nch:
        k = norm(c, allv)
        if k in bkeys and not c.lstrip().startswith('#'):
            a, b = toks(c), toks(bkeys[k])
            if len(a) == len(b):
                for x, y in zip(a, b):
                    if x != y and re.match(r'[A-Za-z_]', x):
                        mp[x] = y
    # 2. address-named globals/functions
    for n in set(re.findall(r'[A-Za-z_]\w*', new)):
        k = addr_key(n)
        if k and k in baddr and n not in mp and baddr[k] != n:
            mp[n] = baddr[k]

    def apply(s, m):
        if not m:
            return s
        pat = re.compile(r'(?<!\w)(' + '|'.join(sorted(map(re.escape, m), key=len, reverse=True)) + r')(?!\w)')
        return pat.sub(lambda x: m[x.group(1)], s)
    nch = [apply(c, mp) for c in nch]
    bset = set(norm(c, []) for c in bch)
    keep = []
    dropped_va = set()
    for va, cs in blocks(nch):
        if va and va in bvas:
            dropped_va.add(va)
            continue
        for c in cs:
            st = c.strip()
            m = re.match(r'#define\s+(\w+)', st)
            if m:
                if bdefs.get(m.group(1)) == st:
                    continue
                if m.group(1) in bdefs:
                    keep.append('#undef ' + m.group(1))
                keep.append(c)
                bdefs[m.group(1)] = st
                continue
            if st.startswith('//@@block') or re.match(r'#pragma\s+code_seg\(\s*\)$', st):
                keep.append(c)
                continue
            if norm(c, []) in bset:
                continue
            # a prototype/extern of something the base already declares (often an address-mapped helper whose
            # draft prototype differs): the base's declaration wins
            if '{' not in c and declared(c, KW, HDR) & (bdecl | set(mp.values())):
                continue
            # a body for a function the base already defines (a draft's copy of the helper)
            if '{' in c and not re.match(r'\s*(struct|class|union|enum|typedef)\b', c) \
                    and declared(c, KW, HDR) & bdefined:
                continue
            keep.append(c)
    # 4. rename colliding / generic names declared by the remaining chunks
    ndecl = set()
    for c in keep:
        ndecl |= declared(c, KW, HDR)
    sfx = re.compile(r'_(?:' + '|'.join(allv) + r')$', re.I) if allv else None
    ren = {}
    for n in ndecl:
        if n in mp.values():
            continue
        if n in bdecl or n in bidents or not (sfx and sfx.search(n)):
            if addr_key(n) and n not in bidents:
                continue
            ren[n] = n + '_' + nva
    keep = [apply(c, ren) for c in keep]
    log('  %s: %d names unified with base, %d renamed, %d chunks added, base blocks kept for %s' % (
        nva, len(mp), len(ren), len(keep), ' '.join(sorted(dropped_va)) or '-'))
    body = base.rstrip('\n') + '\n\n' + '\n'.join(keep) + '\n'
    # (@place lines carry mangled names: rewrite renamed class names in them)
    return body, nvas


def find_src(name):
    if os.path.exists(name):
        return name
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import layout
    p = layout.find_source(name)
    if p:
        return os.path.relpath(p, layout.ROOT).replace('\\', '/')
    sys.exit('tumerge: %s not found under reconstruction/src' % name)


def main():
    args = sys.argv[1:]

    def opt(k):
        if k in args:
            i = args.index(k)
            v = args[i + 1]
            del args[i:i + 2]
            return v
        return None
    out = opt('--out')
    queue = opt('--queue')
    src = find_src(args[0])
    news = args[1:]
    KW, HDR = load_ac()
    base = open(src, encoding='latin-1').read().replace('\r\n', '\n')
    flags = base.split('\n', 1)[0] if base.startswith('// flags:') else ''
    vas = vas_of(base)
    for n in news:
        n, _, only = n.partition('@')     # "dec/x.cpp@VA": keep only that code_seg block (as keep.py does)
        t = open(n, encoding='latin-1').read().replace('\r\n', '\n')
        if only:
            parts = re.split(r'(?m)^(?=#pragma code_seg\()', t)
            res = [parts[0]]
            for p in parts[1:]:
                m = re.match(r'#pragma code_seg\("\.text\$([0-9A-Fa-f]+)"\)', p)
                if not m or m.group(1).upper() == only.upper():
                    res.append(p)
                    continue
                k = p.find('\n}\n')
                if k >= 0:
                    res.append(p[k + 3:])
            t = ''.join(res)
        f2 = t.split('\n', 1)[0] if t.startswith('// flags:') else ''
        if f2.split() != flags.split():
            print('  %s: flags differ (%r vs %r), skipped' % (n, f2, flags))
            continue
        if f2:
            t = t.split('\n', 1)[1]
        t = re.sub(r'(?m)^uint (\w+);[ \t]*$', r'extern uint \1;', t)                # (Ghidra .bss junk)
        t = re.sub(r'(?m)^static\s+((?:__forceinline|inline)\s+)', r'\1', t)         # (no /Gy: EXTRA)
        base, nv = merge(base, t, KW, HDR, print)
        vas |= nv
    name = os.path.basename(src)
    if not out:
        out = 'dec/mg_%s.cpp' % os.path.splitext(name)[0].lower()
    open(out, 'w', encoding='latin-1', newline='\n').write(base)
    # verify exactly as intq2 will: dec.sh --src <the replaced file>, no DIFF/TAKEN/WRONG/EXTRA, no data definitions
    sys.path.insert(0, 'tools')
    import intq2
    q = '%s:!%s' % (out, os.path.basename(src))     # (intq2 finds the integrated file by basename)
    it = intq2.Item(q)
    if it.full != os.path.relpath(src, os.path.join('reconstruction', 'src')).replace(os.sep, '/'):
        print('NOT READY: merged file would land in src/%s, not %s (flags line)' % (it.full, src))
        return 1
    err = intq2.precheck(it)
    o = open(it.logpath()).read()
    matched = set(re.findall(r'^MATCH\s+([0-9A-F]{8})', o, re.M))
    missing = sorted(vas - matched)
    import coff
    obj = coff.Obj('work/%s.obj' % it.stem)
    data = [y.name for x in obj.sections if x.name in ('.data', '.bss') and x.comdat_sel is None and x.size
            for y in x.symbols if y.cls == 2]
    if err or missing or data:
        print('NOT READY %s: %s%s%s' % (out, err or '', ' MISSING ' + ' '.join(missing) if missing else '',
                                       ' DATA ' + ' '.join(data[:6]) if data else ''))
        return 1
    print('READY %s (%s)' % (out, it.summary))
    print('QUEUE', q)
    if queue:
        open(queue, 'a').write(q + '\n')
    return 0


if __name__ == '__main__':
    sys.exit(main())
