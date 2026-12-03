struct G176_E_00521350 { char d[0x7c]; void Cc_005205D0(const G176_E_00521350 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Free_0090CF63(void *p);
G176_E_00521350 *__cdecl G176_Copy_00520940(G176_E_00521350 *f, G176_E_00521350 *l, G176_E_00521350 *d, const bool *tag);
void __cdecl G176_Dtor_00518B20(G176_E_00521350 *f, G176_E_00521350 *l, const bool *tag);
struct G176_V_00521350 {
    G176_E_00521350 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_00521350 *pos, const G176_E_00521350 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00521350")
void G176_V_00521350::Ovf(G176_E_00521350 *pos, const G176_E_00521350 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_00521350 *ns = len ? (G176_E_00521350 *)G176_Alloc_0090CF54(len * 0x7c) : 0;
    G176_E_00521350 *nf = ns;
    for (G176_E_00521350 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_005205D0(p);
    if (fill == 1) {
        if (nf) nf->Cc_005205D0(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_005205D0(&x);
    }
    if (!atend)
        nf = G176_Copy_00520940(pos, finish, nf, &atend);
    G176_Dtor_00518B20(start, finish, &atend);
    if (start) G176_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
