struct G176_S_00588C60 { int d[3]; void Cc_00464760(const G176_S_00588C60 *s); };
struct G176_E_00588C60 {
    int a, b; G176_S_00588C60 c; G176_S_00588C60 d; int e, f;
    void Cc(const G176_E_00588C60 *x) {
        a = x->a; b = x->b;
        c.Cc_00464760(&x->c);
        d.Cc_00464760(&x->d);
        e = x->e; f = x->f;
    }
};
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Free_0090CF63(void *p);
G176_E_00588C60 *__cdecl G176_Copy_005883C0(G176_E_00588C60 *f, G176_E_00588C60 *l, G176_E_00588C60 *d, const bool *tag);
G176_E_00588C60 *__cdecl G176_Fill_00587960(G176_E_00588C60 *d, unsigned n, const G176_E_00588C60 *x, const bool *tag);
void __cdecl G176_Dtor_00587EE0(G176_E_00588C60 *f, G176_E_00588C60 *l, const bool *tag);
struct G176_V_00588C60 {
    G176_E_00588C60 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_00588C60 *pos, const G176_E_00588C60 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00588C60")
void G176_V_00588C60::Ovf(G176_E_00588C60 *pos, const G176_E_00588C60 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_00588C60 *ns = len ? (G176_E_00588C60 *)G176_Alloc_0090CF54(len * 40) : 0;
    G176_E_00588C60 *nf = G176_Copy_005883C0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) {
            nf->a = x->a; nf->b = x->b;
            nf->c.Cc_00464760(&x->c);
            nf->d.Cc_00464760(&x->d);
            nf->e = x->e; nf->f = x->f;
        }
        ++nf;
    } else
        nf = G176_Fill_00587960(nf, fill, x, &atend);
    if (!atend)
        nf = G176_Copy_005883C0(pos, finish, nf, &atend);
    G176_Dtor_00587EE0(start, finish, &atend);
    if (start) G176_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
