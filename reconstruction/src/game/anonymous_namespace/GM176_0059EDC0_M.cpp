struct G176_E_0059EDC0 { char d[0x6c]; void Cc_005888A0(const G176_E_0059EDC0 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
G176_E_0059EDC0 *__cdecl G176_Copy_00589490(G176_E_0059EDC0 *f, G176_E_0059EDC0 *l, G176_E_0059EDC0 *d, const bool *tag);
struct G176_V_0059EDC0 {
    G176_E_0059EDC0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_0058A630();
    void Ovf(G176_E_0059EDC0 *pos, const G176_E_0059EDC0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0059EDC0")
void G176_V_0059EDC0::Ovf(G176_E_0059EDC0 *pos, const G176_E_0059EDC0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_0059EDC0 *ns = len ? (G176_E_0059EDC0 *)G176_Alloc_0090CF54(len * 0x6c) : 0;
    G176_E_0059EDC0 *nf = ns;
    for (G176_E_0059EDC0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_005888A0(p);
    if (fill == 1) {
        if (nf) nf->Cc_005888A0(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_005888A0(&x);
    }
    if (!atend)
        nf = G176_Copy_00589490(pos, finish, nf, &atend);
    Clear_0058A630();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
