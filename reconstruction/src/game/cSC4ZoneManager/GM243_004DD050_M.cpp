struct G243_E_004DD050 { short f0; short f1; short f2;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_004DD050 *__cdecl G243_Copy_4dc3b0(G243_E_004DD050 *f, G243_E_004DD050 *l, G243_E_004DD050 *d, const bool *tag);
G243_E_004DD050 *__cdecl G243_Fill_4dc3f0(G243_E_004DD050 *d, unsigned n, const G243_E_004DD050 *x, const bool *tag);
struct G243_V_004DD050 {
    G243_E_004DD050 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_004DD050 *pos, const G243_E_004DD050 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$004DD050")
void G243_V_004DD050::Ovf(G243_E_004DD050 *pos, const G243_E_004DD050 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_004DD050 *ns = len ? (G243_E_004DD050 *)G243_Alloc_0090CF54(len * 6) : 0;
    G243_E_004DD050 *nf = G243_Copy_4dc3b0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) *nf = x;
        ++nf;
    } else
        nf = G243_Fill_4dc3f0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_4dc3b0(pos, finish, nf, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
