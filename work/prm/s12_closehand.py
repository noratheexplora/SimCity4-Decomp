"""closing-edit classes restricted to low-distance states; prints a stratified sample of 'unobserved' to see what they are"""
import json,collections
cl=json.load(open('work/prm/closures.json'))
c=collections.Counter()
for x in cl:
    k=[e[0] for e in x['edits']]
    c['+'.join(sorted(set(k))) or 'none']+=1
print(c)
print('closures total',len(cl),'with prevd<=8',sum(1 for x in cl if x['prevd']<=8))
