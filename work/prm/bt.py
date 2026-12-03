"""Run prm.py over a list. usage: bt.py <list.tsv with va,file columns> <out.tsv> [--time 30] [--jobs 2] [--maxstrict N] [--extra args]"""
import csv,sys,subprocess,argparse,re,os
from concurrent.futures import ThreadPoolExecutor
ap=argparse.ArgumentParser();ap.add_argument('lst');ap.add_argument('out');ap.add_argument('--time',default='30');ap.add_argument('--jobs',type=int,default=2);ap.add_argument('--vcol',default='va');ap.add_argument('--fcol',default='near_file');ap.add_argument('--seed',default='1');ap.add_argument('--moves');a=ap.parse_args()
rows=list(csv.DictReader(open(a.lst),delimiter='\t'))
out=open(a.out,'w',newline='\n')
def go(r):
    cmd=[sys.executable,'work/prm/prm.py',r[a.fcol],r[a.vcol],'--time',a.time,'--seed',a.seed]
    if a.moves:cmd+=['--moves',a.moves]
    try:
        p=subprocess.run(cmd,capture_output=True,text=True,errors='replace',timeout=float(a.time)*3+300)
        l=(p.stdout.strip().splitlines() or ['?'])[-1]
    except Exception as e:
        l='%s ERROR %s'%(r[a.vcol],e)
    out.write('\t'.join([r[a.vcol],r[a.fcol],l[:300]])+'\n');out.flush()
with ThreadPoolExecutor(a.jobs) as ex:list(ex.map(go,rows))
out.close()
