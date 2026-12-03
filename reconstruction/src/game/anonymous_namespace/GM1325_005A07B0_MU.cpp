//@@block 005A07B0
struct G1325_S_005A07B0_005A07B0 { int d[3]; void Cc_00408a20(const G1325_S_005A07B0_005A07B0 *s); };
struct G1325_E_005A07B0_005A07B0 {
    int a; G1325_S_005A07B0_005A07B0 s; int c; int d;
    void Cc(const G1325_E_005A07B0_005A07B0 *o) { a = o->a; s.Cc_00408a20(&o->s); c = o->c; d = o->d; }
};
void *__cdecl G1325_Alloc_0090CF54_005A07B0(unsigned n);
void __cdecl G1325_Construct_00588D90_005A07B0(G1325_E_005A07B0_005A07B0 *d, const G1325_E_005A07B0_005A07B0 *s);
struct G1325_V_005A07B0_005A07B0 {
    G1325_E_005A07B0_005A07B0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static __forceinline G1325_E_005A07B0_005A07B0 *Cp_005A07B0(G1325_E_005A07B0_005A07B0 *f, G1325_E_005A07B0_005A07B0 *l, G1325_E_005A07B0_005A07B0 *d) {
        for (; f != l; ++f, ++d)
            G1325_Construct_00588D90_005A07B0(d, f);
        return d;
    }
    static __forceinline G1325_E_005A07B0_005A07B0 *Fill(G1325_E_005A07B0_005A07B0 *d, unsigned n, const G1325_E_005A07B0_005A07B0 &x) {
        for (; n > 0; --n, ++d)
            G1325_Construct_00588D90_005A07B0(d, &x);
        return d;
    }
    void Clear_0058a420_005A07B0();
    void Ovf(G1325_E_005A07B0_005A07B0 *pos, const G1325_E_005A07B0_005A07B0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005A07B0")
void G1325_V_005A07B0_005A07B0::Ovf(G1325_E_005A07B0_005A07B0 *pos, const G1325_E_005A07B0_005A07B0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G1325_E_005A07B0_005A07B0 *ns = len ? (G1325_E_005A07B0_005A07B0 *)G1325_Alloc_0090CF54_005A07B0(len * sizeof(G1325_E_005A07B0_005A07B0)) : 0;
    G1325_E_005A07B0_005A07B0 *nf = ns;
    nf = Cp_005A07B0(start, pos, ns);
    if (fill == 1) {
        if (nf) nf->Cc(&x);
        ++nf;
    } else {
        nf = Fill(nf, fill, x);
    }
    if (!atend)
        nf = Cp_005A07B0(pos, finish, nf);
    Clear_0058a420_005A07B0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()





