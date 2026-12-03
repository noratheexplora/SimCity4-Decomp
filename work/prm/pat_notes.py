"""Keyword counts in log notes: all gm logs, gm285+, what the note says about matched and near rows."""
import glob,re,collections,sys
pats=dict(
 branch=r'\b(branch|polarity|positive|invert|success path|else[- ]first|flip)\w*',
 loop=r'\b(do[ -]?while|do/while|for[- ]loop|while[- ]loop|loop form|if \(n\)|--n)\b',
 signed=r'\b(unsigned|signed|jbe|jae|\bjb\b|\bjl\b|sar|shr)\b',
 cmp_order=r'(cmp order|operand order|compare order|fcom|f >=|>= ?t|t <=|cmp operand|reversed cmp)',
 single_exit=r'(early return|shared exit|single exit|result var|bool r\b|goto|one return|r = false|shared tail)',
 cache_local=r'(cache|local copy|local ptr|local pointer|sub-?object|int ?\* ?q|temp\b|local\b.*\bptr)',
 param=r'(&param|param copy|&local|dead param|param.* slot|by-value param|copy.*param|param.*local)',
 cond_split=r'(\|\||split|merged? cond|switch|if[- ]chain)',
 order=r'(order|hoist|declared? (after|before)|reorder|store order|decl)',
 conv=r'(__stdcall|__fastcall|thiscall|cdecl|stdcall|fastcall|ret \d|calling conv|convention|usercall|add esp)',
 volat=r'volatile',
 floats=r'(float|double|literal|fld|fst|x87|fpu)',
 smalltype=r'(\bchar\b|\bshort\b|movsx|movzx|byte|\bbool\b|sete|setne)',
 struct=r'(struct|class|vtable|virtual|vptr|field|offset|slot|layout|dummy)',
 stl=r'(stl|template|std::|vector|map\b|hash_map|deque|real header|@place|list)',
 family=r'(sibling|template|relative|same (body|source|shape)|from gm|family|like \w*\d{6})',
 regalloc=r'(reg ?alloc|register|ebx|esi|edi|ebp|edx|ecx)',
 callee_tu=r'(same[- ]file|same TU|same tu|interprocedural|inline)',
)
def rows(lo,hi):
    for f in glob.glob('work/gm*_log.tsv'):
        m=re.search(r'gm(\d+)_log',f)
        if not m or not lo<=int(m[1])<=hi:continue
        for l in open(f,errors='replace'):
            p=l.rstrip('\n').split('\t')
            if len(p)>=7:yield p
for name,(lo,hi) in dict(all=(1,999),recent=(285,999)).items():
    R=list(rows(lo,hi))
    ST=collections.Counter()
    for p in R:
        s=p[3].lower()
        k='match' if s in('0','match','m') or s.startswith('match') else 'near' if s.startswith('near') or s.isdigit() else 'draft' if s.startswith('draft') else 'rough' if s.startswith('rough') else 'other'
        p.append(k);ST[k]+=1
    print(name,len(R),dict(ST))
    for k,rx in pats.items():
        r=re.compile(rx,re.I);c=collections.Counter(p[-1] for p in R if r.search(p[6]))
        print('  %-12s %5d  match %4d near %4d draft %4d rough %4d'%(k,sum(c.values()),c['match'],c['near'],c['draft'],c['rough']))
