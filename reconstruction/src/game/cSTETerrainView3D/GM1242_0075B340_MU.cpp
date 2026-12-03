//@@block 0075B340
struct G315_N_0075B340 { G315_N_0075B340 *a, *b; };
typedef G315_N_0075B340 *G315_E_0075B340;
void *__cdecl G315_Alloc_0090CF54_0075B340(unsigned n);
void __cdecl G315_Free_0090CF63_0075B340(void *p);
G315_E_0075B340 *__cdecl G315_Copy_75b170_0075B340(G315_E_0075B340 *f, G315_E_0075B340 *l, G315_E_0075B340 *d, const bool *tag);
G315_E_0075B340 *__cdecl G315_Fill_75af70_0075B340(G315_E_0075B340 *d, unsigned n, const G315_E_0075B340 *x, const bool *tag);
void __cdecl G315_Dtor_75ae90_0075B340(G315_E_0075B340 *f, G315_E_0075B340 *l, const bool *tag);

struct G315_It_0075B340 { G315_N_0075B340 *p; G315_It_0075B340(G315_N_0075B340 *q) : p(q) {} G315_It_0075B340(const G315_It_0075B340 &o) : p(o.p) {} };
struct G315_L_0075B340 { G315_N_0075B340 *h; void Cc_75a9d0(G315_It_0075B340 pos, G315_N_0075B340 *s, G315_N_0075B340 *s2, const bool *tag); };
struct G315_V_0075B340 {
    G315_E_0075B340 *start, *finish, *eos;
    static const unsigned &Max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
    void Ovf(G315_E_0075B340 *pos, const G315_E_0075B340 &x, int tag, unsigned fill, bool atend);
};
#pragma code_seg(".text$0075B340")
void G315_V_0075B340::Ovf(G315_E_0075B340 *pos, const G315_E_0075B340 &x, int tag, unsigned fill, bool atend)
{
    unsigned sz = finish - start;
    unsigned len = sz + Max(sz, fill);
    G315_E_0075B340 *ns = len ? (G315_E_0075B340 *)G315_Alloc_0090CF54_0075B340(len * 4) : 0;
    G315_E_0075B340 *nf = G315_Copy_75b170_0075B340(start, pos, ns, &atend);
    if (fill == 1) {
        if (nf) {
            *nf = 0;
            G315_N_0075B340 *n = (G315_N_0075B340 *)G315_Alloc_0090CF54_0075B340(16);
            n->a = n; n->b = n;
            *nf = n;

            G315_N_0075B340 *l = x;
            G315_N_0075B340 *f = l->a;
            G315_It_0075B340 p(n->a);
            ((G315_L_0075B340 *)nf)->Cc_75a9d0(p, f, l, &atend);
        }
        ++nf;
    } else
        nf = G315_Fill_75af70_0075B340(nf, fill, &x, &atend);
    if (!atend)
        nf = G315_Copy_75b170_0075B340(pos, finish, nf, &atend);
    G315_Dtor_75ae90_0075B340(start, finish, &atend);
    if (start) G315_Free_0090CF63_0075B340(start);
    start = ns;
    finish = nf;
    eos = ns + len;
}
#pragma code_seg()






