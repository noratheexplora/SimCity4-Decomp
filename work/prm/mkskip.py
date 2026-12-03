"""List the functions the permuter skipped or errored on, for a rerun after the extraction fix."""
import csv
rows = {}
for lst, st in (('work/prm/fw_near.tsv', 'work/prm/state_fw.tsv'), ('work/prm/near_all.tsv', 'work/prm/state_near.tsv')):
    files = {r['va'].upper(): r['file'] for r in csv.DictReader(open(lst), delimiter='\t')}
    last = {}
    for l in open(st):
        c = l.rstrip('\n').split('\t')
        last[c[0].upper()] = c[2]
    for va, s in last.items():
        if s in ('SKIP', 'ERROR') and va in files:
            rows[va] = files[va]
with open('work/prm/skips.tsv', 'w', newline='\n') as w:
    w.write('va\tfile\n')
    for va, f in sorted(rows.items()):
        w.write('%s\t%s\n' % (va, f))
print(len(rows))
