struct G243_E_00626330 { int f0; int f1; int f2; int f3; int f4;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_00626330 *__cdecl G243_Copy_5f51b0(G243_E_00626330 *f, G243_E_00626330 *l, G243_E_00626330 *d, const bool *tag);
G243_E_00626330 *__cdecl G243_Fill_63bfa0(G243_E_00626330 *d, unsigned n, const G243_E_00626330 *x, const bool *tag);
struct G243_V_00626330 {
    G243_E_00626330 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_00626330 *pos, const G243_E_00626330 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00626330")
void G243_V_00626330::Ovf(G243_E_00626330 *pos, const G243_E_00626330 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_00626330 *ns = len ? (G243_E_00626330 *)G243_Alloc_0090CF54(len * 20) : 0;
    G243_E_00626330 *nf = G243_Copy_5f51b0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) *nf = x;
        ++nf;
    } else
        nf = G243_Fill_63bfa0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_5f51b0(pos, finish, nf, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
