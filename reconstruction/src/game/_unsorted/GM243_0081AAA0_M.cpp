struct G243_E_0081AAA0 { char d[0x18]; void Cc_818400(const G243_E_0081AAA0 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Dtor_818450(G243_E_0081AAA0 *f, G243_E_0081AAA0 *l, const bool *tag);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_0081AAA0 *__cdecl G243_Copy_818ca0(G243_E_0081AAA0 *f, G243_E_0081AAA0 *l, G243_E_0081AAA0 *d, const bool *tag);
G243_E_0081AAA0 *__cdecl G243_Fill_818d20(G243_E_0081AAA0 *d, unsigned n, const G243_E_0081AAA0 *x, const bool *tag);
struct G243_V_0081AAA0 {
    G243_E_0081AAA0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_0081AAA0 *pos, const G243_E_0081AAA0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0081AAA0")
void G243_V_0081AAA0::Ovf(G243_E_0081AAA0 *pos, const G243_E_0081AAA0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_0081AAA0 *ns = len ? (G243_E_0081AAA0 *)G243_Alloc_0090CF54(len * 0x18) : 0;
    G243_E_0081AAA0 *nf = G243_Copy_818ca0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_818400(&x);
        ++nf;
    } else
        nf = G243_Fill_818d20(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_818ca0(pos, finish, nf, &atend);
    G243_Dtor_818450(start, finish, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
