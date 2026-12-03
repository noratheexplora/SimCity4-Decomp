struct O_007B3D80 { virtual void v0(); virtual void AddRef(); };
struct E_007B3D80 { O_007B3D80 *p; char a; void Cc(const E_007B3D80 *s) { p = s->p; if (p) p->AddRef(); a = s->a; } };
void *__cdecl Alloc_0090CF54(unsigned n);
E_007B3D80 *__cdecl Copy_007B35F0(E_007B3D80 *f, E_007B3D80 *l, E_007B3D80 *d, const bool *tag);
E_007B3D80 *__cdecl Fill_007B3630(E_007B3D80 *d, unsigned n, const E_007B3D80 *x, const bool *tag);
struct V_007B3D80 {
    E_007B3D80 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_007B3BD0();
    void Ovf(E_007B3D80 *pos, const E_007B3D80 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$007B3D80")
void V_007B3D80::Ovf(E_007B3D80 *pos, const E_007B3D80 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    E_007B3D80 *ns = len ? (E_007B3D80 *)Alloc_0090CF54(len * 8) : 0;
    E_007B3D80 *nf = Copy_007B35F0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x);
        ++nf;
    } else
        nf = Fill_007B3630(nf, fill, x, &atend);
    if (!atend)
        nf = Copy_007B35F0(pos, finish, nf, &atend);
    Clear_007B3BD0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
