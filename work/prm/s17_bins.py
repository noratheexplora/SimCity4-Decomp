import csv,re,collections
st={r['va']:int(r['near_strict']) for r in csv.DictReader(open('work/prm/pairs30.tsv'),delimiter='\t')}
b=collections.defaultdict(lambda:[0,0])
for l in open('work/prm/bt_pairs_v1.tsv',errors='replace'):
    f=l.split('\t');s=st[f[0]];k='<=4' if s<=4 else '5-10' if s<=10 else '11-30'
    b[k][1]+=1;b[k][0]+=' TAKEN ' in f[2] or ' MATCH ' in f[2]
print(dict(b))
