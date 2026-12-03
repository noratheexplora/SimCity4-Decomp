import sys,os,shutil,glob
sys.path.insert(0,'tools')
os.chdir('.')
import var
for va,src in (a.split(':') for a in sys.argv[1:]):
    p='work/prm/pat_cf_%s.cpp'%va
    shutil.copy(src,p)
    try:
        recs,errs,_=var.dec_run(p)
        r=next((x for x in recs if x['va']==va),None)
        print(va,src,r['status'] if r else 'NOFN',errs[:1])
    finally:
        os.remove(p)
        o='work/pat_cf_%s.obj'%va
        if os.path.exists(o):os.remove(o)
