struct G281_E_0059BBA0 { char d[28]; void Cc_0059bb60(const G281_E_0059BBA0 *s); };
void *__cdecl G281_Alloc_0090CF54(unsigned n);
struct G281_V_0059BBA0 {
    G281_E_0059BBA0 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static G281_E_0059BBA0 *Cp(G281_E_0059BBA0 *f, G281_E_0059BBA0 *l, G281_E_0059BBA0 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc_0059bb60(f);
        return d;
    }
    static G281_E_0059BBA0 *Fill(G281_E_0059BBA0 *d, unsigned n, const G281_E_0059BBA0 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc_0059bb60(&x);
        return d;
    }
    void Clear_00676da0();
    void Ovf(G281_E_0059BBA0 *pos, const G281_E_0059BBA0 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0059BBA0")
void G281_V_0059BBA0::Ovf(G281_E_0059BBA0 *pos, const G281_E_0059BBA0 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G281_E_0059BBA0 *ns = len ? (G281_E_0059BBA0 *)G281_Alloc_0090CF54(len * 28) : 0;
    G281_E_0059BBA0 *nf = ns;
    for (G281_E_0059BBA0 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_0059bb60(p);
    if (fill == 1) {
        if (nf) nf->Cc_0059bb60(&x);
        ++nf;
    } else {
        nf = Fill(nf, fill, x);
    }
    if (!atend)
        nf = Cp(pos, finish, nf);
    Clear_00676da0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
