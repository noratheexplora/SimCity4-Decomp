"""Random stratified list of unsolved near/draft functions for prm. Uses a file that compiled alone."""
import csv,random
rows=list(csv.DictReader(open('work/prm/diffclass2.tsv'),delimiter='\t'))
random.seed(2026)
def pick(f,n):
    x=[r for r in rows if f(r)];random.shuffle(x);return x[:n]
L=pick(lambda r:r['status']=='near' and r['origin'].startswith('worker'),60)+pick(lambda r:r['status']=='near' and not r['origin'].startswith('worker'),30)+pick(lambda r:r['status']=='draft' and r['origin'].startswith('worker'),30)
with open('work/prm/unsolved.tsv','w',newline='\n') as f:
    f.write('va\tfile\tstatus\torigin\tclass\tstrict\tsize\n')
    for r in L:f.write('\t'.join([r['va'],r['best_file'],r['status'],r['origin'],r['class'],r['strict_now'],r['size']])+'\n')
print(len(L))
