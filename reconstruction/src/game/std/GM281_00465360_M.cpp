struct G281_E_00465360 { char d[12]; void Cc_004652f0(const G281_E_00465360 *s); };
void *__cdecl G281_Alloc_0090CF54(unsigned n);
struct G281_V_00465360 {
    G281_E_00465360 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static G281_E_00465360 *Cp(G281_E_00465360 *f, G281_E_00465360 *l, G281_E_00465360 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc_004652f0(f);
        return d;
    }
    static G281_E_00465360 *Fill(G281_E_00465360 *d, unsigned n, const G281_E_00465360 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc_004652f0(&x);
        return d;
    }
    void Clear_004638b0();
    void Ovf(G281_E_00465360 *pos, const G281_E_00465360 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00465360")
void G281_V_00465360::Ovf(G281_E_00465360 *pos, const G281_E_00465360 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G281_E_00465360 *ns = len ? (G281_E_00465360 *)G281_Alloc_0090CF54(len * 12) : 0;
    G281_E_00465360 *nf = ns;
    for (G281_E_00465360 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_004652f0(p);
    if (fill == 1) {
        if (nf) nf->Cc_004652f0(&x);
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
