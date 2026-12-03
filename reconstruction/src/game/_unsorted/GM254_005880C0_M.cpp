struct O_005880C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); };
struct E_005880C0 { O_005880C0 *p; void Cc(const E_005880C0 *s) { p = s->p; if (p) p->AddRef(); } };
void *__cdecl Alloc_0090CF54(unsigned n);
E_005880C0 *__cdecl Copy_00586B70(E_005880C0 *f, E_005880C0 *l, E_005880C0 *d, const bool *tag);
E_005880C0 *__cdecl Fill_00586BB0(E_005880C0 *d, unsigned n, const E_005880C0 *x, const bool *tag);
struct V_005880C0 {
    E_005880C0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_00587810();
    void Ovf(E_005880C0 *pos, const E_005880C0 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005880C0")
void V_005880C0::Ovf(E_005880C0 *pos, const E_005880C0 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    E_005880C0 *ns = len ? (E_005880C0 *)Alloc_0090CF54(len * 4) : 0;
    E_005880C0 *nf = Copy_00586B70(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x);
        ++nf;
    } else
        nf = Fill_00586BB0(nf, fill, x, &atend);
    if (!atend)
        nf = Copy_00586B70(pos, finish, nf, &atend);
    Clear_00587810();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
