import sys,json,re,collections,os
sys.path.insert(0,'tools');import txstats
c=collections.Counter();ex={}
outs={}
for tag,aid in txstats.AG.items():
    if not(re.match(r'gm\d+$',tag) and int(tag[2:])>=300):continue
    p=os.path.join(txstats.D,'agent-%s.jsonl'%aid)
    if not os.path.exists(p):c['missing']+=1;continue
    tools={}
    for line in open(p,encoding='utf-8'):
        try:e=json.loads(line)
        except:continue
        m=e.get('message') or {}
        if not isinstance(m.get('content'),list):continue
        for b in m['content']:
            if b.get('type')=='tool_use':
                c['T:'+b['name']]+=1
                if b['name'] in('Bash','PowerShell'):
                    cmd=b['input'].get('command','')
                    for k in re.findall(r'(dec\.sh|wk\.py \w+|var\.py \w+|keep\.py|fndb\.py \w+|\bgm\w*gen\w*\.py|prm\.py)',cmd):
                        c[k]+=1
                        tools[b['id']]=k
            elif b.get('type')=='tool_result' and b.get('tool_use_id') in tools:
                k=tools[b['tool_use_id']]
                if k not in outs:
                    t=b.get('content');t=t if isinstance(t,str) else ''.join(x.get('text','') for x in t or [] if isinstance(x,dict))
                    outs[k]=t[:300]
print(c.most_common(22))
for k in ('wk.py grade','var.py diff','var.py run','dec.sh'):print(k,repr(outs.get(k)))
