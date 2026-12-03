"""Generated vtable types for a function's packet and draft preamble (pilot, 6 Nov).

Workers' rewrites were 49% declarations, and the largest kind (35%) was interface structs padded with
dummy virtuals to reach a slot, rebuilt in every list under new names and often with the wrong slot
count. OpenSC4's ABI tables list every class vtable and COM interface with each slot's method and
argument dwords, so the structs can be generated instead:

    struct cSC4Advice_VT {          // vtable 00a808b8, 12 slots
        virtual int QueryInterface(int, int);   // +0x0
        ...
    };

Calls through `((cSC4Advice_VT*)p)->Init(x)` then use the right slot by construction; a worker who needs
fields writes `struct Foo : cSC4Advice_VT { ... }`. Parameters are int and returns int: adjust the types
(pointer, float, char/bool return) where the diff asks for it, never the slot order.

    block(va, text, names) -> the declarations for one function (empty if nothing is known)
"""
import collections, csv, os, re

ABI = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'external', 'alt', 'OpenSC4', 'docs', 'abi')
_VT = None


def _load():
    global _VT, _BYCLASS, _IF, _IFBYCLASS, _FN
    if _VT is not None:
        return
    _VT = collections.defaultdict(list)          # vtable va -> [(slot, method, arg_dwords)]
    cls_of = {}
    for r in csv.DictReader(open(os.path.join(ABI, 'vtables.tsv'), encoding='utf-8', errors='replace'), delimiter='\t'):
        try:
            _VT[r['vtable']].append((int(r['slot']), r['method'] or '', int(r['arg_dwords'] or 0)))
        except (ValueError, TypeError):
            continue
        cls_of[r['vtable']] = r['class'].split('::vftable')[0]
    _BYCLASS = collections.defaultdict(list)
    for vt, c in cls_of.items():
        _BYCLASS[c].append(vt)
    _IF = collections.defaultdict(dict)          # interface -> {slot: (method, args)}
    _IFBYCLASS = collections.defaultdict(set)
    for r in csv.DictReader(open(os.path.join(ABI, 'interfaces.tsv'), encoding='utf-8', errors='replace'), delimiter='\t'):
        try:
            s = int(r['slot'])
        except (ValueError, TypeError):
            continue
        try:
            _IF[r['interface']].setdefault(s, (r['method'] or '', int(r['arg_dwords'] or 0)))
        except (ValueError, TypeError):
            continue
        _IFBYCLASS[r['game_class']].add(r['interface'])
    _FN = {}
    for r in csv.DictReader(open(os.path.join(ABI, 'functions.tsv'), encoding='utf-8', errors='replace'), delimiter='\t'):
        k = next((x for x in r if x and x.lower() in ('va', 'address', 'addr')), None)
        n = next((x for x in r if x and x.lower() in ('name', 'symbol', 'function')), None)
        if k and n and r[k]:
            try:
                _FN[int(r[k], 16)] = r[n]
            except ValueError:
                pass


def _ident(s):
    return re.sub(r'\W', '_', s)


def _struct(name, slots, note):
    """slots: {slot: (method, args)}"""
    if not slots:
        return ''
    n = max(slots) + 1
    used = collections.Counter()
    out = ['struct %s_VT {        // %s, %d slots (OpenSC4 ABI tables)' % (_ident(name), note, n)]
    for s in range(n):
        meth, args = slots.get(s, ('', 0))
        base = _ident(meth.split('::')[-1].split('<')[0]) if meth else ''
        if not base or not base[0].isalpha() or base in ('operator', ):
            base = 'slot%d' % s
        used[base] += 1
        nm = base if used[base] == 1 else '%s_%d' % (base, s)
        out.append('    virtual int %s(%s);   // +0x%x' % (nm, ', '.join(['int'] * args), 4 * s))
    out.append('};')
    return '\n'.join(out)


def classes_for(va, text, names):
    """Classes and interfaces this function's draft or names point at."""
    _load()
    want = []
    own = _FN.get(va, '')
    for nm in [own] + list(names):
        if '::' in nm:
            want.append(nm.split('::')[0].split('<')[0].strip())
    hay = text + ' ' + ' '.join(names)
    for c in set(list(_BYCLASS) + list(_IF)):
        if len(c) > 5 and c in hay:
            want.append(c)
    seen, out = set(), []
    for c in want:
        if c not in seen and (c in _BYCLASS or c in _IF):
            seen.add(c)
            out.append(c)
    return out


def block(va, text, names=(), cap=8000):
    _load()
    parts, seen = [], set()
    for c in classes_for(va, text, names):
        if c in _BYCLASS:
            for vt in _BYCLASS[c]:
                if vt in seen:
                    continue
                seen.add(vt)
                slots = {s: (m, a) for s, m, a in _VT[vt]}
                nm = c if len(_BYCLASS[c]) == 1 else '%s_%s' % (c, vt)
                parts.append(_struct(nm, slots, 'vtable %s' % vt))
        if c in _IF and c not in seen:
            seen.add(c)
            parts.append(_struct(c, _IF[c], 'interface'))
        for i in sorted(_IFBYCLASS.get(c, ())):
            if i not in seen and i in _IF:
                seen.add(i)
                parts.append(_struct(i, _IF[i], 'interface of %s' % c))
    out, size = [], 0
    for p in parts:
        if p and size + len(p) <= cap:
            out.append(p)
            size += len(p)
    if not out:
        return ''
    return '// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----\n' + \
        '\n'.join(out) + '\n// ---- end generated types ----\n'


if __name__ == '__main__':
    import sys
    va = int(sys.argv[1], 16)
    txt = open(sys.argv[2], encoding='latin-1').read() if len(sys.argv) > 2 else ''
    print(block(va, txt))
