struct O_0077D7E0 { virtual void v0(); virtual void AddRef(); };
struct E_0077D7E0 { int a; O_0077D7E0 *p; void Cc(const E_0077D7E0 *s) { a = s->a; p = s->p; if (p) p->AddRef(); } };
void *__cdecl Alloc_0090CF54(unsigned n);
E_0077D7E0 *__cdecl Copy_0077AC20(E_0077D7E0 *f, E_0077D7E0 *l, E_0077D7E0 *d, const bool *tag);
E_0077D7E0 *__cdecl Fill_0077AC60(E_0077D7E0 *d, unsigned n, const E_0077D7E0 *x, const bool *tag);
struct V_0077D7E0 {
    E_0077D7E0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_005FF0C0();
    void Ovf(E_0077D7E0 *pos, const E_0077D7E0 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0077D7E0")
void V_0077D7E0::Ovf(E_0077D7E0 *pos, const E_0077D7E0 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    E_0077D7E0 *ns = len ? (E_0077D7E0 *)Alloc_0090CF54(len * 8) : 0;
    E_0077D7E0 *nf = Copy_0077AC20(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x);
        ++nf;
    } else
        nf = Fill_0077AC60(nf, fill, x, &atend);
    if (!atend)
        nf = Copy_0077AC20(pos, finish, nf, &atend);
    Clear_005FF0C0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
