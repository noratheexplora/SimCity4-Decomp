"""How much do jump and index tables (data decoded as instructions) inflate shape?
Study only: changes no grades. python work/gx/tabshape.py -> work/gx/tabshape.tsv
Uses the objects the last scan left in work/<stem>.obj, for rough functions listed by jumptab.py."""
import csv, difflib, os, re, struct, sys
sys.path.insert(0, 'tools')
import fdiff
import var


def dist(x, y):
    sm = difflib.SequenceMatcher(None, x, y, autojunk=False)
    return len(x) + len(y) - 2 * sum(m.size for m in sm.get_matching_blocks())


def ref_cut(code, base):
    """Lowest address inside the code named by `jmp [reg*4+X]` or `movzx r, byte [reg+X]`."""
    best = None
    for m in re.finditer(rb'\xff\x24[\x85\x8d\x95\x9d\xad\xb5\xbd](....)|\x0f\xb6[\x80-\xbf](....)', code, re.S):
        x = struct.unpack('<I', m.group(1) or m.group(2))[0] - base
        if m.start() < x < len(code) and (best is None or x < best):
            best = x
    return best


def our_cut(relocs):
    """Start of the first jump table in a compiled function: two relocations exactly 4 bytes apart."""
    off = sorted(r[0] for r in relocs)
    for a, b in zip(off, off[1:]):
        if b - a == 4:
            return a
    return None


def shapes(sec, va):
    ref = fdiff.ref_bytes(va, var.next_start(va) - va)
    ours = sec['bytes']
    rc, oc = ref_cut(ref, va), our_cut(sec['relocs'])
    res = []
    for r, o, rl in ((ref, ours, sec['relocs']),
                     (ref[:rc or len(ref)], ours[:oc or len(ours)], [x for x in sec['relocs'] if x[0] < (oc or len(ours))])):
        a, b = var.norm_lines(r, va, [], False), var.norm_lines(o, va, rl, False)
        while a and var._PAD.match(a[-1]):
            a.pop()
        while b and var._PAD.match(b[-1]):
            b.pop()
        res.append(dist([t.split()[0] for t in a], [t.split()[0] for t in b]) / max(1, len(a) + len(b)))
    return rc, oc, res


def find_sec(obj, va, src):
    # the scan output names the symbol at each address (section names here are string-table offsets)
    p = 'work/fndb_scan/%s.txt' % os.path.basename(src)
    if not os.path.exists(p):
        return None
    m = re.search(r'^\w+\s+%08X\s+\d+\s+diffs\s+\d+\s+(\S+)' % va, open(p, errors='replace').read(), re.M)
    if not m:
        return None
    for sec in var.load_obj(obj):
        if sec['chars'] & 0x20 and any(n == m.group(1) for _, n in sec['syms']):
            return sec
    return None


if __name__ == '__main__':
    tab = set(l.split('\t')[0] for l in open('work/gx/jumptab.tsv'))
    rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')
            if r['va'].upper().replace('0X', '').zfill(8) in tab and r['status'] == 'rough' and r['region'] == 'game']
    out, miss = [], 0
    for r in rows:
        v = r['va'].upper().replace('0X', '').zfill(8)
        va = int(v, 16)
        best = None
        for f in (r['best_file'], 'dec/prms_%s.cpp' % v, 'dec/prmb_%s.cpp' % v):
            stem = os.path.splitext(os.path.basename(f or ''))[0]
            o = 'work/%s.obj' % stem
            if not stem or not os.path.exists(o):
                continue
            try:
                sec = find_sec(o, va, f)
                if sec:
                    rc, oc, (full, cut) = shapes(sec, va)
                    if best is None or cut < best[3]:
                        best = (v, int(r['size']), full, cut, rc, oc)
            except Exception:
                continue
        if best:
            out.append(best)
        else:
            miss += 1
    with open('work/gx/tabshape.tsv', 'w', newline='\n') as w:
        for x in out:
            w.write('\t'.join(str(c) for c in x) + '\n')
    print('measured', len(out), 'not found', miss)
    print('both tables cut:', sum(1 for x in out if x[4] and x[5]), 'of', len(out))
    full_ok = [x for x in out if x[2] <= 0.10]
    cut_ok = [x for x in out if x[3] <= 0.10]
    print('draft or better as graded now:', len(full_ok), sum(x[1] for x in full_ok), 'B')
    print('draft or better with tables cut:', len(cut_ok), sum(x[1] for x in cut_ok), 'B')
    for lo, hi in ((0, .1), (.1, .15), (.15, .25), (.25, .5), (.5, 2)):
        g = [x for x in out if lo <= x[2] < hi]
        if g:
            print(' shape %.2f-%.2f: %d functions, %d B, median drop %.3f' % (lo, hi, len(g), sum(x[1] for x in g), sorted(x[2] - x[3] for x in g)[len(g) // 2]))
