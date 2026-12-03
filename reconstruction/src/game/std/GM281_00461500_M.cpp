struct G281_E_00461500 { char d[12]; void Cc_00459e80(const G281_E_00461500 *s); };
void *__cdecl G281_Alloc_0090CF54(unsigned n);
struct G281_V_00461500 {
    G281_E_00461500 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static G281_E_00461500 *Cp(G281_E_00461500 *f, G281_E_00461500 *l, G281_E_00461500 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc_00459e80(f);
        return d;
    }
    static G281_E_00461500 *Fill(G281_E_00461500 *d, unsigned n, const G281_E_00461500 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc_00459e80(&x);
        return d;
    }
    void Clear_004638b0();
    void Ovf(G281_E_00461500 *pos, const G281_E_00461500 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00461500")
void G281_V_00461500::Ovf(G281_E_00461500 *pos, const G281_E_00461500 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G281_E_00461500 *ns = len ? (G281_E_00461500 *)G281_Alloc_0090CF54(len * 12) : 0;
    G281_E_00461500 *nf = ns;
    for (G281_E_00461500 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00459e80(p);
    if (fill == 1) {
        if (nf) nf->Cc_00459e80(&x);
        ++nf;
    } else {
        nf = Fill(nf, fill, x);
    }
    if (!atend)
        nf = Cp(pos, finish, nf);
    Clear_004638b0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
