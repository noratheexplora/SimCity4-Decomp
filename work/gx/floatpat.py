"""Which x87 idioms do our drafts get wrong most often? (user, 11 Nov: decode recurring float patterns once,
then reuse the recipe by tool or hint)

python work/gx/floatpat.py [statuses=draft,rough] [min_float_share=0.15] [max_functions=600]

For float-heavy game functions with a compiled best attempt, diff the original against ours on normalised
lines (registers -> r, stack slots -> [stack], immediates/addresses -> N) and count the short float
sequences (2-4 instructions with at least one x87 op) that appear only in the original (missing/wrong in
ours) and only in ours (extra). Writes work/gx/floatpat.tsv: side, pattern, functions, occurrences, bytes
of the functions, example VAs."""
import collections, csv, difflib, os, re, sys
sys.path.insert(0, 'tools')
sys.path.insert(0, 'work/gx')
import var
SCAN = 'work/fndb_scan'
STAT = set((sys.argv[1] if len(sys.argv) > 1 else 'draft,rough').split(','))
FMIN = float(sys.argv[2]) if len(sys.argv) > 2 else 0.15
MAXF = int(sys.argv[3]) if len(sys.argv) > 3 else 600
REG = re.compile(r'\b(e?[abcd]x|[abcd][lh]|e?[sd]il?|e?bp)\b')


def norm(t):
    t = re.sub(r'\[e(?:sp|bp)[^]]*\]', '[stack]', t)
    t = re.sub(r'\[[^]]*\]', lambda m: '[mem]' if not re.search(r'\b(e?[abcd]x|e?[sd]i|e?bp)\b', m.group(0)) else '[reg+N]', t)
    t = REG.sub('r', t)
    t = re.sub(r'\b0x[0-9a-f]+\b|\b\d+\b', 'N', t)
    t = re.sub(r'\s+', ' ', t).strip()
    return t


def isf(t):
    return bool(re.match(r'f(?!un)\w*', t)) or 'ftol' in t


def sym_of(best, va):
    p = os.path.join(SCAN, os.path.basename(best) + '.txt')
    if not os.path.exists(p):
        return None
    for line in open(p, encoding='utf-8', errors='replace'):
        m = re.match(r'(?:MATCH|DIFF)\s+%s\s+\d+\s+diffs\s+\d+\s+(\S+)' % va, line)
        if m:
            return m.group(1)
    return None


def grams(seq, lo, hi):
    out = []
    for n in (2, 3, 4):
        for i in range(lo, hi - n + 1):
            g = seq[i:i + n]
            if any(isf(x) for x in g):
                out.append(' ; '.join(g))
    return out


def main():
    rows = []
    for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
        if r['region'] != 'game' or r['kind'] != 'code' or r['status'] not in STAT or not r['best_file']:
            continue
        rows.append(r)
    side = {'missing': collections.defaultdict(lambda: [set(), 0, 0]), 'extra': collections.defaultdict(lambda: [set(), 0, 0])}
    nf = 0
    for r in rows:
        if nf >= MAXF:
            break
        va = r['va'].upper().replace('0X', '').zfill(8)
        best = r['best_file']
        sym = sym_of(best, va)
        obj = 'work/%s.obj' % os.path.splitext(os.path.basename(best))[0]
        if not sym or not os.path.exists(obj):
            continue
        try:
            mine = var.obj_fn_lines(obj, re.escape(sym) + '$', int(va, 16))
            if not mine:
                continue
            b, n = mine
            a = var.ref_lines(int(va, 16), n)
        except Exception:
            continue
        a, b = [norm(x) for x in a], [norm(x) for x in b]
        if not a or sum(isf(x) for x in a) / len(a) < FMIN:
            continue
        nf += 1
        size = int(r['size'] or 0)
        seen = {'missing': set(), 'extra': set()}
        for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
            if op == 'equal':
                continue
            # include one line of context each side so a changed operand shows inside its idiom
            for s, seq, lo, hi in (('missing', a, i1, i2), ('extra', b, j1, j2)):
                if hi > lo:
                    for g in grams(seq, max(0, lo - 1), min(len(seq), hi + 1)):
                        d = side[s][g]
                        d[2] += 1
                        if g not in seen[s]:
                            seen[s].add(g)
                            d[0].add(va)
                            d[1] += size
    with open('work/gx/floatpat.tsv', 'w', newline='\n') as w:
        w.write('side\tpattern\tfunctions\toccurrences\tbytes\texamples\n')
        for s in side:
            for g, (vas, by, occ) in sorted(side[s].items(), key=lambda x: -len(x[1][0])):
                if len(vas) >= 3:
                    w.write('%s\t%s\t%d\t%d\t%d\t%s\n' % (s, g, len(vas), occ, by, ','.join(sorted(vas)[:6])))
    print('float-heavy functions analysed:', nf)


if __name__ == '__main__':
    main()
