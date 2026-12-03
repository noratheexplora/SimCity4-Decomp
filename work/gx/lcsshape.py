"""Is shape inflated by difflib? SequenceMatcher anchors on the longest block, which is not the best
alignment when one token (mov) repeats a lot. gm594: strict 123 lines but shape 383, though a
mnemonic diff cannot truly exceed a full-line diff. This recomputes shape with an exact longest
common subsequence. Study only: changes no grades.
python work/gx/lcsshape.py [limit] -> work/gx/lcsshape.tsv (va, size, status, shape_now, shape_lcs, file)"""
import csv, difflib, os, re, sys
sys.path.insert(0, 'tools')
import var


def lcs(a, b):
    """Length of the longest common subsequence, bit-parallel (Hyyro 2004)."""
    masks = {}
    for i, c in enumerate(a):
        masks[c] = masks.get(c, 0) | (1 << i)
    full = (1 << len(a)) - 1
    v = full
    for c in b:
        u = v & masks.get(c, 0)
        v = ((v + u) | (v - u)) & full
    return len(a) - bin(v).count('1')


def dist(a, b):
    return len(a) + len(b) - 2 * lcs(a, b)


def find_sec(obj, va, src):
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


def measure(sec, va):
    b = var.norm_lines(sec['bytes'], va, sec['relocs'], False)
    a = var.ref_lines(va, len(sec['bytes']))
    x, y = [t.split()[0] for t in a], [t.split()[0] for t in b]
    tot = max(1, len(x) + len(y))
    return dist(x, y) / tot, dist(a, b) / tot


if __name__ == '__main__':
    limit = int(sys.argv[1]) if len(sys.argv) > 1 else 10 ** 9
    rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')
            if r['region'] == 'game' and r['status'] == 'rough' and r['kind'] == 'code' and r['best_file']]
    rows.sort(key=lambda r: float(r['shape'] or 1))
    out = []
    w = open('work/gx/lcsshape.tsv', 'w', newline='\n')
    for r in rows[:limit]:
        v = r['va'].upper().replace('0X', '').zfill(8)
        va = int(v, 16)
        best = None
        for f in (r['best_file'], 'dec/prms_%s.cpp' % v, 'dec/prms_%s.c' % v):
            o = 'work/%s.obj' % os.path.splitext(os.path.basename(f))[0]
            if not os.path.exists(o):
                continue
            try:
                sec = find_sec(o, va, f)
                if not sec:
                    continue
                s, st = measure(sec, va)
            except Exception:
                continue
            if best is None or s < best[0]:
                best = (s, st, f)
        if best:
            x = (v, int(r['size']), float(r['shape'] or 1), best[0], best[1], best[2])
            out.append(x)
            w.write('\t'.join(str(c) for c in x) + '\n')
            w.flush()
    w.close()
    print('measured', len(out), 'of', len(rows))
    for lim in (0.10, 0.12, 0.15):
        g = [x for x in out if x[3] <= lim]
        print(' exact-LCS shape <= %.2f: %d functions, %d B' % (lim, len(g), sum(x[1] for x in g)))
    print(' median now %.3f, median LCS %.3f' % (sorted(x[2] for x in out)[len(out) // 2], sorted(x[3] for x in out)[len(out) // 2]))
