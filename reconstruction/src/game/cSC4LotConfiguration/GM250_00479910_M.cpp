struct G176_E_00479910 { char d[0x34]; void Cc_004788D0(const G176_E_00479910 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G250_Free_0090CF63(void *p);
G176_E_00479910 *__cdecl G176_Copy_004789C0(G176_E_00479910 *f, G176_E_00479910 *l, G176_E_00479910 *d, const bool *tag);
struct G176_V_00479910 {
    G176_E_00479910 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_00479760();
    void Ovf(G176_E_00479910 *pos, const G176_E_00479910 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00479910")
void G176_V_00479910::Ovf(G176_E_00479910 *pos, const G176_E_00479910 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_00479910 *ns = len ? (G176_E_00479910 *)G176_Alloc_0090CF54(len * 0x34) : 0;
    G176_E_00479910 *nf = ns;
    for (G176_E_00479910 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_004788D0(p);
    if (fill == 1) {
        if (nf) nf->Cc_004788D0(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_004788D0(&x);
    }
    if (!atend)
        nf = G176_Copy_004789C0(pos, finish, nf, &atend);
    Clear_00479760();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
