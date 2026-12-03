struct G176_E_007618B0 { char d[0x38]; void Cc_00761590(const G176_E_007618B0 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G250_Free_0090CF63(void *p);
G176_E_007618B0 *__cdecl G176_Copy_007616E0(G176_E_007618B0 *f, G176_E_007618B0 *l, G176_E_007618B0 *d, const bool *tag);
void __cdecl G250_Dtor_00761710(G176_E_007618B0 *f, G176_E_007618B0 *l, const bool *tag);
struct G176_V_007618B0 {
    G176_E_007618B0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_007618B0 *pos, const G176_E_007618B0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$007618B0")
void G176_V_007618B0::Ovf(G176_E_007618B0 *pos, const G176_E_007618B0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_007618B0 *ns = len ? (G176_E_007618B0 *)G176_Alloc_0090CF54(len * 0x38) : 0;
    G176_E_007618B0 *nf = ns;
    for (G176_E_007618B0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00761590(p);
    if (fill == 1) {
        if (nf) nf->Cc_00761590(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_00761590(&x);
    }
    if (!atend)
        nf = G176_Copy_007616E0(pos, finish, nf, &atend);
    G250_Dtor_00761710(start, finish, &atend);
    if (start) G250_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
