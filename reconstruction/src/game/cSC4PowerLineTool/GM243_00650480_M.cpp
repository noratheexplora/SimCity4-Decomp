struct G243_E_00650480 { char d[0x30]; void Cc_64f710(const G243_E_00650480 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
G243_E_00650480 *__cdecl G243_Copy_64f920(G243_E_00650480 *f, G243_E_00650480 *l, G243_E_00650480 *d, const bool *tag);
G243_E_00650480 *__cdecl G243_Fill_64f9a0(G243_E_00650480 *d, unsigned n, const G243_E_00650480 *x, const bool *tag);
struct G243_V_00650480 {
    G243_E_00650480 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_6502b0();
    void Ovf(G243_E_00650480 *pos, const G243_E_00650480 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00650480")
void G243_V_00650480::Ovf(G243_E_00650480 *pos, const G243_E_00650480 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_00650480 *ns = len ? (G243_E_00650480 *)G243_Alloc_0090CF54(len * 0x30) : 0;
    G243_E_00650480 *nf = G243_Copy_64f920(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_64f710(&x);
        ++nf;
    } else
        nf = G243_Fill_64f9a0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_64f920(pos, finish, nf, &atend);
    Clear_6502b0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
