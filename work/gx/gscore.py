"""Distance to the original for every game draft (first Ghidra pass + gx).

    python work/gx/gscore.py      -> work/gx/game_scores.tsv

Columns: va, size, file, strict, rel, shape_rel (as var.py measures:
strict = normalized instruction distance, rel = strict/(lines both sides)).
Uses the objects dec.sh already left in work/ (compiles a file only when
its object is missing).
"""
import os as _os
_ROOT = _os.path.dirname(_os.path.dirname(_os.path.dirname(_os.path.abspath(__file__)))).replace(_os.sep, '/')  # repository root
_PROJ = _ROOT   # the project dir is the repository root (29 Nov layout)
import difflib
import os
import re
import subprocess
import sys

D = _PROJ
sys.path.insert(0, D + '/tools')
os.chdir(D)
import var  # noqa: E402
import equiv  # noqa: E402


def files():
    by = {}
    for l in open('work/game_progress.tsv', encoding='utf-8', errors='replace'):
        c = l.rstrip('\n').split('\t')
        if len(c) >= 4 and c[2] == 'draft' and c[3]:
            f = c[3] if c[3].startswith('dec/') else 'dec/' + c[3]
            by.setdefault(f, set()).add(c[0].upper().zfill(8))
    for l in open('work/gx/results.tsv'):
        c = l.rstrip('\n').split('\t')
        if len(c) >= 4 and c[2] in ('draft', 'partial') and c[3] and int(c[0], 16) < 0x870000:
            by.setdefault(c[3], set()).add(c[0])
    return by


def dist(x, y):
    sm = difflib.SequenceMatcher(None, x, y, autojunk=False)
    return len(x) + len(y) - 2 * sum(m.size for m in sm.get_matching_blocks())


def main():
    out = open('work/gx/game_scores.tsv', 'w', newline='\n')
    out.write('va\tsize\tfile\tstrict\trel\tshape_rel\n')
    n = 0
    for f, vas in sorted(files().items()):
        if not os.path.exists(f):
            continue
        obj = 'work/%s.obj' % os.path.splitext(os.path.basename(f))[0]
        if not os.path.exists(obj):
            subprocess.run(['sh', 'tools/dec.sh', f], capture_output=True)
        if not os.path.exists(obj):
            continue
        try:
            fs = dict((v, sec) for v, nm, o, sec in equiv.funcs_of(obj))
        except Exception:
            continue
        for va in sorted(vas):
            sec = fs.get(int(va, 16))
            if sec is None:
                continue
            ours = var.norm_lines(sec.data, int(va, 16), [(r[0], r[2]) for r in sec.relocs])
            ref = var.ref_lines(int(va, 16), len(sec.data))
            s = dist(ref, ours)
            sh = dist([t.split()[0] for t in ref], [t.split()[0] for t in ours])
            tot = max(1, len(ref) + len(ours))
            size = (var.next_start(int(va, 16)) or int(va, 16)) - int(va, 16)
            out.write('%s\t%d\t%s\t%d\t%.3f\t%.3f\n' % (va, size, f, s, s / float(tot), sh / float(tot)))
            n += 1
    out.close()
    print(n, 'functions scored')


if __name__ == '__main__':
    main()
