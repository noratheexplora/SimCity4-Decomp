struct G176_E_00512B60 { char d[0x6c]; void Cc_00510FA0(const G176_E_00512B60 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G250_Free_0090CF63(void *p);
G176_E_00512B60 *__cdecl G176_Copy_00511960(G176_E_00512B60 *f, G176_E_00512B60 *l, G176_E_00512B60 *d, const bool *tag);
void __cdecl G250_Dtor_00510650(G176_E_00512B60 *f, G176_E_00512B60 *l, const bool *tag);
struct G176_V_00512B60 {
    G176_E_00512B60 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_00512B60 *pos, const G176_E_00512B60 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00512B60")
void G176_V_00512B60::Ovf(G176_E_00512B60 *pos, const G176_E_00512B60 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_00512B60 *ns = len ? (G176_E_00512B60 *)G176_Alloc_0090CF54(len * 0x6c) : 0;
    G176_E_00512B60 *nf = ns;
    for (G176_E_00512B60 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00510FA0(p);
    if (fill == 1) {
        if (nf) nf->Cc_00510FA0(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_00510FA0(&x);
    }
    if (!atend)
        nf = G176_Copy_00511960(pos, finish, nf, &atend);
    G250_Dtor_00510650(start, finish, &atend);
    if (start) G250_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
