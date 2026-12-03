# usage: f198_v.py base.cpp VA variants.txt   (variants separated by lines "=====")
# each variant replaces the function after '#pragma code_seg(".text$VA")' up to next '#pragma code_seg'
import sys,subprocess,re,os
base,va,vf=sys.argv[1:4]
src=open(base).read()
m=re.search(r'#pragma code_seg\("\.text\$%s"\)\n'%va,src)
s=m.end()
e=src.find('#pragma code_seg',s)
vs=open(vf).read().split('\n=====\n')
D=os.path.abspath(os.path.join(os.path.dirname(__file__),'..'))
for i,v in enumerate(vs):
    t=src[:s]+v.strip('\n')+'\n\n'+src[e:]
    p=D+'/dec/f198_vt.cpp'
    open(p,'w').write(t)
    r=subprocess.run(['sh',D+'/tools/dec.sh',p],capture_output=True,text=True).stdout
    mm=[l for l in r.splitlines() if va.upper() in l.upper() and l.split()[0] in('MATCH','DIFF')]
    n=r.count('\n      +')+r.count('\n      -')
    o=subprocess.run([D+'/venv/Scripts/python.exe',D+'/work/f198_dis.py',D+'/work/f198_vt.obj',va],capture_output=True,text=True).stdout
    sig=[l for l in o.splitlines() if 'mov e' in l and ', ecx' in l][:1]
    print(i,mm[:1],'difflines',n,sig)
    if len(sys.argv)>4: print(r)
