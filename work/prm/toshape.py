"""Copy shape-objective permuter results to dec/prms_<VA>, apart from the strict-objective dec/prmb_ copies.
fndb grades draft on the lowest shape of any attempt, so these can promote without being the best strict attempt.
python work/prm/toshape.py <state.tsv> ..."""
import glob, os, shutil, sys
n = 0
for st in sys.argv[1:]:
    for l in open(st):
        c = l.rstrip('\n').split('\t')
        if c[2] == 'IMPROVED':
            b = glob.glob('work/prm/best/%s.*' % c[0].upper())
            if b:
                shutil.copy(b[0], 'dec/prms_%s%s' % (c[0].upper(), os.path.splitext(b[0])[1]))
                n += 1
print('copied', n)
