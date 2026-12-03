struct G281_E_0059B570 { char d[32]; void Cc_0059B530(const G281_E_0059B570 *s); };
void *__cdecl G281_Alloc_0090CF54(unsigned n);
struct G281_V_0059B570 {
    G281_E_0059B570 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static G281_E_0059B570 *Cp(G281_E_0059B570 *f, G281_E_0059B570 *l, G281_E_0059B570 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc_0059B530(f);
        return d;
    }
    static G281_E_0059B570 *Fill(G281_E_0059B570 *d, unsigned n, const G281_E_0059B570 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc_0059B530(&x);
        return d;
    }
    void Clear_00676DA0();
    void Ovf(G281_E_0059B570 *pos, const G281_E_0059B570 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0059B570")
void G281_V_0059B570::Ovf(G281_E_0059B570 *pos, const G281_E_0059B570 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G281_E_0059B570 *ns = len ? (G281_E_0059B570 *)G281_Alloc_0090CF54(len * 32) : 0;
    G281_E_0059B570 *nf = ns;
    for (G281_E_0059B570 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_0059B530(p);
    if (fill == 1) {
        if (nf) nf->Cc_0059B530(&x);
        ++nf;
    } else {
        nf = Fill(nf, fill, x);
    }
    if (!atend)
        nf = Cp(pos, finish, nf);
    Clear_00676DA0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
