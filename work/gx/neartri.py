"""Triage drafts for the near target: how much of the full-line diff is left when registers and stack
offsets are ignored. python work/gx/neartri.py <out.tsv> [VA ...]   (no VAs: every game draft 256-1024 B)
Columns: va size rel rel_noreg semantic_lines total_lines best_file.
rel_noreg near rel means the difference is semantic (offsets, immediates, calls, types): agent work.
rel_noreg far below rel means it is mostly register and stack-slot choice: permuter work."""
import csv, os, re, sys
sys.path.insert(0, 'tools')
import var
SCAN = 'work/fndb_scan'
REG = re.compile(r'\b(e?[abcd]x|[abcd][lh]|e?[sd]il?|e?bp|e?sp)\b')


def noreg(lines):
    out = []
    for t in lines:
        t = re.sub(r'\[e(?:sp|bp)[^]]*\]', '[stack]', t)
        t = re.sub(r'^(sub|add)\s+esp, 0x[0-9a-f]+$', r'\1 esp, D', t)
        out.append(REG.sub('r', t))
    return out


def dist(x, y):
    return len(x) + len(y) - 2 * var.lcs_len(x, y)


def sym_of(best, va):
    p = os.path.join(SCAN, os.path.basename(best) + '.txt')
    if not os.path.exists(p):
        return None
    for line in open(p, encoding='utf-8', errors='replace'):
        m = re.match(r'(?:MATCH|DIFF)\s+%s\s+\d+\s+diffs\s+\d+\s+(\S+)' % va, line)
        if m:
            return m.group(1)
    return None


def main():
    out = sys.argv[1]
    want = set(v.upper() for v in sys.argv[2:])
    rows = []
    for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
        va = r['va'].upper().replace('0X', '').zfill(8)
        if want:
            if va not in want:
                continue
        elif r['region'] != 'game' or r['status'] != 'draft' or not 256 <= int(r['size'] or 0) < 1024:
            continue
        rows.append((va, r))
    with open(out, 'w', newline='\n') as w:
        w.write('va\tsize\trel\trel_noreg\tsemantic\ttotal\tfile\n')
        for va, r in rows:
            best = r['best_file']
            sym = sym_of(best, va)
            obj = 'work/%s.obj' % os.path.splitext(os.path.basename(best))[0]
            if not sym or not os.path.exists(obj):
                continue
            mine = var.obj_fn_lines(obj, re.escape(sym) + '$', int(va, 16))
            if not mine:
                continue
            b, n = mine
            ref = var.ref_lines(int(va, 16), n)
            tot = max(1, len(ref) + len(b))
            d = dist(ref, b)
            s = dist(noreg(ref), noreg(b))
            w.write('%s\t%s\t%.3f\t%.3f\t%d\t%d\t%s\n' % (va, r['size'], d / tot, s / tot, s, tot, best))
    print('wrote', out, len(rows), 'candidates')


if __name__ == "__main__":
    main()
