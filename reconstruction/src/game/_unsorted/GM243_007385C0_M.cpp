struct G243_E_007385C0 { char d[0x30]; static void __cdecl Cc_736280(G243_E_007385C0 *d, const G243_E_007385C0 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_007385C0 *__cdecl G243_Copy_736350(G243_E_007385C0 *f, G243_E_007385C0 *l, G243_E_007385C0 *d, const bool *tag);
G243_E_007385C0 *__cdecl G243_Fill_7363d0(G243_E_007385C0 *d, unsigned n, const G243_E_007385C0 *x, const bool *tag);
struct G243_V_007385C0 {
    G243_E_007385C0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_007385C0 *pos, const G243_E_007385C0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$007385C0")
void G243_V_007385C0::Ovf(G243_E_007385C0 *pos, const G243_E_007385C0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_007385C0 *ns = len ? (G243_E_007385C0 *)G243_Alloc_0090CF54(len * 0x30) : 0;
    G243_E_007385C0 *nf = G243_Copy_736350(start, pos, ns, &atend);
    if (fill == 1) {
        G243_E_007385C0::Cc_736280(nf, &x);
        ++nf;
    } else
        nf = G243_Fill_7363d0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_736350(pos, finish, nf, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
