struct G176_E_006818C0 { char d[0x2c]; void Cc_00680D20(const G176_E_006818C0 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G250_Free_0090CF63(void *p);
G176_E_006818C0 *__cdecl G176_Copy_006812C0(G176_E_006818C0 *f, G176_E_006818C0 *l, G176_E_006818C0 *d, const bool *tag);
void __cdecl G250_Dtor_00680D90(G176_E_006818C0 *f, G176_E_006818C0 *l, const bool *tag);
struct G176_V_006818C0 {
    G176_E_006818C0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_006818C0 *pos, const G176_E_006818C0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$006818C0")
void G176_V_006818C0::Ovf(G176_E_006818C0 *pos, const G176_E_006818C0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_006818C0 *ns = len ? (G176_E_006818C0 *)G176_Alloc_0090CF54(len * 0x2c) : 0;
    G176_E_006818C0 *nf = ns;
    for (G176_E_006818C0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00680D20(p);
    if (fill == 1) {
        if (nf) nf->Cc_00680D20(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_00680D20(&x);
    }
    if (!atend)
        nf = G176_Copy_006812C0(pos, finish, nf, &atend);
    G250_Dtor_00680D90(start, finish, &atend);
    if (start) G250_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
