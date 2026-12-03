struct G243_S_006323E0 { char d[12]; void Cc_62fb00(const G243_S_006323E0 *s); };
struct G243_E_006323E0 { int f0; int f1; int f2; int f3; int f4; int f5; char f6; char pad_[3]; G243_S_006323E0 s;  };
void *__cdecl G243_Alloc_0090CF54(unsigned n);
void __cdecl G243_Dtor_62c590(G243_E_006323E0 *f, G243_E_006323E0 *l, const bool *tag);
void __cdecl G243_Free_0090CF63(void *p);
G243_E_006323E0 *__cdecl G243_Copy_631200(G243_E_006323E0 *f, G243_E_006323E0 *l, G243_E_006323E0 *d, const bool *tag);
G243_E_006323E0 *__cdecl G243_Fill_62fb00(G243_E_006323E0 *d, unsigned n, const G243_E_006323E0 *x, const bool *tag);
struct G243_V_006323E0 {
    G243_E_006323E0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_006323E0 *pos, const G243_E_006323E0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$006323E0")
void G243_V_006323E0::Ovf(G243_E_006323E0 *pos, const G243_E_006323E0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_006323E0 *ns = len ? (G243_E_006323E0 *)G243_Alloc_0090CF54(len * 40) : 0;
    G243_E_006323E0 *nf = G243_Copy_631200(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) { nf->f0 = x.f0; nf->f1 = x.f1; nf->f2 = x.f2; nf->f3 = x.f3; nf->f4 = x.f4; nf->f5 = x.f5; nf->f6 = x.f6; nf->s.Cc_62fb00(&x.s); }
        ++nf;
    } else
        nf = G243_Fill_62fb00(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_631200(pos, finish, nf, &atend);
    G243_Dtor_62c590(start, finish, &atend);
    if (start) G243_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
