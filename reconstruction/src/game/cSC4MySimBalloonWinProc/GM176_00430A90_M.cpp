struct G176_O_00430A90 { virtual void v0(); virtual void AddRef(); };
struct G176_E_00430A90 { G176_O_00430A90 *p; void Cc(const G176_E_00430A90 *s) { p = s->p; if (p) p->AddRef(); } };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
G176_E_00430A90 *__cdecl G176_Copy_0042E4C0(G176_E_00430A90 *f, G176_E_00430A90 *l, G176_E_00430A90 *d, const bool *tag);
G176_E_00430A90 *__cdecl G176_Fill_0058DF60(G176_E_00430A90 *d, unsigned n, const G176_E_00430A90 *x, const bool *tag);
struct G176_V_00430A90 {
    G176_E_00430A90 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_006C6E90();
    void Ovf(G176_E_00430A90 *pos, const G176_E_00430A90 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00430A90")
void G176_V_00430A90::Ovf(G176_E_00430A90 *pos, const G176_E_00430A90 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_00430A90 *ns = len ? (G176_E_00430A90 *)G176_Alloc_0090CF54(len * 4) : 0;
    G176_E_00430A90 *nf = G176_Copy_0042E4C0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x);
        ++nf;
    } else
        nf = G176_Fill_0058DF60(nf, fill, x, &atend);
    if (!atend)
        nf = G176_Copy_0042E4C0(pos, finish, nf, &atend);
    Clear_006C6E90();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
