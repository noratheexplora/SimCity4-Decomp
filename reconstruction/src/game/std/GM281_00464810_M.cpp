struct G281_E_00464810 { char d[12]; void Cc_00464760(const G281_E_00464810 *s); };
void *__cdecl G281_Alloc_0090CF54(unsigned n);
struct G281_V_00464810 {
    G281_E_00464810 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    static G281_E_00464810 *Cp(G281_E_00464810 *f, G281_E_00464810 *l, G281_E_00464810 *d) {
        for (; f != l; ++f, ++d)
            if (d) d->Cc_00464760(f);
        return d;
    }
    static G281_E_00464810 *Fill(G281_E_00464810 *d, unsigned n, const G281_E_00464810 &x) {
        for (; n > 0; --n, ++d)
            if (d) d->Cc_00464760(&x);
        return d;
    }
    void Clear_004638b0();
    void Ovf(G281_E_00464810 *pos, const G281_E_00464810 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00464810")
void G281_V_00464810::Ovf(G281_E_00464810 *pos, const G281_E_00464810 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G281_E_00464810 *ns = len ? (G281_E_00464810 *)G281_Alloc_0090CF54(len * 12) : 0;
    G281_E_00464810 *nf = ns;
    for (G281_E_00464810 *p = start; p != pos; ++p, ++nf)
        if (nf) nf->Cc_00464760(p);
    if (fill == 1) {
        if (nf) nf->Cc_00464760(&x);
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
