struct G176_E_00589260 { char d[0x64]; void Cc_00587890(const G176_E_00589260 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G250_Free_0090CF63(void *p);
G176_E_00589260 *__cdecl G176_Copy_00588330(G176_E_00589260 *f, G176_E_00589260 *l, G176_E_00589260 *d, const bool *tag);
void __cdecl G250_Dtor_00588760(G176_E_00589260 *f, G176_E_00589260 *l, const bool *tag);
struct G176_V_00589260 {
    G176_E_00589260 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_00589260 *pos, const G176_E_00589260 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00589260")
void G176_V_00589260::Ovf(G176_E_00589260 *pos, const G176_E_00589260 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_00589260 *ns = len ? (G176_E_00589260 *)G176_Alloc_0090CF54(len * 0x64) : 0;
    G176_E_00589260 *nf = ns;
    for (G176_E_00589260 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00587890(p);
    if (fill == 1) {
        if (nf) nf->Cc_00587890(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_00587890(&x);
    }
    if (!atend)
        nf = G176_Copy_00588330(pos, finish, nf, &atend);
    G250_Dtor_00588760(start, finish, &atend);
    if (start) G250_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
