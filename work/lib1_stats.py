import re,sys,collections
st=collections.defaultdict(lambda:[0,0,1<<32,0])
for l in open('reconstruction/place/libs/ranges.txt'):
    m=re.match(r'([0-9A-F]+) ([0-9A-F]+) (\w+)\s+# (\S+) (\S+)',l)
    if not m: continue
    va,sz,k,tag,lab=m.groups(); va=int(va,16); sz=int(sz,16)
    if k!='text': continue
    s=st[tag]; s[0]+=1; s[1]+=sz; s[2]=min(s[2],va); s[3]=max(s[3],va)
for t,s in st.items(): print(t,s[0],s[1],hex(s[2]),hex(s[3]))
