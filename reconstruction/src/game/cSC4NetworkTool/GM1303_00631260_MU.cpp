//@@block 00631260
typedef unsigned int size_t;
inline void *operator new(size_t, void *p) { return p; }
struct Sub323_00631260 { int a, b, c; Sub323_00631260(const Sub323_00631260 &o); };
struct S323_00631260 {
    int f0, f1, f2, f3, f4;
    int f5; char f6;
    Sub323_00631260 s;
    S323_00631260(const S323_00631260 &o) : f0(o.f0), f1(o.f1), f2(o.f2), f3(o.f3), f4(o.f4), f5(o.f5), f6(o.f6), s(o.s) {}
};
#pragma code_seg(".text$00631260")
S323_00631260 *__cdecl F323_00631260(S323_00631260 *d, unsigned n, const S323_00631260 *src)
{
    S323_00631260 *q = d;
    for (; n > 0; --n, ++q)
        if (q) new (q) S323_00631260(*src);
    return q;
}
#pragma code_seg()





