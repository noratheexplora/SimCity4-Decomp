"""Add matched functions into an already-integrated source file (15 Nov).

    python tools/tumerge.py <integrated src> <dec/new.cpp>[@VA[,VA...]] [dec/new2.cpp ...] [--out dec/mg_x.cpp] [--queue q.txt]

(@VAs: bring in only those functions of the new file; ./sc4 integrate passes a merge file's merge-vas.)
A base wrapped in `namespace X { ... }`: new chunks from inside X go in front of the base's closing brace.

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


NS_OPEN = re.compile(r'\s*namespace\s+(\w+)\s*(\{)?\s*(//.*)?$')
NS_CLOSE = re.compile(r'\s*\}\s*;?\s*(//.*)?$')


def ns_open_name(chunk):
    """Name of the namespace a namespace-opening chunk ("namespace X {") opens, else None."""
    m = re.match(r'\s*namespace\s+(\w+)\s*\{\s*(//.*)?$', chunk.replace('\n', ' '))
    return m.group(1) if m else None


def chunks(text, lines_out=None):
    """Split into top-level chunks: list of strings (each may span lines; blank lines dropped).
    A `namespace X {` line and its closing `}` are chunks of their own (the namespace body is split
    like top-level code), so a block inside a namespace is compared and merged like any other.
    lines_out (a dict), when given, gets {namespace name: index of the line that closes it}
    (the last one when a namespace is opened several times)."""
    out, cur, depth = [], [], 0
    ns = []             # open namespaces (names)
    pending = None      # "namespace X" seen, its "{" expected on the next line
    for ln, line in enumerate(text.replace('\r\n', '\n').split('\n')):
        st = line.strip()
        if not cur and not st:
            continue
        if not cur and pending is not None:
            if st == '{' or st.startswith('{') and st[1:].strip().startswith('//'):
                out.append(pending[1] + '\n' + line)
                ns.append(pending[0])
                pending = None
                continue
            out.append(pending[1])      # not a namespace body after all: keep the line as it was
            pending = None
        if not cur:
            m = NS_OPEN.match(line)
            if m:
                if m.group(2):
                    out.append(line)
                    ns.append(m.group(1))
                else:
                    pending = (m.group(1), line)
                continue
            if ns and NS_CLOSE.match(line):
                if lines_out is not None:
                    lines_out[ns[-1]] = ln
                out.append(line)
                ns.pop()
                continue
        # (a bare _STLP_BEGIN/END_NAMESPACE would otherwise be glued to the next declaration)
        if not cur and (st.startswith('#') or st.startswith('//') or re.match(r'_STLP_(BEGIN|END)_NAMESPACE$', st)):
            out.append(line)
            continue
        cur.append(line)
        code = re.sub(r'//.*', '', re.sub(r'"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'', '""', line))
        depth += code.count('{') - code.count('}')
        cs = code.strip()
        if depth <= 0 and cs and (cs.endswith(';') or cs.endswith('}')):
            out.append('\n'.join(cur))
            cur, depth = [], 0
    if pending is not None:
        out.append(pending[1])
    if cur:
        out.append('\n'.join(cur))
    return out


def ns_paths(chs):
    """For each chunk, the tuple of namespaces it sits in (a marker chunk counts as inside)."""
    out, ns = [], []
    for c in chs:
        n = ns_open_name(c)
        if n:
            ns.append(n)
            out.append(tuple(ns))
            continue
        out.append(tuple(ns))
        if ns and NS_CLOSE.match(c) and '\n' not in c:
            ns.pop()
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


def blocks(lines, indices=False):
    """Group chunk list into code_seg blocks: returns list of (va or None, [chunks]) (with
    indices=True, [chunk indices] instead of the chunks)."""
    out, cur, va = [], [], None
    for i, c in enumerate(lines):
        v = code_seg_va(c)
        if v or re.match(r'\s*#pragma\s+code_seg\(\s*\)', c):
            if cur:
                out.append((va, cur))
            cur, va = [i if indices else c], v
            continue
        cur.append(i if indices else c)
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


def class_defs(chunk):
    """Names of the classes/structs/unions a chunk defines with a body (no KW/HDR filter)."""
    code = re.sub(r'//.*', '', chunk)
    return set(re.findall(r'^\s*(?:template\s*<[^>]*>\s*)?(?:struct|class|union)\s+(?:__declspec\(\w+\)\s+)?'
                          r'([A-Za-z_]\w*)\s*(?::[^;{]*)?\{', code, re.M)) if '{' in code else set()


def addr_key(name):
    m = re.match(r'((?:FUN|DAT|PTR|LAB|thunk_FUN)_[0-9a-fA-F]{6,8})(?:_|$)', name)
    return m.group(1).lower() if m else None


def merge(base, new, KW, HDR, log):
    bvas, nvas = vas_of(base), vas_of(new)
    allv = sorted(bvas | nvas)
    nva = sorted(nvas - bvas)[0] if nvas - bvas else (sorted(nvas)[0] if nvas else 'X')
    bclose = {}
    bch, nch = chunks(base, bclose), chunks(new)
    nsof = ns_paths(nch)        # (namespaces of each new chunk: kept chunks go back inside them)
    bkeys = {}
    for c in bch:
        bkeys.setdefault(norm(c, allv), c)
    bdecl = set()
    for c in bch:
        bdecl |= declared(c, KW, HDR)
    # classes the base defines (with a body), header names included: declared() leaves header names
    # out, so a new copy of such a class (an older draft of the base's own class) could neither be
    # dropped nor renamed and would be defined twice
    bclasses = set()
    for c in bch:
        bclasses |= class_defs(c)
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
    # 1b. the new file's copy of a base function under another name (a free function in a code_seg
    # block for a VA the base has): calls in the new code must reach the base's body
    bblk = {va: [bch[i] for i in idx] for va, idx in blocks(bch, indices=True) if va}

    def free_defs(chs):
        names = set()
        for c in chs:
            head = re.sub(r'//.*', '', c).split('{')[0]
            if '{' in c and '::' not in head and not re.match(r'\s*(struct|class|union|enum|typedef|namespace|template)\b', c):
                names |= declared(c, KW, HDR)
        return names
    for va, chs in blocks(nch):
        if va and va in bblk:
            a, b = free_defs(chs), free_defs(bblk[va])
            if len(a) == 1 and len(b) == 1 and a != b and next(iter(a)) not in mp:
                mp[next(iter(a))] = next(iter(b))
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
    # a class the new file defines again with members added (an edited copy of the base's class:
    # the same tokens plus more) replaces the base's definition in place
    bcls = {}
    for c in bch:
        cd = class_defs(c)
        if len(cd) == 1:
            bcls.setdefault(next(iter(cd)), c)

    def grows(b, c):
        it = iter(toks(c))
        return all(x in it for x in toks(b))
    grown = []
    keep, keep_ns, last_ns = [], [], ()
    dropped_va = set()
    for va, idx in blocks(nch, indices=True):
        if va and va in bvas:
            dropped_va.add(va)
            continue
        for i in idx:
            keep_ns += [last_ns] * (len(keep) - len(keep_ns))
            last_ns = nsof[i]
            c = nch[i]
            st = c.strip()
            # namespace markers: a namespace the base has already is reopened by its own markers
            # (the kept chunks go inside the base's namespace); others are kept as they are
            if ns_open_name(c) or (nsof[i] and NS_CLOSE.match(c) and '\n' not in c):
                if nsof[i][0] in bclose:
                    continue
                keep.append(c)
                continue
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
            cd = class_defs(c)
            if len(cd) == 1 and next(iter(cd)) in bcls and bcls[next(iter(cd))] in base \
                    and grows(bcls[next(iter(cd))], c):
                grown.append((bcls[next(iter(cd))], c))
                continue
            # a prototype/extern of something the base already declares (often an address-mapped helper whose
            # draft prototype differs): the base's declaration wins
            if '{' not in c and declared(c, KW, HDR) & (bdecl | set(mp.values())):
                continue
            # another version of a class the base defines whose name cannot be renamed (a header name):
            # the base's definition wins
            if class_defs(c) and class_defs(c) <= bclasses and not declared(c, KW, HDR):
                continue
            # a body for a function the base already defines (a draft's copy of the helper)
            if '{' in c and not re.match(r'\s*(struct|class|union|enum|typedef)\b', c) \
                    and declared(c, KW, HDR) & bdefined:
                continue
            keep.append(c)
    keep_ns += [last_ns] * (len(keep) - len(keep_ns))
    # 4. rename colliding / generic names declared by the remaining chunks
    ndecl = set()
    for c in keep:
        ndecl |= declared(c, KW, HDR)
    sfx = re.compile(r'_(?:' + '|'.join(allv) + r')$', re.I) if allv else None
    # a function the base declares (and calls) but does not define: the new body defines it, keep the name
    nfuncs = set()
    for c in keep:
        if '{' in c and not re.match(r'\s*(struct|class|union|enum|typedef|namespace)\b', c):
            nfuncs |= declared(c, KW, HDR)
    ren = {}
    for n in ndecl:
        if n in mp.values():
            continue
        if n in nfuncs and n in bdecl and n not in bdefined:
            continue
        if n in bdecl or n in bidents or not (sfx and sfx.search(n)):
            if addr_key(n) and n not in bidents:
                continue
            ren[n] = n + '_' + nva
    keep = [apply(c, ren) for c in keep]
    log('  %s: %d names unified with base, %d renamed, %d chunks added, base blocks kept for %s' % (
        nva, len(mp), len(ren), len(keep), ' '.join(sorted(dropped_va)) or '-'))
    # (@place lines carry mangled names: rewrite renamed class names in them; in a mangled name a
    # class follows U/V/T (W4 for an enum) or ?, @, $ and ends at '@')
    for m_ in (mp, ren):
        if m_:
            mpat = re.compile(r'(?:(?<=[UVT?@$])|(?<=W4))(' + '|'.join(sorted(map(re.escape, m_), key=len, reverse=True))
                              + r')(?=@)')
            keep = [re.sub(r'(?m)^([ \t]*//[ \t]*@place[ \t]+\S+[ \t]+)(\S+)',
                           lambda x: x.group(1) + mpat.sub(lambda y: m_[y.group(1)], x.group(2)), c) for c in keep]
    # chunks from inside a namespace the base also has go in front of the base's closing brace of
    # it (a block appended after the namespace would compile outside it); the rest is appended
    inside = {}
    rest = []
    for c, n in zip(keep, keep_ns):
        if n and n[0] in bclose:
            inside.setdefault(n[0], []).append(c)
        else:
            rest.append(c)
    lines = base.rstrip('\n').split('\n')
    for name in sorted(inside, key=lambda k: -bclose[k]):       # bottom up: line indices stay valid
        at = bclose[name]
        lines[at:at] = [''] + '\n'.join(inside[name]).split('\n') + ['']
        log('  %d chunks inserted inside namespace %s (before line %d)' % (len(inside[name]), name, at + 1))
    body = '\n'.join(lines) + '\n' + ('\n' + '\n'.join(rest) + '\n' if rest else '')
    for b, c in grown:      # (after the namespace insertions: their line indices are the base's)
        body = body.replace(b, apply(c, ren), 1)
    if grown:
        log('  %d base class definitions replaced by the grown copies of the new file' % len(grown))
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
    base0 = open(src, encoding='latin-1').read().replace('\r\n', '\n')
    flags = base0.split('\n', 1)[0] if base0.startswith('// flags:') else ''
    name = os.path.basename(src)
    if not out:
        out = 'dec/mg_%s.cpp' % os.path.splitext(name)[0].lower()

    def combine(replace):
        """The combined source and its VAs. replace: a merge file that carries every function of
        the (current) base is the submitter's whole copy of it (submit checked it MATCH) and
        replaces the base, so its edited classes, helpers and anchors are not lost to the base's."""
        base, vas, replaced = base0, vas_of(base0), False
        for n in news:
            # "dec/x.cpp@VA" (or "@VA1,VA2"): keep only those code_seg blocks (as keep.py does); the
            # other functions' bodies are dropped, their declarations stay
            n, _, only = n.partition('@')
            only = {v.upper().zfill(8) for v in re.split(r'[,@\s]+', only) if v}
            t = open(n, encoding='latin-1').read().replace('\r\n', '\n')
            sup = replace and bool(only) and vas_of(base) <= vas_of(t)
            # (blocks for VAs the base has stay too: merge() maps their names to the base's
            # (1b) and then drops them, the base's versions win)
            keep = only | vas_of(base) if only else only
            if keep:
                parts = re.split(r'(?m)^(?=#pragma code_seg\()', t)
                res = [parts[0]]
                for p in parts[1:]:
                    m = re.match(r'#pragma code_seg\("\.text\$([0-9A-Fa-f]+)"\)', p)
                    if not m or m.group(1).upper().zfill(8) in keep:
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
            if sup:
                print('  %s: carries all %d base functions: replaces the base' % (n, len(vas_of(base))))
                base, nv, replaced = (flags + '\n' if flags else '') + t, vas_of(t), True
            else:
                base, nv = merge(base, t, KW, HDR, print)
            # (a stray //@@block line of the new file names no function of it: only the listed VAs count)
            vas |= only if only else nv
        return base, vas, replaced

    rc = 1
    # (a replacement is tried only when some merge file carries every base function)
    can = any(vas_of(base0) <= vas_of(open(n.partition('@')[0], encoding='latin-1').read()) for n in news)
    for replace in ((True, False) if can else (False,)):
        base, vas, replaced = combine(replace)
        if replace and not replaced:
            continue
        rc = verify(base, vas, src, out, queue)
        if rc == 0 or not replaced:
            break
        print('  (the replacement is not ready: trying a chunk merge)')
    return rc


def verify(base, vas, src, out, queue):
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
    if err and not os.path.exists('work/%s.obj' % it.stem):
        print('NOT READY %s: %s' % (out, err))       # (compile failed, or a known-bad source: no object)
        return 1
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
