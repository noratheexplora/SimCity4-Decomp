"""Compile rate: dec.sh per variant, sequential and parallel; and batched cl (many sources per cl call)."""
import subprocess,time,shutil,os,sys
from concurrent.futures import ThreadPoolExecutor
def one(a):
    src,k=a;p='dec/prm_rate_%d.cpp'%k;shutil.copy(src,p)
    subprocess.run(['sh','tools/dec.sh',p],capture_output=True);os.remove(p)
    if os.path.exists('work/prm_rate_%d.obj'%k):os.remove('work/prm_rate_%d.obj'%k)
for src,N1,N2 in (('dec/gm137_0046FAB0.cpp',6,10),('dec/rgk_007DF4E0_m.cpp',4,6)):
    t=time.time()
    for k in range(N1):one((src,k))
    t1=(time.time()-t)/N1
    t=time.time()
    with ThreadPoolExecutor(2) as ex:list(ex.map(one,[(src,k) for k in range(N2)]))
    t2=(time.time()-t)/N2
    print(src,os.path.getsize(src),'B  seq %.2f s/var  2-par %.2f s/var'%(t1,t2))
