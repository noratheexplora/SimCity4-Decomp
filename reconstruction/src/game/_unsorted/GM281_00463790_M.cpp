struct G281_E_00463790 { char d[12]; void Cc_00463740(const G281_E_00463790 *s); };
void *__cdecl G281_Alloc_0090CF54(unsigned n);
struct G281_V_00463790 {
    G281_E_00463790 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static G281_E_00463790 *Cp(G281_E_00463790 *f, G281_E_00463790 *l, G281_E_00463790 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc_00463740(f);
        return d;
    }
    static G281_E_00463790 *Fill(G281_E_00463790 *d, unsigned n, const G281_E_00463790 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc_00463740(&x);
        return d;
    }
    void Clear_004638b0();
    void Ovf(G281_E_00463790 *pos, const G281_E_00463790 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00463790")
void G281_V_00463790::Ovf(G281_E_00463790 *pos, const G281_E_00463790 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G281_E_00463790 *ns = len ? (G281_E_00463790 *)G281_Alloc_0090CF54(len * 12) : 0;
    G281_E_00463790 *nf = ns;
    for (G281_E_00463790 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00463740(p);
    if (fill == 1) {
        if (nf) nf->Cc_00463740(&x);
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
