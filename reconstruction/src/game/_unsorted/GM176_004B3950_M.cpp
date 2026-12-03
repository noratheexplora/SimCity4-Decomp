struct G176_E_004B3950 { int a, b, c; void Cc_004B00B0(const G176_E_004B3950 *s); };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
G176_E_004B3950 *__cdecl G176_Copy_004B0440(G176_E_004B3950 *f, G176_E_004B3950 *l, G176_E_004B3950 *d, const bool *tag);
G176_E_004B3950 *__cdecl G176_Fill_004B0110(G176_E_004B3950 *d, unsigned n, const G176_E_004B3950 *x, const bool *tag);
struct G176_V_004B3950 {
    G176_E_004B3950 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_004638B0();
    void Ovf(G176_E_004B3950 *pos, const G176_E_004B3950 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$004B3950")
void G176_V_004B3950::Ovf(G176_E_004B3950 *pos, const G176_E_004B3950 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_004B3950 *ns = len ? (G176_E_004B3950 *)G176_Alloc_0090CF54(len * 12) : 0;
    G176_E_004B3950 *nf = G176_Copy_004B0440(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_004B00B0(&x);
        ++nf;
    } else
        nf = G176_Fill_004B0110(nf, fill, &x, &atend);
    if (!atend)
        nf = G176_Copy_004B0440(pos, finish, nf, &atend);
    Clear_004638B0();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
