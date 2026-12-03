struct G176_E_00802330 { char d[0x34]; void Cc_00802130(const G176_E_00802330 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G250_Free_0090CF63(void *p);
G176_E_00802330 *__cdecl G176_Copy_008022B0(G176_E_00802330 *f, G176_E_00802330 *l, G176_E_00802330 *d, const bool *tag);
void __cdecl G250_Dtor_008021F0(G176_E_00802330 *f, G176_E_00802330 *l, const bool *tag);
struct G176_V_00802330 {
    G176_E_00802330 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_00802330 *pos, const G176_E_00802330 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00802330")
void G176_V_00802330::Ovf(G176_E_00802330 *pos, const G176_E_00802330 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_00802330 *ns = len ? (G176_E_00802330 *)G176_Alloc_0090CF54(len * 0x34) : 0;
    G176_E_00802330 *nf = ns;
    for (G176_E_00802330 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00802130(p);
    if (fill == 1) {
        if (nf) nf->Cc_00802130(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_00802130(&x);
    }
    if (!atend)
        nf = G176_Copy_008022B0(pos, finish, nf, &atend);
    G250_Dtor_008021F0(start, finish, &atend);
    if (start) G250_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
