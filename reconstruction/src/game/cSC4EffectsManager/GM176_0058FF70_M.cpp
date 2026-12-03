struct G176_O_0058FF70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void AddRef(); };
struct G176_E_0058FF70 { G176_O_0058FF70 *p; void Cc(const G176_E_0058FF70 *s) { p = s->p; if (p) p->AddRef(); } };
void *__cdecl G176_Alloc_0090CF54(unsigned n);
G176_E_0058FF70 *__cdecl G176_Copy_0058DFE0(G176_E_0058FF70 *f, G176_E_0058FF70 *l, G176_E_0058FF70 *d, const bool *tag);
G176_E_0058FF70 *__cdecl G176_Fill_0058DFA0(G176_E_0058FF70 *d, unsigned n, const G176_E_0058FF70 *x, const bool *tag);
struct G176_V_0058FF70 {
    G176_E_0058FF70 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Clear_0058F940();
    void Ovf(G176_E_0058FF70 *pos, const G176_E_0058FF70 *x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0058FF70")
void G176_V_0058FF70::Ovf(G176_E_0058FF70 *pos, const G176_E_0058FF70 *x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G176_E_0058FF70 *ns = len ? (G176_E_0058FF70 *)G176_Alloc_0090CF54(len * 4) : 0;
    G176_E_0058FF70 *nf = G176_Copy_0058DFE0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc(x);
        ++nf;
    } else
        nf = G176_Fill_0058DFA0(nf, fill, x, &atend);
    if (!atend)
        nf = G176_Copy_0058DFE0(pos, finish, nf, &atend);
    Clear_0058F940();
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()
