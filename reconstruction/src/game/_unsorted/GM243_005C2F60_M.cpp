
struct G243_E_005C2F60 { int *s, *f, *e; void Rng_408420(int *a, int *b, const bool *tag);  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
G243_E_005C2F60 *__cdecl G243_Copy_5c2930(G243_E_005C2F60 *f, G243_E_005C2F60 *l, G243_E_005C2F60 *d, const bool *tag);
G243_E_005C2F60 *__cdecl G243_Fill_5c2980(G243_E_005C2F60 *d, unsigned n, const G243_E_005C2F60 *x, const bool *tag);
struct G243_V_005C2F60 {
    G243_E_005C2F60 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_4638b0();
    void Ovf(G243_E_005C2F60 *pos, const G243_E_005C2F60 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005C2F60")
void G243_V_005C2F60::Ovf(G243_E_005C2F60 *pos, const G243_E_005C2F60 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_005C2F60 *ns = len ? (G243_E_005C2F60 *)G243_Alloc_0090CF54(len * 12) : 0;
    G243_E_005C2F60 *nf = G243_Copy_5c2930(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->s = 0; nf->f = 0; nf->e = 0; nf->Rng_408420(x.s, x.f, &atend); }
        ++nf;
    } else
        nf = G243_Fill_5c2980(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_5c2930(pos, finish, nf, &atend);
    Clear_4638b0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
