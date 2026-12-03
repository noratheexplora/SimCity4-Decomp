//@@block 005AFF90
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct S5AF9_005AFF90 { int d, e, f, g, h;
    S5AF9_005AFF90(const S5AF9_005AFF90& o) : d(o.d), e(o.e), f(o.f), g(o.g), h(o.h) {} };
struct E5AF9_005AFF90 { int a, b, c; S5AF9_005AFF90 s;
    E5AF9_005AFF90(const E5AF9_005AFF90& o) : a(o.a), b(o.b), c(o.c), s(o.s) {} };
#pragma code_seg(".text$005AFF90")
E5AF9_005AFF90* __cdecl ufill5AF9_005AFF90(E5AF9_005AFF90* first, unsigned n, const E5AF9_005AFF90& x)
{
    E5AF9_005AFF90* cur = first;
    for (; n > 0; --n, ++cur)
        new (cur) E5AF9_005AFF90(x);
    return cur;
}
#pragma code_seg()






