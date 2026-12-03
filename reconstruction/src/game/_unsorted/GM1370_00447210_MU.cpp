//@@block 00447210

struct G243_E_00447210_00447210 { int a; struct P { int v; P() : v(0) {} }; struct Z { P b,c,d,e; } z; void Cc_446620_00447210(const G243_E_00447210_00447210 &p); G243_E_00447210_00447210(const G243_E_00447210_00447210 &p) { Cc_446620_00447210(p); } static void *operator new(unsigned, void *p) { return p; }  };
void *__cdecl G243_Alloc_0090CF54_00447210(unsigned n);
void __cdecl G243_Dtor_446ce0_00447210(G243_E_00447210_00447210 *f, G243_E_00447210_00447210 *l, const bool *tag);
void __cdecl G243_Free_0090CF63_00447210(void *p);
G243_E_00447210_00447210 *__cdecl G243_Copy_446c90_00447210(G243_E_00447210_00447210 *f, G243_E_00447210_00447210 *l, G243_E_00447210_00447210 *d, const bool *tag);
G243_E_00447210_00447210 *__cdecl G243_Fill_446c40_00447210(G243_E_00447210_00447210 *d, unsigned n, const G243_E_00447210_00447210 *x, const bool *tag);
struct G243_V_00447210_00447210 {
    G243_E_00447210_00447210 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G243_E_00447210_00447210 *pos, const G243_E_00447210_00447210 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$00447210")
void G243_V_00447210_00447210::Ovf(G243_E_00447210_00447210 *pos, const G243_E_00447210_00447210 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G243_E_00447210_00447210 *ns = len ? (G243_E_00447210_00447210 *)G243_Alloc_0090CF54_00447210(len * 20) : 0;
    G243_E_00447210_00447210 *nf = G243_Copy_446c90_00447210(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) new (nf) G243_E_00447210_00447210(x);
        ++nf;
    } else
        nf = G243_Fill_446c40_00447210(nf, fill, &x, &atend);
    if (!atend)
        nf = G243_Copy_446c90_00447210(pos, finish, nf, &atend);
    G243_Dtor_446ce0_00447210(start, finish, &atend);
    if (start) G243_Free_0090CF63_00447210(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()











