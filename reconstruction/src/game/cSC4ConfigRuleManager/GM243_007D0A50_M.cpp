struct G243_S_7D0A50_007D0A50 { char d[12]; void Cc_7cf5b0(const G243_S_7D0A50_007D0A50 *p); };
struct G243_E_007D0A50 { int a; G243_S_7D0A50_007D0A50 s;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Dtor_7d07a0(G243_E_007D0A50 *f, G243_E_007D0A50 *l, const bool *tag);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_007D0A50 *__cdecl G243_Copy_7d0470(G243_E_007D0A50 *f, G243_E_007D0A50 *l, G243_E_007D0A50 *d, const bool *tag);
G243_E_007D0A50 *__cdecl G243_Fill_7d01f0(G243_E_007D0A50 *d, unsigned n, const G243_E_007D0A50 *x, const bool *tag);
struct G243_V_007D0A50 {
    G243_E_007D0A50 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_007D0A50 *pos, const G243_E_007D0A50 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$007D0A50")
void G243_V_007D0A50::Ovf(G243_E_007D0A50 *pos, const G243_E_007D0A50 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_007D0A50 *ns = len ? (G243_E_007D0A50 *)G243_Alloc_0090CF54(len * 16) : 0;
    G243_E_007D0A50 *nf = G243_Copy_7d0470(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->a = x.a; nf->s.Cc_7cf5b0(&x.s); }
        ++nf;
    } else
        nf = G243_Fill_7d01f0(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_7d0470(pos, finish, nf, &atend);
    G243_Dtor_7d07a0(start, finish, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
