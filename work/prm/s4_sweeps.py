import json,collections
s=json.load(open('work/prm/sweeps.json'))
print(len(s),'sweeps; total variants',sum(x['n'] for x in s))
h=collections.Counter()
for x in s:
    n=x['n'];h['0' if n==0 else '1-3' if n<=3 else '4-8' if n<=8 else '9-24' if n<=24 else '25+']+=1
print(h)
print('found match',sum(1 for x in s if x['nm']>0 or x['best']),'of',len(s))
for lo,hi in((0,0),(1,3),(4,8),(9,24),(25,9999)):
    y=[x for x in s if lo<=x['n']<=hi]
    print(lo,hi,len(y),'match',sum(1 for x in y if x['nm']>0 or x['best']),'variants',sum(x['n'] for x in y),'nocompile',sum(x['nocomp'] for x in y),'trunc',sum(x['trunc'] for x in y))
print('workers using',len({x['w'] for x in s}))
