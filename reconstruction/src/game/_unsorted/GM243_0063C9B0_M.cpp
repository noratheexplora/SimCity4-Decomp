struct G243_E_0063C9B0 { int f0; char f1; char f2; int f3; int f4;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_0063C9B0 *__cdecl G243_Copy_624e60(G243_E_0063C9B0 *f, G243_E_0063C9B0 *l, G243_E_0063C9B0 *d, const bool *tag);
G243_E_0063C9B0 *__cdecl G243_Fill_63c0b0(G243_E_0063C9B0 *d, unsigned n, const G243_E_0063C9B0 *x, const bool *tag);
struct G243_V_0063C9B0 {
    G243_E_0063C9B0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_0063C9B0 *pos, const G243_E_0063C9B0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0063C9B0")
void G243_V_0063C9B0::Ovf(G243_E_0063C9B0 *pos, const G243_E_0063C9B0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_0063C9B0 *ns = len ? (G243_E_0063C9B0 *)G243_Alloc_0090CF54(len * 16) : 0;
    G243_E_0063C9B0 *nf = G243_Copy_624e60(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->f0 = x.f0; nf->f1 = x.f1; nf->f2 = x.f2; nf->f3 = x.f3; nf->f4 = x.f4; }
        ++nf;
    } else
        nf = G243_Fill_63c0b0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_624e60(pos, finish, nf, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
