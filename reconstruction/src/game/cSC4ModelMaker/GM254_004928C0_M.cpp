struct O_004928C0 { virtual void v0(); virtual void AddRef(); };
struct E_004928C0 { O_004928C0 *p; char a, b, c; void Cc(const E_004928C0 *s) { p = s->p; if (p) p->AddRef(); a = s->a; b = s->b; c = s->c; } };
void *__cdecl Alloc_0090CF54(unsigned n);
E_004928C0 *__cdecl Copy_00490A60(E_004928C0 *f, E_004928C0 *l, E_004928C0 *d, const bool *tag);
E_004928C0 *__cdecl Fill_00490AB0(E_004928C0 *d, unsigned n, const E_004928C0 *x, const bool *tag);
struct V_004928C0 {
    E_004928C0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_007B3BD0();
    void Ovf(E_004928C0 *pos, const E_004928C0 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$004928C0")
void V_004928C0::Ovf(E_004928C0 *pos, const E_004928C0 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    E_004928C0 *ns = len ? (E_004928C0 *)Alloc_0090CF54(len * 8) : 0;
    E_004928C0 *nf = Copy_00490A60(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x);
        ++nf;
    } else
        nf = Fill_00490AB0(nf, fill, x, &atend);
    if (!atend)
        nf = Copy_00490A60(pos, finish, nf, &atend);
    Clear_007B3BD0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
