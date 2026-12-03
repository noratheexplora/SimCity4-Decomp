struct G243_R_77D9B0_0077D9B0 { virtual void v0(); virtual void AddRef(); };
struct G243_E_0077D9B0 { int a, pad4, b, c; G243_R_77D9B0_0077D9B0 *p; int pad14;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
G243_E_0077D9B0 *__cdecl G243_Copy_779fe0(G243_E_0077D9B0 *f, G243_E_0077D9B0 *l, G243_E_0077D9B0 *d, const bool *tag);
G243_E_0077D9B0 *__cdecl G243_Fill_77a030(G243_E_0077D9B0 *d, unsigned n, const G243_E_0077D9B0 *x, const bool *tag);
struct G243_V_0077D9B0 {
    G243_E_0077D9B0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_77c380();
    void Ovf(G243_E_0077D9B0 *pos, const G243_E_0077D9B0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0077D9B0")
void G243_V_0077D9B0::Ovf(G243_E_0077D9B0 *pos, const G243_E_0077D9B0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_0077D9B0 *ns = len ? (G243_E_0077D9B0 *)G243_Alloc_0090CF54(len * 24) : 0;
    G243_E_0077D9B0 *nf = G243_Copy_779fe0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->a = x.a; nf->b = x.b; nf->c = x.c; G243_R_77D9B0_0077D9B0 *q = x.p; nf->p = q; if (q) q->AddRef(); }
        ++nf;
    } else
        nf = G243_Fill_77a030(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_779fe0(pos, finish, nf, &atend);
    Clear_77c380();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
