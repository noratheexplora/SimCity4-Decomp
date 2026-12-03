import json
o=json.load(open('work/sim/predict.json'))
print('natural experiment: same new score and size band, relative given vs not')
for lo,hi in ((0,.5),(.5,.6),(.6,.7),(.7,.8),(.8,1.01)):
  for sl,sh in ((0,120),(120,400),(400,9e9)):
    a=[r for r in o if lo<=r['new']<hi and sl<=r['size']<sh and r['had']]
    b=[r for r in o if lo<=r['new']<hi and sl<=r['size']<sh and not r['had']]
    if len(a)>=8 and len(b)>=8:
      f=lambda x,s:100*sum(s(r) for r in x)/len(x)
      p=lambda r:r['st']!='rough'; n=lambda r:r['st'] in('near','match')
      print(' new %.1f-%.1f size %d-%d: given n=%d pro %.0f%% near+ %.0f%% shape %.2f | none n=%d pro %.0f%% near+ %.0f%% shape %.2f'%(lo,hi,sl,sh,len(a),f(a,p),f(a,n),sum(r['shape'] for r in a)/len(a),len(b),f(b,p),f(b,n),sum(r['shape'] for r in b)/len(b)))
