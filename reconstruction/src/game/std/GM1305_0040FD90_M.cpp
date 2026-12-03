//@@block 0040FD90
void *__cdecl G1305_Alloc_0090cf54(unsigned n);
struct G1305R_40FD90 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G1305E_40FD90 { G1305R_40FD90 *p; int a, b, c; };
G1305E_40FD90 *__cdecl G1305_Copy_40ddf0(G1305E_40FD90 *f, G1305E_40FD90 *l, G1305E_40FD90 *d, const bool *tag);
G1305E_40FD90 *__cdecl G1305_Fill_40de40(G1305E_40FD90 *d, unsigned n, const G1305E_40FD90 *x, const bool *tag);
struct G1305V_40FD90 {
    G1305E_40FD90 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_40f170();
    void Ovf(G1305E_40FD90 *pos, const G1305E_40FD90 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0040FD90")
void G1305V_40FD90::Ovf(G1305E_40FD90 *pos, const G1305E_40FD90 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G1305E_40FD90 *ns = len ? (G1305E_40FD90 *)G1305_Alloc_0090cf54(len * 16) : 0;
    G1305E_40FD90 *nf = G1305_Copy_40ddf0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) {
            G1305R_40FD90 *p = x.p;
            nf->p = p;
            if (p) p->AddRef();
            nf->a = x.a;
            nf->b = x.b;
            nf->c = x.c;
        }
        ++nf;
    } else
        nf = G1305_Fill_40de40(nf, fill, &x, &atend);
    if (!atend)
        nf = G1305_Copy_40ddf0(pos, finish, nf, &atend);
    Clear_40f170();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()




