//@@block 005A2220
struct G1284_S_005A2220 { int d[3]; void Cc_00408a20(const G1284_S_005A2220 *s); };
struct G1284_E_005A2220 {
    int a; int b; G1284_S_005A2220 s;
    void Cc(const G1284_E_005A2220 *o) { a = o->a; b = o->b; s.Cc_00408a20(&o->s); }
};
void *__cdecl G1284_Alloc_0090CF54(unsigned n);
struct G1284_V_005A2220 {
    G1284_E_005A2220 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static __forceinline G1284_E_005A2220 *Cp(G1284_E_005A2220 *f, G1284_E_005A2220 *l, G1284_E_005A2220 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc(f);
        return d;
    }
    static __forceinline G1284_E_005A2220 *Fill(G1284_E_005A2220 *d, unsigned n, const G1284_E_005A2220 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc(&x);
        return d;
    }
    void Clear_005a2390();
    void Ovf(G1284_E_005A2220 *pos, const G1284_E_005A2220 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005A2220")
void G1284_V_005A2220::Ovf(G1284_E_005A2220 *pos, const G1284_E_005A2220 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G1284_E_005A2220 *ns = len ? (G1284_E_005A2220 *)G1284_Alloc_0090CF54(len * sizeof(G1284_E_005A2220)) : 0;
    G1284_E_005A2220 *nf = ns;
    nf = Cp(start, pos, ns);
    if (fill == 1) {
        if (nf) nf->Cc(&x);
        ++nf;
    } else {
        nf = Fill(nf, fill, x);
    }
    if (!atend)
        nf = Cp(pos, finish, nf);
    Clear_005a2390();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()




