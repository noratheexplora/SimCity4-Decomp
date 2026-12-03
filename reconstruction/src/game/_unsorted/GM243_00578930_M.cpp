struct G243_E_00578930 { char d[0x20]; static void __cdecl Cc_5785b0(G243_E_00578930 *d, const G243_E_00578930 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Dtor_578730(G243_E_00578930 *f, G243_E_00578930 *l, const bool *tag);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_00578930 *__cdecl G243_Copy_578600(G243_E_00578930 *f, G243_E_00578930 *l, G243_E_00578930 *d, const bool *tag);
G243_E_00578930 *__cdecl G243_Fill_578690(G243_E_00578930 *d, unsigned n, const G243_E_00578930 *x, const bool *tag);
struct G243_V_00578930 {
    G243_E_00578930 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_00578930 *pos, const G243_E_00578930 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00578930")
void G243_V_00578930::Ovf(G243_E_00578930 *pos, const G243_E_00578930 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_00578930 *ns = len ? (G243_E_00578930 *)G243_Alloc_0090CF54(len * 0x20) : 0;
    G243_E_00578930 *nf = G243_Copy_578600(start, pos, ns, &atend);
    if (fill == 1) {
        G243_E_00578930::Cc_5785b0(nf, &x);
        ++nf;
    } else
        nf = G243_Fill_578690(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_578600(pos, finish, nf, &atend);
    G243_Dtor_578730(start, finish, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
