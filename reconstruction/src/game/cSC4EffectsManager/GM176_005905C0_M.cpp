struct G176_E_005905C0 { char d[0x44]; void Cc_0058E020(const G176_E_005905C0 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
G176_E_005905C0 *__cdecl G176_Copy_0058EF60(G176_E_005905C0 *f, G176_E_005905C0 *l, G176_E_005905C0 *d, const bool *tag);
struct G176_V_005905C0 {
    G176_E_005905C0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_00590040();
    void Ovf(G176_E_005905C0 *pos, const G176_E_005905C0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005905C0")
void G176_V_005905C0::Ovf(G176_E_005905C0 *pos, const G176_E_005905C0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_005905C0 *ns = len ? (G176_E_005905C0 *)G176_Alloc_0090CF54(len * 0x44) : 0;
    G176_E_005905C0 *nf = ns;
    for (G176_E_005905C0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_0058E020(p);
    if (fill == 1) {
        if (nf) nf->Cc_0058E020(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_0058E020(&x);
    }
    if (!atend)
        nf = G176_Copy_0058EF60(pos, finish, nf, &atend);
    Clear_00590040();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
