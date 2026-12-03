struct G176_E_004F5D50 { int a, b, c, d; void Cc(const G176_E_004F5D50 &s) { a = s.a; b = s.b; c = s.c; d = s.d; } };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
void __cdecl G176_Free_0090CF63(void *p);
G176_E_004F5D50 *__cdecl G176_Copy_007266F0(G176_E_004F5D50 *f, G176_E_004F5D50 *l, G176_E_004F5D50 *d, const bool *tag);
G176_E_004F5D50 *__cdecl G176_Fill_004BDEC0(G176_E_004F5D50 *d, unsigned n, const G176_E_004F5D50 *x, const bool *tag);
struct G176_V_004F5D50 {
    G176_E_004F5D50 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G176_E_004F5D50 *pos, const G176_E_004F5D50 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$004F5D50")
void G176_V_004F5D50::Ovf(G176_E_004F5D50 *pos, const G176_E_004F5D50 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_004F5D50 *ns = len ? (G176_E_004F5D50 *)G176_Alloc_0090CF54(len * 16) : 0;
    G176_E_004F5D50 *nf = G176_Copy_007266F0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x);
        ++nf;
    } else
        nf = G176_Fill_004BDEC0(nf, fill, &x, &atend);
    if (!atend)
        nf = G176_Copy_007266F0(pos, finish, nf, &atend);
    if (start) G176_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
