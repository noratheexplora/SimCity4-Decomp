//@@block 005A17F0
struct G281_E_0059B570_005A17F0_005A17F0 { char d[16]; void Cc_00408A20_005A17F0_005A17F0(const G281_E_0059B570_005A17F0_005A17F0 *s); void Cc_0059B530(const G281_E_0059B570_005A17F0_005A17F0 *s){ Cc_00408A20_005A17F0_005A17F0(s); *(unsigned*)(d+12)=*(const unsigned*)(s->d+12);} };
void *__cdecl G281_Alloc_0090CF54_005A17F0_005A17F0(unsigned n);
struct G281_V_0059B570_005A17F0_005A17F0 {
    G281_E_0059B570_005A17F0_005A17F0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static __forceinline G281_E_0059B570_005A17F0_005A17F0 *Cp_005A17F0_005A17F0(G281_E_0059B570_005A17F0_005A17F0 *f, G281_E_0059B570_005A17F0_005A17F0 *l, G281_E_0059B570_005A17F0_005A17F0 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc_0059B530(f);
        return d;
    }
    static G281_E_0059B570_005A17F0_005A17F0 *Fill(G281_E_0059B570_005A17F0_005A17F0 *d, unsigned n, const G281_E_0059B570_005A17F0_005A17F0 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc_0059B530(&x);
        return d;
    }
    unsigned char Clear_006B7180_005A17F0_005A17F0();
    void Ovf(G281_E_0059B570_005A17F0_005A17F0 *pos, const G281_E_0059B570_005A17F0_005A17F0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$005A17F0")
void G281_V_0059B570_005A17F0_005A17F0::Ovf(G281_E_0059B570_005A17F0_005A17F0 *pos, const G281_E_0059B570_005A17F0_005A17F0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G281_E_0059B570_005A17F0_005A17F0 *ns = len ? (G281_E_0059B570_005A17F0_005A17F0 *)G281_Alloc_0090CF54_005A17F0_005A17F0(len * 16) : 0;
    G281_E_0059B570_005A17F0_005A17F0 *nf = ns;
    for (G281_E_0059B570_005A17F0_005A17F0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_0059B530(p);
    if (fill == 1) {
        if (nf) nf->Cc_0059B530(&x);
        ++nf;
    } else {
        nf = Fill(nf, fill, x);
    }
    if (!atend)
        nf = Cp_005A17F0_005A17F0(pos, finish, nf);
    Clear_006B7180_005A17F0_005A17F0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()










