inline void *operator new(unsigned, void *p) { return p; }
struct G38S { int a, b, c; G38S() : a(0), b(0), c(0) {} void F408420(int x, int y, void *z); };
#pragma code_seg(".text$005C2930")
G38S *__cdecl G38_5C2930(G38S *f, G38S *l, G38S *d)
{
    G38S *p = d;
    for (; f != l; ++f, ++p)
    {
        G38S *q = new (p) G38S;
        if (q) q->F408420(f->a, f->b, &d);
    }
    return p;
}
#pragma code_seg()
