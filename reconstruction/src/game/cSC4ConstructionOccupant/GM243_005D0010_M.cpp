struct G243_E_005D0010 { char d[0xc]; void Cc_4b03e0(const G243_E_005D0010 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
G243_E_005D0010 *__cdecl G243_Copy_712330(G243_E_005D0010 *f, G243_E_005D0010 *l, G243_E_005D0010 *d, const bool *tag);
G243_E_005D0010 *__cdecl G243_Fill_5ce080(G243_E_005D0010 *d, unsigned n, const G243_E_005D0010 *x, const bool *tag);
struct G243_V_005D0010 {
    G243_E_005D0010 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_4638b0();
    void Ovf(G243_E_005D0010 *pos, const G243_E_005D0010 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005D0010")
void G243_V_005D0010::Ovf(G243_E_005D0010 *pos, const G243_E_005D0010 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_005D0010 *ns = len ? (G243_E_005D0010 *)G243_Alloc_0090CF54(len * 0xc) : 0;
    G243_E_005D0010 *nf = G243_Copy_712330(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_4b03e0(&x);
        ++nf;
    } else
        nf = G243_Fill_5ce080(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_712330(pos, finish, nf, &atend);
    Clear_4638b0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
