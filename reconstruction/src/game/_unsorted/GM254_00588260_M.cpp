struct O_00588260 { virtual void v0(); virtual void v1(); virtual void AddRef(); };
struct E_00588260 { O_00588260 *p; void Cc(const E_00588260 *s) { p = s->p; if (p) p->AddRef(); } };
void *__cdecl Alloc_0090CF54(unsigned n);
E_00588260 *__cdecl Copy_00586C70(E_00588260 *f, E_00588260 *l, E_00588260 *d, const bool *tag);
E_00588260 *__cdecl Fill_00586CB0(E_00588260 *d, unsigned n, const E_00588260 *x, const bool *tag);
struct V_00588260 {
    E_00588260 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_005877D0();
    void Ovf(E_00588260 *pos, const E_00588260 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00588260")
void V_00588260::Ovf(E_00588260 *pos, const E_00588260 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    E_00588260 *ns = len ? (E_00588260 *)Alloc_0090CF54(len * 4) : 0;
    E_00588260 *nf = Copy_00586C70(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x);
        ++nf;
    } else
        nf = Fill_00586CB0(nf, fill, x, &atend);
    if (!atend)
        nf = Copy_00586C70(pos, finish, nf, &atend);
    Clear_005877D0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
