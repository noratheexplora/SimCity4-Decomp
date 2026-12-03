import sys,json,random,collections
sys.path.insert(0,'work/prm')
import pat_prm as P
# dry run every new move on parsed sources, no compile: how often does it apply, does it crash?
X=json.load(open('work/prm/pat_class.json'))
random.seed(1);random.shuffle(X)
appl=collections.Counter();crash=collections.Counter();ex={}
for x in X[:120]:
    sp=P.split_source(x['pre'],x['va'])
    tree0=['b',P.parse_block(sp[3]),{'pre':sp[0],'sig':sp[2]}]
    ctx=P.Ctx(sp[2],sp[0]+' '+sp[3],random.Random(1))
    for m in P.NEWM:
        ok=0
        for k in range(5):
            t=__import__('copy').deepcopy(tree0)
            try:
                if P.MOVES[m][0](ctx,t):
                    ok=1
                    r=P.render(sp,t)
                    ex.setdefault(m,r)
            except Exception as e:
                crash[m]+=1;ex['E'+m]=repr(e)[:120]
        appl[m]+=ok
print('applies (of 120 functions):',dict(appl))
print('crash',dict(crash),{k:v for k,v in ex.items() if k[0]=='E'})
