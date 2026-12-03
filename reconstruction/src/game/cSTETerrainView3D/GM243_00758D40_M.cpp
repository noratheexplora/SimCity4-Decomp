struct G243_E_00758D40 { char d[0x80]; void Cc_7565f0(const G243_E_00758D40 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_00758D40 *__cdecl G243_Copy_756650(G243_E_00758D40 *f, G243_E_00758D40 *l, G243_E_00758D40 *d, const bool *tag);
G243_E_00758D40 *__cdecl G243_Fill_756690(G243_E_00758D40 *d, unsigned n, const G243_E_00758D40 *x, const bool *tag);
struct G243_V_00758D40 {
    G243_E_00758D40 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_00758D40 *pos, const G243_E_00758D40 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00758D40")
void G243_V_00758D40::Ovf(G243_E_00758D40 *pos, const G243_E_00758D40 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_00758D40 *ns = len ? (G243_E_00758D40 *)G243_Alloc_0090CF54(len * 0x80) : 0;
    G243_E_00758D40 *nf = G243_Copy_756650(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_7565f0(&x);
        ++nf;
    } else
        nf = G243_Fill_756690(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_756650(pos, finish, nf, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
