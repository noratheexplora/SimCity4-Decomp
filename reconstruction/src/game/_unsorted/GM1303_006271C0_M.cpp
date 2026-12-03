//@@block 006271C0
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct Sub323 { int a, b, c; Sub323(const Sub323 &o); };
struct S323 {
    int f0, f1, f2, f3, f4;
    int f5; int f6;
    Sub323 s;
    S323(const S323 &o) : f0(o.f0), f1(o.f1), f2(o.f2), f3(o.f3), f4(o.f4), f5(o.f5), f6(o.f6), s(o.s) {}
};
#pragma code_seg(".text$006271C0")
S323 *__cdecl F323(S323 *d, unsigned n, const S323 *src)
{
    S323 *q = d;
    for (; n > 0; --n, ++q)
        if (q) new (q) S323(*src);
    return q;
}
#pragma code_seg()





