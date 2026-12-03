"""print compact diffs from objects for a random sample. usage: s7_sample.py <seed> <n> [status] [class-regex] [maxlines]"""
import csv,sys,random,re,os,difflib
sys.path.insert(0,'tools');sys.path.insert(0,'work/prm')
import var
seed,n=int(sys.argv[1]),int(sys.argv[2]);st=sys.argv[3] if len(sys.argv)>3 else 'near|draft';kr=sys.argv[4] if len(sys.argv)>4 else '.';maxl=int(sys.argv[5]) if len(sys.argv)>5 else 14
rows=[r for r in csv.DictReader(open('work/prm/diffclass.tsv'),delimiter='\t') if re.fullmatch(st,r['status']) and re.search(kr,r['class']) and r['class']!='noobj']
random.seed(seed);S=random.sample(rows,min(n,len(rows)))
for r in S:
    base=os.path.basename(r['best_file']);stem=os.path.splitext(base)[0]
    name=None
    for l in open('work/fndb_scan/%s.txt'%base,errors='replace'):
        f=l.split()
        if len(f)>=5 and f[1]==r['va']:name=f[-1];break
    va=int(r['va'],16);B,nn=var.obj_fn_lines('work/%s.obj'%stem,re.escape(name)+'$',va);R=var.ref_lines(va,nn)
    print('=== %s %s %sB strict %s %s %s %s'%(r['va'],r['status'],r['size'],r['strict_now'],r['class'],r['best_file'],name[:40]))
    sm=difflib.SequenceMatcher(None,R,B,autojunk=False);c=0
    for tag,i1,i2,j1,j2 in sm.get_opcodes():
        if tag=='equal':continue
        for i in range(i1,i2):
            if c<maxl:print('- '+R[i])
            c+=1
        for j in range(j1,j2):
            if c<maxl:print('+ '+B[j])
            c+=1
        if c<maxl:print('.')
