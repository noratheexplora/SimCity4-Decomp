struct G243_E_007C62B0 { char d[0x30]; void Cc_7c3ad0(const G243_E_007C62B0 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_007C62B0 *__cdecl G243_Copy_7c5750(G243_E_007C62B0 *f, G243_E_007C62B0 *l, G243_E_007C62B0 *d, const bool *tag);
G243_E_007C62B0 *__cdecl G243_Fill_7c57e0(G243_E_007C62B0 *d, unsigned n, const G243_E_007C62B0 *x, const bool *tag);
struct G243_V_007C62B0 {
    G243_E_007C62B0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_007C62B0 *pos, const G243_E_007C62B0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$007C62B0")
void G243_V_007C62B0::Ovf(G243_E_007C62B0 *pos, const G243_E_007C62B0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_007C62B0 *ns = len ? (G243_E_007C62B0 *)G243_Alloc_0090CF54(len * 0x30) : 0;
    G243_E_007C62B0 *nf = G243_Copy_7c5750(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_7c3ad0(&x);
        ++nf;
    } else
        nf = G243_Fill_7c57e0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_7c5750(pos, finish, nf, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
