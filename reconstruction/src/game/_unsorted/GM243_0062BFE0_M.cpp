struct G243_S_0062BFE0 { char d[12]; void Cc_6251f0(const G243_S_0062BFE0 *s); };
struct G243_E_0062BFE0 { int f0; int f1; int f2; int f3; int f4; int f5; int f6; G243_S_0062BFE0 s;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
G243_E_0062BFE0 *__cdecl G243_Copy_627160(G243_E_0062BFE0 *f, G243_E_0062BFE0 *l, G243_E_0062BFE0 *d, const bool *tag);
G243_E_0062BFE0 *__cdecl G243_Fill_6251f0(G243_E_0062BFE0 *d, unsigned n, const G243_E_0062BFE0 *x, const bool *tag);
struct G243_V_0062BFE0 {
    G243_E_0062BFE0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_62be40();
    void Ovf(G243_E_0062BFE0 *pos, const G243_E_0062BFE0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0062BFE0")
void G243_V_0062BFE0::Ovf(G243_E_0062BFE0 *pos, const G243_E_0062BFE0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_0062BFE0 *ns = len ? (G243_E_0062BFE0 *)G243_Alloc_0090CF54(len * 40) : 0;
    G243_E_0062BFE0 *nf = G243_Copy_627160(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->f0 = x.f0; nf->f1 = x.f1; nf->f2 = x.f2; nf->f3 = x.f3; nf->f4 = x.f4; nf->f5 = x.f5; nf->f6 = x.f6; nf->s.Cc_6251f0(&x.s); }
        ++nf;
    } else
        nf = G243_Fill_6251f0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_627160(pos, finish, nf, &atend);
    Clear_62be40();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
