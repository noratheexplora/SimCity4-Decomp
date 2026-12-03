//@@block 0062E970
inline void *operator new(unsigned, void *p) { return p; }
struct S_E970_0062E970 { int d, e, f, g, h; S_E970_0062E970(const S_E970_0062E970 &o) : d(o.d), e(o.e), f(o.f), g(o.g), h(o.h) {} };
struct E_E970_0062E970 { int a, b, c; S_E970_0062E970 s; E_E970_0062E970(const E_E970_0062E970 &o) : a(o.a), b(o.b), c(o.c), s(o.s) {} };
#pragma code_seg(".text$0062E970")
E_E970_0062E970 *__cdecl UCopy_0062E970_0062E970(E_E970_0062E970 *first, E_E970_0062E970 *last, E_E970_0062E970 *result)
{
    for (; first != last; ++first, ++result)
        new (result) E_E970_0062E970(*first);
    return result;
}
#pragma code_seg()


