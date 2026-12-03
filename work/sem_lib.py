import csv,re,collections,bisect
csv.field_size_limit(10**8)
C=collections.Counter
def tsv(p):return csv.DictReader(open(p,encoding='utf-8',errors='replace'),delimiter='\t',quoting=csv.QUOTE_NONE)
def norm(n):
    n=n.replace('_STL::','std::');n=re.sub(r'\(.*$','',n);n=re.sub(r'<.*>','<>',n);return n.lstrip('_')
def cls(n):
    n=norm(n)
    if n.startswith('icf::'):n=n[5:]
    if n.startswith('lib::'):return 'lib'
    return n.rsplit('::',1)[0] if '::' in n else ''
def meth(n):
    n=norm(n);return n.rsplit('::',1)[-1]
fp={int(r['va'],16):r for r in tsv('work/fndb.tsv')}
wm={int(r['win_va'],16):r for r in tsv('work/gx/winmac.tsv')}
os4={int(r['va'],16):r for r in tsv('external/alt/OpenSC4/re/names_windows.tsv') if not r['name'].startswith('FUN_')}
name={}
for v,r in wm.items():name[v]=r['mac_name']
for v,r in os4.items():
    if v not in name or r['source'].startswith('manual'):name[v]=r['name']
