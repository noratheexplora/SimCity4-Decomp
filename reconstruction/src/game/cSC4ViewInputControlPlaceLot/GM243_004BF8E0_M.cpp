struct G243_E_004BF8E0 { char f0; int f1; int f2; int f3; int f4;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_004BF8E0 *__cdecl G243_Copy_4be8f0(G243_E_004BF8E0 *f, G243_E_004BF8E0 *l, G243_E_004BF8E0 *d, const bool *tag);
G243_E_004BF8E0 *__cdecl G243_Fill_4be950(G243_E_004BF8E0 *d, unsigned n, const G243_E_004BF8E0 *x, const bool *tag);
struct G243_V_004BF8E0 {
    G243_E_004BF8E0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_004BF8E0 *pos, const G243_E_004BF8E0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$004BF8E0")
void G243_V_004BF8E0::Ovf(G243_E_004BF8E0 *pos, const G243_E_004BF8E0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_004BF8E0 *ns = len ? (G243_E_004BF8E0 *)G243_Alloc_0090CF54(len * 20) : 0;
    G243_E_004BF8E0 *nf = G243_Copy_4be8f0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->f0 = x.f0; nf->f1 = x.f1; nf->f2 = x.f2; nf->f3 = x.f3; nf->f4 = x.f4; }
        ++nf;
    } else
        nf = G243_Fill_4be950(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_4be8f0(pos, finish, nf, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
