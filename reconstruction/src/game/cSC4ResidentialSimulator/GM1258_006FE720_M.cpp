//@@block 006FE720
struct G1258_N { G1258_N *a, *b; };
typedef G1258_N *G1258_E;
void *__cdecl G1258_Alloc_0090CF54(unsigned n);
void __cdecl G1258_Free_0090CF63(void *p);
G1258_E *__cdecl G1258_Copy_6fce10(G1258_E *f, G1258_E *l, G1258_E *d, const bool *tag);
G1258_E *__cdecl G1258_Fill_6fccc0(G1258_E *d, unsigned n, const G1258_E *x, const bool *tag);
void __cdecl G1258_Dtor_6fcec0(G1258_E *f, G1258_E *l, const bool *tag);

struct G1258_It { G1258_N *p; G1258_It(G1258_N *q) : p(q) {} G1258_It(const G1258_It &o) : p(o.p) {} };
struct G1258_L {
    G1258_N *h;
    G1258_N *Alloc_413dd0(unsigned n, const void *hint);
    void Cc_6e4270(G1258_It pos, G1258_N *s, G1258_N *s2, const bool *tag);
};
struct G1258_V {
    G1258_E *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G1258_E *pos, const G1258_E &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$006FE720")
void G1258_V::Ovf(G1258_E *pos, const G1258_E &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G1258_E *ns = len ? (G1258_E *)G1258_Alloc_0090CF54(len * 4) : 0;
    G1258_E *nf = G1258_Copy_6fce10(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) {
            *nf = 0;
            G1258_N *n = ((G1258_L *)nf)->Alloc_413dd0(1, 0);
            n->a = n; n->b = n;
            *nf = n;

            G1258_N *l = x;
            G1258_N *f = l->a;
            G1258_It p(n->a);
            ((G1258_L *)nf)->Cc_6e4270(p, f, l, &atend);
        }
        ++nf;
    } else
        nf = G1258_Fill_6fccc0(nf, fill, &x, &atend);
    if (!atend)
        nf = G1258_Copy_6fce10(pos, finish, nf, &atend);
    G1258_Dtor_6fcec0(start, finish, &atend);
    if (start) G1258_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()


