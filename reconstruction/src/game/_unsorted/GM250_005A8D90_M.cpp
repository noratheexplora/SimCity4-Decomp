struct G176_E_005A8D90 { char d[0x3c]; void Cc_005A6220(const G176_E_005A8D90 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G250_Free_0090CF63(void *p);
G176_E_005A8D90 *__cdecl G176_Copy_005A63F0(G176_E_005A8D90 *f, G176_E_005A8D90 *l, G176_E_005A8D90 *d, const bool *tag);
struct G176_V_005A8D90 {
    G176_E_005A8D90 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_005A8D90 *pos, const G176_E_005A8D90 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005A8D90")
void G176_V_005A8D90::Ovf(G176_E_005A8D90 *pos, const G176_E_005A8D90 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_005A8D90 *ns = len ? (G176_E_005A8D90 *)G176_Alloc_0090CF54(len * 0x3c) : 0;
    G176_E_005A8D90 *nf = ns;
    for (G176_E_005A8D90 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_005A6220(p);
    if (fill == 1) {
        if (nf) nf->Cc_005A6220(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_005A6220(&x);
    }
    if (!atend)
        nf = G176_Copy_005A63F0(pos, finish, nf, &atend);
    if (start) G250_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
