struct G243_E_0082CDF0 { int f0; int f1; int f2; int f3; int f4; int f5;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_0082CDF0 *__cdecl G243_Copy_82c140(G243_E_0082CDF0 *f, G243_E_0082CDF0 *l, G243_E_0082CDF0 *d, const bool *tag);
G243_E_0082CDF0 *__cdecl G243_Fill_624020(G243_E_0082CDF0 *d, unsigned n, const G243_E_0082CDF0 *x, const bool *tag);
struct G243_V_0082CDF0 {
    G243_E_0082CDF0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_0082CDF0 *pos, const G243_E_0082CDF0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0082CDF0")
void G243_V_0082CDF0::Ovf(G243_E_0082CDF0 *pos, const G243_E_0082CDF0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_0082CDF0 *ns = len ? (G243_E_0082CDF0 *)G243_Alloc_0090CF54(len * 24) : 0;
    G243_E_0082CDF0 *nf = G243_Copy_82c140(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) *nf = x;
        ++nf;
    } else
        nf = G243_Fill_624020(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_82c140(pos, finish, nf, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
