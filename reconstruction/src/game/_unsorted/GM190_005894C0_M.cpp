inline void *operator new(unsigned, void *p) { return p; }
struct G190S_005894C0 { int a, b, c; G190S_005894C0() : a(0), b(0), c(0) {} void F408420(int x, int y, void *z); };
struct G190E_005894C0 {
    int k;
    G190S_005894C0 s;
    int m, n;
};
#pragma code_seg(".text$005894C0")
G190E_005894C0 *__cdecl G190_F_005894C0(G190E_005894C0 *f, G190E_005894C0 *l, G190E_005894C0 *d)
{
    G190E_005894C0 *p = d;
    for (; f != l; ++f, ++p)
    {
        if (p) {
            p->k = f->k;
            G190S_005894C0 *q = &p->s;
            q->a = 0; q->b = 0; q->c = 0;
            q->F408420(f->s.a, f->s.b, &d);
            p->m = f->m;
            p->n = f->n;
        }
    }
    return p;
}
#pragma code_seg()
