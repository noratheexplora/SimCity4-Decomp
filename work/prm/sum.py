"""summarise a bt output: sum.py <bt.tsv>"""
import sys,re,collections
for p in sys.argv[1:]:
    st=collections.Counter();secs=[];mv=collections.Counter();n=0;gain=0;imp=[];var=0
    for l in open(p,errors='replace'):
        f=l.rstrip('\n').split('\t');x=f[2]
        m=re.match(r'(\S+) (\S+) start (\S+) best (\S+) variants (\d+) compiled (\d+) in ([\d.]+)s moves=(\S*)',x)
        n+=1
        if not m:st['ERR/other']+=1;continue
        s=m.group(2);st[s]+=1;var+=int(m.group(5))
        if s in('MATCH','TAKEN'):
            secs.append(float(m.group(7)));mv.update(set(m.group(8).split(',')))
        elif s=='IMPROVED':imp.append((int(m.group(3)),int(m.group(4))))
    secs.sort()
    print(p,n,dict(st),'variants',var)
    if secs:print(' hit secs median %.1f max %.1f; <=5s %d <=15s %d'%(secs[len(secs)//2],secs[-1],sum(x<=5 for x in secs),sum(x<=15 for x in secs)))
    print(' moves in winners',mv.most_common(14))
    print(' improved (start->best)',imp[:14])
