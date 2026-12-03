struct G243_S_5F3A70_005F3A70 { int d[3]; void Cc_5f2dd0(const G243_S_5F3A70_005F3A70 *p); };
struct G243_E_005F3A70 { G243_S_5F3A70_005F3A70 s; short w;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Dtor_5f3870(G243_E_005F3A70 *f, G243_E_005F3A70 *l, const bool *tag);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_005F3A70 *__cdecl G243_Copy_5f36f0(G243_E_005F3A70 *f, G243_E_005F3A70 *l, G243_E_005F3A70 *d, const bool *tag);
G243_E_005F3A70 *__cdecl G243_Fill_5f3100(G243_E_005F3A70 *d, unsigned n, const G243_E_005F3A70 *x, const bool *tag);
struct G243_V_005F3A70 {
    G243_E_005F3A70 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_005F3A70 *pos, const G243_E_005F3A70 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005F3A70")
void G243_V_005F3A70::Ovf(G243_E_005F3A70 *pos, const G243_E_005F3A70 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_005F3A70 *ns = len ? (G243_E_005F3A70 *)G243_Alloc_0090CF54(len * 16) : 0;
    G243_E_005F3A70 *nf = G243_Copy_5f36f0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->s.Cc_5f2dd0(&x.s); nf->w = x.w; }
        ++nf;
    } else
        nf = G243_Fill_5f3100(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_5f36f0(pos, finish, nf, &atend);
    G243_Dtor_5f3870(start, finish, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
