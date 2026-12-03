import os,sys
for q in sys.argv[1:]:
    out=[]
    for l in open(q).read().split():
        if ':' not in l:
            st,ext=os.path.splitext(os.path.basename(l)); l='%s:%s%s'%(l,st.upper(),ext)
        out.append(l)
    open(q,'w',newline='\n').write('\n'.join(out)+'\n'); print(q,len(out))
