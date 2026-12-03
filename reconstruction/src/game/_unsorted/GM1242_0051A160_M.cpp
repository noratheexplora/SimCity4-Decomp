//@@block 0051A160
struct G315_N { G315_N *a, *b; };
typedef G315_N *G315_E;
void *__cdecl G315_Alloc_0090CF54(unsigned n);
void __cdecl G315_Free_0090CF63(void *p);
G315_E *__cdecl G315_Copy_518ac0(G315_E *f, G315_E *l, G315_E *d, const bool *tag);
G315_E *__cdecl G315_Fill_5185c0(G315_E *d, unsigned n, const G315_E *x, const bool *tag);
void __cdecl G315_Dtor_6f1ea0(G315_E *f, G315_E *l, const bool *tag);

struct G315_It { G315_N *p; G315_It(G315_N *q) : p(q) {} G315_It(const G315_It &o) : p(o.p) {} };
struct G315_L { G315_N *h; void Cc_6f1570(G315_It pos, G315_N *s, G315_N *s2, const bool *tag); };
struct G315_V {
    G315_E *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G315_E *pos, const G315_E &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0051A160")
void G315_V::Ovf(G315_E *pos, const G315_E &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G315_E *ns = len ? (G315_E *)G315_Alloc_0090CF54(len * 4) : 0;
    G315_E *nf = G315_Copy_518ac0(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) {
            *nf = 0;
            G315_N *n = (G315_N *)G315_Alloc_0090CF54(12);
            n->a = n; n->b = n;
            *nf = n;

            G315_N *l = x;
            G315_N *f = l->a;
            G315_It p(n->a);
            ((G315_L *)nf)->Cc_6f1570(p, f, l, &atend);
        }
        ++nf;
    } else
        nf = G315_Fill_5185c0(nf, fill, &x, &atend);
    if (!atend)
        nf = G315_Copy_518ac0(pos, finish, nf, &atend);
    G315_Dtor_6f1ea0(start, finish, &atend);
    if (start) G315_Free_0090CF63(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()






