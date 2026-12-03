"""All regalloc-tagged rough game functions of 64-1024 B not yet in the pilot -> regalloc_all.tsv"""
import csv
done = set(l.split('\t')[0].upper() for l in open('work/prm/state_ra.tsv'))
rows = [r for r in csv.DictReader(open('work/fndb.tsv', encoding='utf-8', errors='replace'), delimiter='\t')
        if r['region'] == 'game' and r['status'] == 'rough' and 'regalloc' in r['triage']
        and 'usercall' not in r['triage'] and r['best_file'] and 64 <= int(r['size'] or 0) <= 1024]
n = 0
with open('work/prm/regalloc_all.tsv', 'w', newline='\n') as w:
    w.write('va\tfile\n')
    for r in rows:
        va = r['va'].upper().replace('0X', '').zfill(8)
        if va not in done:
            w.write('%s\t%s\n' % (va, r['best_file']))
            n += 1
print(n)
