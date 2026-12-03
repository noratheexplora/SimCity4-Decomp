//@@block 0073A070
inline void *operator new(unsigned, void *p) { return p; }
struct gm1254_E73A { char d[0xb4]; gm1254_E73A(const gm1254_E73A &o); };
void *__cdecl gm1254_Alloc_73A(unsigned n);
void __cdecl gm1254_Free_73A(void *p);
gm1254_E73A *__cdecl gm1254_Copy_7362e0(gm1254_E73A *f, gm1254_E73A *l, gm1254_E73A *d, const bool *tag);
gm1254_E73A *__cdecl gm1254_Fill_736320(gm1254_E73A *d, unsigned n, const gm1254_E73A *x, const bool *tag);
void __cdecl gm1254_Destroy_737e10(gm1254_E73A *f, gm1254_E73A *l, const bool *tag);
struct gm1254_V73A {
    gm1254_E73A *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(gm1254_E73A *pos, const gm1254_E73A &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0073A070")
void gm1254_V73A::Ovf(gm1254_E73A *pos, const gm1254_E73A &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    gm1254_E73A *ns = len ? (gm1254_E73A *)gm1254_Alloc_73A(len * sizeof(gm1254_E73A)) : 0;
    gm1254_E73A *nf = gm1254_Copy_7362e0(start, pos, ns, &atend);
    if (fill == 1) {
        new (nf) gm1254_E73A(x);
        ++nf;
    } else
        nf = gm1254_Fill_736320(nf, fill, &x, &atend);
    if (!atend)
        nf = gm1254_Copy_7362e0(pos, finish, nf, &atend);
    gm1254_Destroy_737e10(start, finish, &atend);
    if (start) gm1254_Free_73A(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()

