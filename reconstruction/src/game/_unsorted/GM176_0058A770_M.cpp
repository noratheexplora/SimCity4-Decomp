struct G176_S_0058A770 { int a, b, c; void Init_00408420(int f, int l, const bool *tag); };
struct G176_E_0058A770 {
    G176_S_0058A770 s; int d, e;
    void Cc(const G176_E_0058A770 *x, const bool *tag) {
        s.a = 0; s.b = 0; s.c = 0;
        s.Init_00408420(x->s.a, x->s.b, tag);
        d = x->d; e = x->e;
    }
};
void *__cdecl G176_Alloc_0090CF54(unsigned n);
G176_E_0058A770 *__cdecl G176_Copy_00588B10(G176_E_0058A770 *f, G176_E_0058A770 *l, G176_E_0058A770 *d, const bool *tag);
G176_E_0058A770 *__cdecl G176_Fill_00588B70(G176_E_0058A770 *d, unsigned n, const G176_E_0058A770 *x, const bool *tag);
struct G176_V_0058A770 {
    G176_E_0058A770 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_005DB590();
    void Ovf(G176_E_0058A770 *pos, const G176_E_0058A770 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0058A770")
void G176_V_0058A770::Ovf(G176_E_0058A770 *pos, const G176_E_0058A770 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_0058A770 *ns = len ? (G176_E_0058A770 *)G176_Alloc_0090CF54(len * 20) : 0;
    G176_E_0058A770 *nf = G176_Copy_00588B10(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x, &atend);
        ++nf;
    } else
        nf = G176_Fill_00588B70(nf, fill, x, &atend);
    if (!atend)
        nf = G176_Copy_00588B10(pos, finish, nf, &atend);
    Clear_005DB590();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
