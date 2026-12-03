import sys
va,esz,ctor,copyf,destr=sys.argv[1:6]
t='''struct G176_E_VA { char d[ESZ]; void Cc_CTOR(const G176_E_VA *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Free_0090CF63(void *p);
G176_E_VA *__cdecl G176_Copy_COPYF(G176_E_VA *f, G176_E_VA *l, G176_E_VA *d, const bool *tag);
void __cdecl G176_Dtor_DESTR(G176_E_VA *f, G176_E_VA *l, const bool *tag);
struct G176_V_VA {
    G176_E_VA *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_VA *pos, const G176_E_VA &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$VA")
void G176_V_VA::Ovf(G176_E_VA *pos, const G176_E_VA &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_VA *ns = len ? (G176_E_VA *)G176_Alloc_0090CF54(len * ESZ) : 0;
    G176_E_VA *nf = ns;
    for (G176_E_VA *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_CTOR(p);
    if (fill == 1) {
        if (nf) nf->Cc_CTOR(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_CTOR(&x);
    }
    if (!atend)
        nf = G176_Copy_COPYF(pos, finish, nf, &atend);
    G176_Dtor_DESTR(start, finish, &atend);
    if (start) G176_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
'''
t=t.replace("VA",va).replace("ESZ",esz).replace("CTOR",ctor).replace("COPYF",copyf).replace("DESTR",destr)
open("dec/gm176_%s.cpp"%va,"w",newline="\n").write(t)
