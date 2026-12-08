//@@block 007B0E60
#include <memory>
struct G1268E_007B0E60 { char d[0x80]; void Cc_7ae7b0(const G1268E_007B0E60 *s); ~G1268E_007B0E60(); };
void *__cdecl G1268_Alloc_0090CF54(unsigned n);
void __cdecl G1268_Free_0090CF63(void *p);
G1268E_007B0E60 *__cdecl G1268_Copy_7aed60(G1268E_007B0E60 *f, G1268E_007B0E60 *l, G1268E_007B0E60 *d, const bool *tag);
G1268E_007B0E60 *__cdecl G1268_Fill_7aeda0(G1268E_007B0E60 *d, unsigned n, const G1268E_007B0E60 *x, const bool *tag);
struct G1268V_007B0E60 {
    G1268E_007B0E60 *start, *finish, *eos;
    static void Destroy(G1268E_007B0E60 *f, G1268E_007B0E60 *l) { for (; f != l; ++f) f->~G1268E_007B0E60(); }
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G1268E_007B0E60 *pos, const G1268E_007B0E60 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$007B0E60")
void G1268V_007B0E60::Ovf(G1268E_007B0E60 *pos, const G1268E_007B0E60 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G1268E_007B0E60 *ns = len ? (G1268E_007B0E60 *)G1268_Alloc_0090CF54(len * 0x80) : 0;
    G1268E_007B0E60 *nf = G1268_Copy_7aed60(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_7ae7b0(&x);
        ++nf;
    } else
        nf = G1268_Fill_7aeda0(nf, fill, &x, &atend);
    if (!atend)
        nf = G1268_Copy_7aed60(pos, finish, nf, &atend);
    _STLP_STD::_Destroy(start, finish);
    if (start) G1268_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()



