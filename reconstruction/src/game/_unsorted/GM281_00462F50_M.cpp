struct G281_E_00462F50 { char d[12]; void Cc_00462f00(const G281_E_00462F50 *s); };
void *__cdecl G281_Alloc_0090CF54(unsigned n);
struct G281_V_00462F50 {
    G281_E_00462F50 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static G281_E_00462F50 *Cp(G281_E_00462F50 *f, G281_E_00462F50 *l, G281_E_00462F50 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc_00462f00(f);
        return d;
    }
    static G281_E_00462F50 *Fill(G281_E_00462F50 *d, unsigned n, const G281_E_00462F50 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc_00462f00(&x);
        return d;
    }
    void Clear_004638b0();
    void Ovf(G281_E_00462F50 *pos, const G281_E_00462F50 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00462F50")
void G281_V_00462F50::Ovf(G281_E_00462F50 *pos, const G281_E_00462F50 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G281_E_00462F50 *ns = len ? (G281_E_00462F50 *)G281_Alloc_0090CF54(len * 12) : 0;
    G281_E_00462F50 *nf = ns;
    for (G281_E_00462F50 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00462f00(p);
    if (fill == 1) {
        if (nf) nf->Cc_00462f00(&x);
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
