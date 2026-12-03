struct G243_E_00694340 { char d[0x28]; void Cc_692e20(const G243_E_00694340 *s); };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Dtor_693770(G243_E_00694340 *f, G243_E_00694340 *l, const bool *tag);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_00694340 *__cdecl G243_Copy_692e80(G243_E_00694340 *f, G243_E_00694340 *l, G243_E_00694340 *d, const bool *tag);
G243_E_00694340 *__cdecl G243_Fill_692f30(G243_E_00694340 *d, unsigned n, const G243_E_00694340 *x, const bool *tag);
struct G243_V_00694340 {
    G243_E_00694340 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_00694340 *pos, const G243_E_00694340 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00694340")
void G243_V_00694340::Ovf(G243_E_00694340 *pos, const G243_E_00694340 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_00694340 *ns = len ? (G243_E_00694340 *)G243_Alloc_0090CF54(len * 0x28) : 0;
    G243_E_00694340 *nf = G243_Copy_692e80(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_692e20(&x);
        ++nf;
    } else
        nf = G243_Fill_692f30(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_692e80(pos, finish, nf, &atend);
    G243_Dtor_693770(start, finish, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
