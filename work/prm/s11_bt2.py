"""Backtest set B: transcript states one compile before a MATCH. Writes work/prm/bt2/<va>.cpp + bt2.tsv (random 80, single-VA files)"""
import json,re,os,random
cl=json.load(open('work/prm/closures.json'))
ok=[c for c in cl if c.get('pre') and c.get('post') and c['pre']!=c['post'] and len(c.get('vas') or [])==1 and c['file'].endswith('.cpp') and re.search(r'code_seg\("\.text\$'+(c['vas'][0])+r'"',c['pre'],re.I)]
print('closures',len(cl),'with pre+post text',len([c for c in cl if c.get('pre') and c.get('post')]),'usable',len(ok))
print('single-vas', sum(1 for c in cl if len(c.get('vas') or [])==1))
random.seed(42);random.shuffle(ok)
os.makedirs('work/prm/bt2',exist_ok=True)
with open('work/prm/bt2.tsv','w',newline='\n') as f:
    f.write('va\tfile\tpost\tprevd\tw\n')
    seen=set()
    n=0
    for c in ok:
        va=c['vas'][0]
        if va in seen or n>=100:continue
        seen.add(va);n+=1
        p='work/prm/bt2/%s.cpp'%va;q='work/prm/bt2/%s_post.txt'%va
        open(p,'w',newline='\n',encoding='latin-1',errors='replace').write(c['pre'])
        open(q,'w',newline='\n',encoding='latin-1',errors='replace').write(c['post'])
        f.write('\t'.join([va,p,q,str(c['prevd']),c['w']])+'\n')
