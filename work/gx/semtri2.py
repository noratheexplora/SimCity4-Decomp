"""Draft-to-near triage by order-free semantic residue (13 Nov).

neartri's rel_noreg is order-sensitive, so a load the compiler scheduled elsewhere counts as semantic
although no source edit moves it (gm1086/gm1087 found nothing to fix in lists picked that way).
Here the residue is the multiset difference of register-masked lines (semdiff.noreg): lines that
exist on one side only. An agent can fix those; order and registers are permuter work.

  msd    = lines in the multiset difference (agent work)
  reach  = (strict distance - msd) / total: roughly the rel left if every residue line is fixed
python work/gx/semtri.py <out.tsv> [min_rel max_rel]   (game drafts, best attempt objects)
"""
import collections, csv, os, re, sys
sys.path.insert(0, 'tools')
sys.path.insert(0, 'work/gx')
import var, neartri, semdiff


def residue(ref, mine):
    a = collections.Counter(semdiff.noreg(x) for x in ref)
    b = collections.Counter(semdiff.noreg(x) for x in mine)
    return sum(((a - b) + (b - a)).values())


def main():
    out = sys.argv[1]
    lo, hi = (float(sys.argv[2]), float(sys.argv[3])) if len(sys.argv) > 3 else (0.15, 0.30)
    with open(out, 'w', newline='\n') as w:
        w.write('va\tstatus\tsize\trel\tmsd\treach\ttotal\tfile\n')
        n = 0
        for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
            if r['region'] != 'game' or r['status'] not in ('draft', 'rough') or not r['best_file']:
                continue
            rel = float(r['rel'] or 1)
            if not lo < rel < hi:
                continue
            va = r['va'].upper().replace('0X', '').zfill(8)
            best = r['best_file']
            sym = neartri.sym_of(best, va)
            obj = 'work/%s.obj' % os.path.splitext(os.path.basename(best))[0]
            if not sym or not os.path.exists(obj):
                continue
            m = var.obj_fn_lines(obj, re.escape(sym) + '$', int(va, 16))
            if not m:
                continue
            b, size = m
            ref = var.ref_lines(int(va, 16), size)
            tot = max(1, len(ref) + len(b))
            d = neartri.dist(ref, b)
            msd = residue(ref, b)
            w.write('%s\t%s\t%s\t%.3f\t%d\t%.3f\t%d\t%s\n' % (va, r['status'], r['size'], d / tot, msd, max(0, d - msd) / tot, tot, best))
            n += 1
    print('wrote', out, n)


if __name__ == '__main__':
    main()
