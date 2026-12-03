struct G243_E_0075AD10 { char d[8]; void Cc_759910(const G243_E_0075AD10 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Dtor_7599b0(G243_E_0075AD10 *f, G243_E_0075AD10 *l, const bool *tag);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_0075AD10 *__cdecl G243_Copy_75a8f0(G243_E_0075AD10 *f, G243_E_0075AD10 *l, G243_E_0075AD10 *d, const bool *tag);
G243_E_0075AD10 *__cdecl G243_Fill_75a960(G243_E_0075AD10 *d, unsigned n, const G243_E_0075AD10 *x, const bool *tag);
struct G243_V_0075AD10 {
    G243_E_0075AD10 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_0075AD10 *pos, const G243_E_0075AD10 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0075AD10")
void G243_V_0075AD10::Ovf(G243_E_0075AD10 *pos, const G243_E_0075AD10 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_0075AD10 *ns = len ? (G243_E_0075AD10 *)G243_Alloc_0090CF54(len * 8) : 0;
    G243_E_0075AD10 *nf = G243_Copy_75a8f0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_759910(&x);
        ++nf;
    } else
        nf = G243_Fill_75a960(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_75a8f0(pos, finish, nf, &atend);
    G243_Dtor_7599b0(start, finish, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
