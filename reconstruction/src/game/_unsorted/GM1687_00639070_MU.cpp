//@@block 00639070
struct E639070_00639070 { unsigned a, b, c; };
struct C639070_00639070 { unsigned a, b, c; C639070_00639070(const E639070_00639070 &o) : a(o.a), b(o.b), c(o.c) {} };
inline void *operator new(unsigned, void *p) { return p; }
inline void Ct639070_00639070(E639070_00639070 *p, const E639070_00639070 &v) { new (p) C639070_00639070(v); }
struct V639070_00639070 {
    E639070_00639070 *start, *finish, *eos;
    void Ovf_00639070(E639070_00639070 *pos, const E639070_00639070 *x, const E639070_00639070 *const *tag, unsigned n, bool atend);
    E639070_00639070 *Insert(E639070_00639070 *pos, const E639070_00639070 *x);
};
void __cdecl Mv639070_00639070(E639070_00639070 *, E639070_00639070 *, E639070_00639070 *, const E639070_00639070 *const *, int);
#pragma code_seg(".text$00639070")
E639070_00639070 *V639070_00639070::Insert(E639070_00639070 *pos, const E639070_00639070 *x)
{
    unsigned n = pos - start;
    E639070_00639070 *e = eos;
    if (finish != e) {
        if (pos == finish) {
            if (finish) *finish = *x;
            ++finish;
        } else {
            Ct639070_00639070(finish, *(finish - 1));
            ++finish;
            E639070_00639070 c = *x;
            Mv639070_00639070(pos, finish - 2, finish - 1, &x, 0);
            *pos = c;
        }
    } else {
        Ovf_00639070(pos, x, &x, 1, false);
    }
    return start + n;
}
#pragma code_seg()





