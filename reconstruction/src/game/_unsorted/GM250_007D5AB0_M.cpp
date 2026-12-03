struct G176_E_007D5AB0 { char d[0x68]; void Cc_007D39C0(const G176_E_007D5AB0 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G250_Free_0090CF63(void *p);
G176_E_007D5AB0 *__cdecl G176_Copy_007D51A0(G176_E_007D5AB0 *f, G176_E_007D5AB0 *l, G176_E_007D5AB0 *d, const bool *tag);
struct G176_V_007D5AB0 {
    G176_E_007D5AB0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_007D5AB0 *pos, const G176_E_007D5AB0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$007D5AB0")
void G176_V_007D5AB0::Ovf(G176_E_007D5AB0 *pos, const G176_E_007D5AB0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_007D5AB0 *ns = len ? (G176_E_007D5AB0 *)G176_Alloc_0090CF54(len * 0x68) : 0;
    G176_E_007D5AB0 *nf = ns;
    for (G176_E_007D5AB0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_007D39C0(p);
    if (fill == 1) {
        if (nf) nf->Cc_007D39C0(&x);
        ++nf;
    } else {
        for (unsigned n = fill; n > 0; --n, ++nf)
            if (nf) nf->Cc_007D39C0(&x);
    }
    if (!atend)
        nf = G176_Copy_007D51A0(pos, finish, nf, &atend);
    if (start) G250_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
