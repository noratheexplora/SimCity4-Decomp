struct G243_V_0058AF00;
struct G243_I_0058AF00 { int *s, *f, *e; void Rng_00408420(int *a, int *b, const bool *tag); };
struct G243_E_0058AF00 { int a; G243_I_0058AF00 v; };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
G243_E_0058AF00 *__cdecl G243_Copy_00588BC0(G243_E_0058AF00 *f, G243_E_0058AF00 *l, G243_E_0058AF00 *d, const bool *tag);
G243_E_0058AF00 *__cdecl G243_Fill_00588C10(G243_E_0058AF00 *d, unsigned n, const G243_E_0058AF00 *x, const bool *tag);
struct G243_V_0058AF00 {
    G243_E_0058AF00 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_0058A880();
    void Ovf(G243_E_0058AF00 *pos, const G243_E_0058AF00 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0058AF00")
void G243_V_0058AF00::Ovf(G243_E_0058AF00 *pos, const G243_E_0058AF00 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_0058AF00 *ns = len ? (G243_E_0058AF00 *)G243_Alloc_0090CF54(len * 16) : 0;
    G243_E_0058AF00 *nf = G243_Copy_00588BC0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->a = x.a; G243_I_0058AF00 *q = &nf->v; q->s = 0; q->f = 0; q->e = 0; q->Rng_00408420(x.v.s, x.v.f, &atend); }
        ++nf;
    } else
        nf = G243_Fill_00588C10(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_00588BC0(pos, finish, nf, &atend);
    Clear_0058A880();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
