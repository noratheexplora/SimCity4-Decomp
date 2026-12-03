import pickle,json,collections,re,math
r=pickle.load(open('work/sim/retro.pkl','rb'))
g=[x for x in r if x['given'] is not None]
w=sum(x['new']>x['given']+.05 for x in g);l=sum(x['given']>x['new']+.05 for x in g)
w5=sum(x['new5']>x['given']+.05 for x in g);l5=sum(x['given']>x['new5']+.05 for x in g)
n=len(g);print('paired on given relative present n=%d: top1 better %d worse %d; top5 better %d worse %d; mean given %.3f new %.3f new5 %.3f'%(n,w,l,w5,l5,sum(x['given'] for x in g)/n,sum(x['new'] for x in g)/n,sum(x['new5'] for x in g)/n))
# list-level cost
led={}
for line in open('work/worker_ledger.tsv',errors='replace'):
    c=line.rstrip('\n').split('\t')
    if len(c)>=3 and re.fullmatch(r'gm\d+',c[0]) and c[2].isdigit(): led[int(c[0][2:])]=(c[1],int(c[2]))
L=collections.defaultdict(list)
for line in open('work/sim/outcome.tsv'):
    c=line.rstrip('\n').split('\t')
    if c[0]=='list':continue
    L[int(c[0])].append((c[4],float(c[7]) if c[7] else 0,int(c[2])))
rows=[]
for n,xs in L.items():
    if n not in led: continue
    m,t=led[n]
    pro=sum(x[0]!='rough' for x in xs)
    if pro==0: continue
    f7=sum(x[1]>=.7 for x in xs)/len(xs); f6=sum(x[1]>0 for x in xs)/len(xs)
    rows.append((m,t,pro,f7,f6,t/pro,len(xs)))
print('lists with ledger',len(rows),collections.Counter(r[0] for r in rows))
for mod in ('sonnet','opus'):
  S=[r for r in rows if mod in r[0]]
  for lab,k,bs in (('share of list with relative >=.7',3,((0,.05),(.05,.5),(.5,.8),(.8,1.01))),('share of list with any relative',4,((0,.2),(.2,.8),(.8,1.01)))):
    for lo,hi in bs:
        x=[r for r in S if lo<=r[k]<hi]
        if x:
            print(' %-7s %-34s %.2f-%.2f lists %2d: tokens per promotion %6.0f (mean %6.0f), promoted/logged %.0f%%'%(mod,lab,lo,hi,len(x),sum(r[1] for r in x)/sum(r[2] for r in x),sum(r[5] for r in x)/len(x),100*sum(r[2] for r in x)/sum(r[6] for r in x)))
