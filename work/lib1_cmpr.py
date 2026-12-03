import re,sys
from collections import Counter
def load(p):
    d={}
    for l in open(p):
        m=re.match(r'([0-9A-F]+) ([0-9A-F]+) (\w+)\s+# (\S+) (.*)',l)
        if m: d[(int(m.group(1),16),m.group(3))]=(int(m.group(2),16),m.group(4),m.group(5))
    return d
a=load(sys.argv[1]); b=load(sys.argv[2])
lost=[k for k in a if k not in b]; gained=[k for k in b if k not in a]
print('lost',[(hex(k[0]),a[k]) for k in lost][:10],'gained',len(gained),Counter(k[1] for k in gained),sum(b[k][0] for k in gained if k[1]=='text'))
print('gained by tag',Counter(b[k][1] for k in gained))
