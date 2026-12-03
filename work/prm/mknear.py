"""Game near-misses whose current best file the permuter has not tried -> work/prm/near_new.tsv.
A function it tried counts as new again only if a different file is now its best.
python work/prm/mknear.py [out.tsv]"""
import csv, glob, os, sys
out = sys.argv[1] if len(sys.argv) > 1 else 'work/prm/near_new.tsv'
tried = {}
for st in glob.glob('work/prm/state*.tsv'):
    for l in open(st):
        tried.setdefault(l.split('\t')[0].upper(), True)
n = skip = 0
with open(out, 'w', newline='\n') as w:
    w.write('va\tfile\n')
    for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t'):
        if r['region'] != 'game' or r['status'] != 'near' or not r['best_file']:
            continue
        va = r['va'].upper().replace('0X', '').zfill(8)
        base = os.path.basename(r['best_file'])
        if base.startswith('prmb_') or (va in tried and not base.startswith(('vc_', 'gm2', 'gm3'))):
            skip += 1
            continue
        w.write('%s\t%s\n' % (va, r['best_file']))
        n += 1
print('new near-misses', n, 'skipped as already tried', skip)
