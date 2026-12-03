struct G176_E_005E7AE0 { char d[0x3c]; void Cc_005E5EA0(const G176_E_005E7AE0 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
G176_E_005E7AE0 *__cdecl G176_Copy_005E60E0(G176_E_005E7AE0 *f, G176_E_005E7AE0 *l, G176_E_005E7AE0 *d, const bool *tag);
struct G176_V_005E7AE0 {
    G176_E_005E7AE0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_00510410();
    void Ovf(G176_E_005E7AE0 *pos, const G176_E_005E7AE0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005E7AE0")
void G176_V_005E7AE0::Ovf(G176_E_005E7AE0 *pos, const G176_E_005E7AE0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_005E7AE0 *ns = len ? (G176_E_005E7AE0 *)G176_Alloc_0090CF54(len * 0x3c) : 0;
    G176_E_005E7AE0 *nf = ns;
    for (G176_E_005E7AE0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_005E5EA0(p);
    if (fill == 1) {
        if (nf) nf->Cc_005E5EA0(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_005E5EA0(&x);
    }
    if (!atend)
        nf = G176_Copy_005E60E0(pos, finish, nf, &atend);
    Clear_00510410();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
