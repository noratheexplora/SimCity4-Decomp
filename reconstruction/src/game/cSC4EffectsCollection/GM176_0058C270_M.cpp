struct G176_E_0058C270 { char d[0x38]; void Cc_0058A8C0(const G176_E_0058C270 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Free_0090CF63(void *p);
G176_E_0058C270 *__cdecl G176_Copy_0058B2D0(G176_E_0058C270 *f, G176_E_0058C270 *l, G176_E_0058C270 *d, const bool *tag);
void __cdecl G176_Dtor_0058BE50(G176_E_0058C270 *f, G176_E_0058C270 *l, const bool *tag);
struct G176_V_0058C270 {
    G176_E_0058C270 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_0058C270 *pos, const G176_E_0058C270 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0058C270")
void G176_V_0058C270::Ovf(G176_E_0058C270 *pos, const G176_E_0058C270 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_0058C270 *ns = len ? (G176_E_0058C270 *)G176_Alloc_0090CF54(len * 0x38) : 0;
    G176_E_0058C270 *nf = ns;
    for (G176_E_0058C270 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_0058A8C0(p);
    if (fill == 1) {
        if (nf) nf->Cc_0058A8C0(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_0058A8C0(&x);
    }
    if (!atend)
        nf = G176_Copy_0058B2D0(pos, finish, nf, &atend);
    G176_Dtor_0058BE50(start, finish, &atend);
    if (start) G176_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
