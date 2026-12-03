//@@block 005B03F0
inline void *operator new(unsigned, void *p) { return p; }
struct S_B03F0_005B03F0 { int b, c, d, e, f, g; S_B03F0_005B03F0(const S_B03F0_005B03F0 &o) : b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g) {} };
struct E_B03F0_005B03F0 { int a; S_B03F0_005B03F0 s; E_B03F0_005B03F0(const E_B03F0_005B03F0 &o) : a(o.a), s(o.s) {} };
#pragma code_seg(".text$005B03F0")
E_B03F0_005B03F0 *__cdecl UCopy_005B03F0_005B03F0(E_B03F0_005B03F0 *first, E_B03F0_005B03F0 *last, E_B03F0_005B03F0 *result)
{
    for (; first != last; ++first, ++result)
        new (result) E_B03F0_005B03F0(*first);
    return result;
}
#pragma code_seg()


