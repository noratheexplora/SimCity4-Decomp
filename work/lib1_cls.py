import pickle,collections,re
rows=pickle.load(open('work/lib1_rows.pkl','rb'))
wm={}
for l in open('work/gx/winmac.tsv'):
    w=l.rstrip('\n').split('\t')
    if len(w)>=3 and w[0]!='win_va': wm[int(w[0],16)]=w[2]
def cls(nm):
    if nm is None: return None
    if nm.startswith('_png') or nm.startswith('png_'): return 'libpng'
    if re.match(r'_(inflate|deflate|zlib|adler|crc32|z_|_tr_|gz|compress|uncompress|zcalloc|zcfree|inflate_)',nm): return 'zlib'
    if re.match(r'_(lua|luaL|luaO|luaK|luaX|luaY|luaD|luaF|luaG|luaH|luaM|luaS|luaT|luaU|luaV|luaZ|luaC|luaB|luaopen)',nm): return 'lua'
    if re.match(r'_(jpeg|jinit|jpeg_|jdiv|jcopy|jround|jzero|jsimd|jselerror|jdhuff|jcphuff|jpeg)|_(jpeg)',nm) : return 'jpeg'
    if re.match(r'_(BMP|GIF|TGA|PCX|PNG_|JPG|IFF|PSD|EGif|DGif|MMX|GIMEX|GXs|GX|gimex|ggi|ggf)',nm): return 'gimex'
    if nm.startswith('std::') or '_STL' in nm: return 'stl'
    if nm.startswith('_') : return 'crt/c?'
    return 'game/fw'
agg=collections.defaultdict(lambda:[0,0,0,0,1<<32,0])
for a,s,t,c in rows:
    k=cls(wm.get(a))
    if k is None: k='unnamed'
    g=agg[k]; g[0]+=1; g[1]+=s
    if t!='-': g[2]+=1; g[3]+=c
    g[4]=min(g[4],a); g[5]=max(g[5],a)
for k,g in sorted(agg.items()): print('%-10s n=%5d bytes=%7d  placed n=%5d bytes=%7d  %X-%X'%(k,g[0],g[1],g[2],g[3],g[4],g[5]))
