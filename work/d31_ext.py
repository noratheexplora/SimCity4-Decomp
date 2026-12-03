import sys,re
src,va,out=sys.argv[1:4]
s=open(src,encoding='latin1').read().replace('\r\n','\n')
marks=[m.start() for m in re.finditer(r'^#pragma code_seg\(',s,re.M)]
first=marks[0]
pre=s[:first]
key='#pragma code_seg(".text$%s")'%va
i=s.index(key)
nxt=[m for m in marks if m>i]
blk=s[i:(nxt[0] if nxt else len(s))]
# keep trailing namespace close if file had it
tail=''
post=s[marks[-1]:]
open(out,'w',newline='\n').write(pre+blk+('}\n' if 'namespace' in pre and pre.count('{')>pre.count('}') else '')+'#pragma code_seg()\n')
