struct G243_R_77D8C0_0077D8C0 { virtual void v0(); virtual void AddRef(); };
struct G243_E_0077D8C0 { G243_R_77D8C0_0077D8C0 *p; int b, c;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
G243_E_0077D8C0 *__cdecl G243_Copy_77aca0(G243_E_0077D8C0 *f, G243_E_0077D8C0 *l, G243_E_0077D8C0 *d, const bool *tag);
G243_E_0077D8C0 *__cdecl G243_Fill_77ace0(G243_E_0077D8C0 *d, unsigned n, const G243_E_0077D8C0 *x, const bool *tag);
struct G243_V_0077D8C0 {
    G243_E_0077D8C0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_77c480();
    void Ovf(G243_E_0077D8C0 *pos, const G243_E_0077D8C0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0077D8C0")
void G243_V_0077D8C0::Ovf(G243_E_0077D8C0 *pos, const G243_E_0077D8C0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_0077D8C0 *ns = len ? (G243_E_0077D8C0 *)G243_Alloc_0090CF54(len * 12) : 0;
    G243_E_0077D8C0 *nf = G243_Copy_77aca0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { G243_R_77D8C0_0077D8C0 *q = x.p; nf->p = q; if (q) q->AddRef(); nf->b = x.b; nf->c = x.c; }
        ++nf;
    } else
        nf = G243_Fill_77ace0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_77aca0(pos, finish, nf, &atend);
    Clear_77c480();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
