//@@block 00642030
#include <memory>
struct G1268E_00642030 { char d[0x178]; void Cc_640fa0(const G1268E_00642030 *s); ~G1268E_00642030(); };
void *__cdecl G1268_Alloc_0090CF54(unsigned n);
void __cdecl G1268_Free_0090CF63(void *p);
G1268E_00642030 *__cdecl G1268_Copy_641640(G1268E_00642030 *f, G1268E_00642030 *l, G1268E_00642030 *d, const bool *tag);
G1268E_00642030 *__cdecl G1268_Fill_641680(G1268E_00642030 *d, unsigned n, const G1268E_00642030 *x, const bool *tag);
struct G1268V_00642030 {
    G1268E_00642030 *start, *finish, *eos;
    static void Destroy(G1268E_00642030 *f, G1268E_00642030 *l) { for (; f != l; ++f) f->~G1268E_00642030(); }
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G1268E_00642030 *pos, const G1268E_00642030 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00642030")
void G1268V_00642030::Ovf(G1268E_00642030 *pos, const G1268E_00642030 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G1268E_00642030 *ns = len ? (G1268E_00642030 *)G1268_Alloc_0090CF54(len * 0x178) : 0;
    G1268E_00642030 *nf = G1268_Copy_641640(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) nf->Cc_640fa0(&x);
        ++nf;
    } else
        nf = G1268_Fill_641680(nf, fill, &x, &atend);
    if (!atend)
        nf = G1268_Copy_641640(pos, finish, nf, &atend);
    _STLP_STD::_Destroy(start, finish);
    if (start) G1268_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()





