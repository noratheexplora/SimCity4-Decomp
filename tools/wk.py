"""Worker helpers, so nobody writes these again (301 one-off work/gm*.py so far).

    python tools/wk.py vt Name 14:"virtual int Get(int a);" 0xfc:"virtual void Set();" [--base "B"] [--tail "int m;"]
        struct with dummy virtuals up to each slot. Slot = byte offset in the
        vtable, in hex, as in `call dword ptr [eax + 0xfc]`.
    python tools/wk.py rd <VA> [...]
        what is at a .rdata/.data address: float, double, hex, string.
    python tools/wk.py var base.cpp out.txt --sub name "old" "new" [--sub ...]
        var.py variant file (LF): base plus one block per replacement. `old` must
        occur in base.
    python tools/wk.py perm base.cpp out.txt
        base.cpp has lines between //PERM and //ENDPERM, one statement per line
        (several such blocks allowed): one variant per order of those lines.
    python tools/wk.py sib <VA>
        family of a function (work/gx/families.tsv): matched relatives to copy
        from, and unmatched ones the same source should also solve.
    python tools/wk.py grade <file> [...]
        compile and grade each function in the file, as fndb will: MATCH, near,
        draft or rough, with the grade fndb has now. One line per function.
"""
import itertools
import os
import re
import struct
import sys

D = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(D, 'tools'))


def vt(a):
    name, base, tail, slots = a[0], '', '', {}
    i = 1
    while i < len(a):
        if a[i] == '--base':
            base, i = ' : ' + a[i + 1], i + 2
        elif a[i] == '--tail':
            tail, i = ' ' + a[i + 1], i + 2
        else:
            s, d = a[i].split(':', 1)
            slots[int(s, 16) // 4] = d
            i += 1
    body = ' '.join(slots.get(k, 'virtual void d%d();' % k) for k in range(max(slots) + 1))
    print('struct %s%s { %s%s };' % (name, base, body, tail))


def rd(a):
    from objmatch import load_pe
    data, base, secs = load_pe(os.path.join(D, 'work', 'reference.exe'))
    for x in a:
        va = int(x, 16)
        rva = va - base
        for _, vs, vsz, rawp, rawsz, _ in secs:
            if vs <= rva < vs + vsz:
                o = rawp + rva - vs
                b = data[o:o + 40]
                s = b.split(b'\0')[0]
                text = s.decode('latin1') if s and all(32 <= c < 127 for c in s) else ''
                print('%08X f=%g d=%g x=%s s=%r' % (va, struct.unpack('<f', b[:4])[0],
                                                    struct.unpack('<d', b[:8])[0], b[:8].hex(), text))
                break
        else:
            print('%08X not in the image' % va)


def lf(p):
    return open(p, newline='', encoding='utf-8', errors='replace').read().replace('\r\n', '\n')


def write_variants(out, blocks):
    with open(out, 'w', newline='\n', encoding='utf-8') as f:
        for n, b in blocks:
            f.write('//--- %s\n%s\n' % (n, b.rstrip('\n')))
    print('%d variants -> %s' % (len(blocks), out))


def var(a):
    base = lf(a[0])
    blocks = [('base', base)]
    i = 2
    while i < len(a):
        if a[i] != '--sub':
            sys.exit('wk var: expected --sub name old new')
        n, old, new = a[i + 1:i + 4]
        if old not in base:
            sys.exit('wk var: %s: text not in the base: %s' % (n, old))
        blocks.append((n, base.replace(old, new)))
        i += 4
    write_variants(a[1], blocks)


def perm(a):
    base = lf(a[0])
    parts = re.split(r'^[ \t]*//PERM[ \t]*\n(.*?)^[ \t]*//ENDPERM[ \t]*\n', base, flags=re.M | re.S)
    if len(parts) < 3:
        sys.exit('wk perm: no //PERM ... //ENDPERM block in the base')
    groups = [[l for l in p.split('\n') if l.strip()] for p in parts[1::2]]
    blocks = []
    for k, orders in enumerate(itertools.product(*[itertools.permutations(g) for g in groups])):
        s = parts[0]
        for j, o in enumerate(orders):
            s += '\n'.join(o) + '\n' + parts[2 * j + 2]
        blocks.append(('p%d' % k, s))
    if len(blocks) > 720:
        sys.exit('wk perm: %d orders: too many, use smaller blocks' % len(blocks))
    write_variants(a[1], blocks)


def sib(a):
    va = '%08X' % int(a[0], 16)
    p = os.path.join(D, 'work', 'gx', 'families.tsv')
    rows = [l.rstrip('\n').split('\t') for l in open(p, encoding='utf-8', errors='replace')]
    h, rows = rows[0], [dict(zip(rows[0], r)) for r in rows[1:]]
    me = next((r for r in rows if r['va'] == va), None)
    if not me or not me['family']:
        print('%s: no family; nearest matched: %s' % (va, (me or {}).get('nearest_file') or 'none'))
        return
    fam = [r for r in rows if r['family'] == me['family']]
    print('%s family %s (%s), %d unmatched members' % (va, me['family'], me['tier'], len(fam)))
    if me['nearest_file']:
        print('matched relative: %s (%s, similarity %s)' % (me['nearest_file'], me['nearest_va'], me['nearest_sim']))
    for r in fam[:12]:
        if r['va'] != va:
            print('  also unmatched: %s %s B %s' % (r['va'], r['size'], r['name'][:50]))


def grade(a):
    import csv
    import subprocess
    import fndb
    import var
    now = {}
    for r in csv.DictReader(open(os.path.join(D, 'work', 'fndb.tsv'), encoding='utf-8', errors='replace'), delimiter='\t'):
        now[r['va'].upper().replace('0X', '').zfill(8)] = r['status']
    for src in a:
        p = subprocess.run([sys.executable, os.path.join(D, 'tools', 'var.py'), 'status', src], cwd=D,
                           capture_output=True, text=True, errors='replace')
        found = 0
        for line in p.stdout.splitlines():
            m = re.match(r'(MATCH|DIFF|TAKEN|SHORT|WRONG|DUPLICATE|UNPLACED)\s+([0-9A-F]{8})\s+(\d+)\s+diffs\s+(\d+)\s+(\S+)', line)
            if not m:
                continue
            found += 1
            va, verdict, size, sym = m.group(2), m.group(1), m.group(3), m.group(5)
            was = now.get(va, '?')
            if verdict != 'DIFF':
                print('%s %s B %s (was %s)' % (va, size, verdict, was))
                continue
            obj = os.path.join(D, 'work', os.path.splitext(os.path.basename(src))[0] + '.obj')
            ms = var.measures(obj, re.escape(sym) + '$', int(va, 16)) if os.path.exists(obj) else None
            if not ms:
                print('%s %s B DIFF, no measure (was %s)' % (va, size, was))
                continue
            g = fndb.status_of(ms['strict'], ms['rel'], ms['shape_rel'])
            print('%s %s B %s strict %d rel %.2f shape %.2f (near: rel<=%.2f, draft: shape<=%.2f; was %s)' % (
                va, size, g, ms['strict'], ms['rel'], ms['shape_rel'], fndb.REL_NEAR, fndb.SHAPE_DRAFT, was))
        if not found:
            print(src, 'NO RESULT:', (p.stdout + p.stderr).strip()[-200:])


if __name__ == '__main__':
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    {'vt': vt, 'rd': rd, 'var': var, 'perm': perm, 'sib': sib, 'grade': grade}[sys.argv[1]](sys.argv[2:])
