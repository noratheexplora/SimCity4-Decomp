import json,re,sys,os,collections
sys.path.insert(0,'tools')
import txstats
c=collections.Counter()
for tag,aid in txstats.AG.items():
    if not re.match(r'(gm\d+|rgk)$',tag):continue
    p=os.path.join(txstats.D,'agent-%s.jsonl'%aid)
    if not os.path.exists(p):continue
    for line in open(p,encoding='utf-8'):
        if '"tool_use"' not in line:continue
        try:e=json.loads(line)
        except:continue
        for b in (e.get('message') or {}).get('content') or []:
            if b.get('type')=='tool_use' and b['name'] in('Bash','PowerShell'):
                x=b['input'].get('command','')
                if 'wk.py perm' in x:c['wk perm']+=1
                if 'wk.py var' in x:c['wk var']+=1
                if 'var.py run' in x:c['var run']+=1
                if 'permutations' in x:c['py itertools.permutations']+=1
                if 'var.py diff' in x:c['var diff']+=1
                if 'dec.sh' in x:c['dec.sh']+=1
print(c)
