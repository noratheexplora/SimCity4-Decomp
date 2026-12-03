//@@block 005AFF40
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct S5AF_005AFF40 { int b, c, d, e, f, g;
    S5AF_005AFF40(const S5AF_005AFF40& o) : b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g) {} };
struct E5AF_005AFF40 { int a; S5AF_005AFF40 s;
    E5AF_005AFF40(const E5AF_005AFF40& o) : a(o.a), s(o.s) {} };
#pragma code_seg(".text$005AFF40")
E5AF_005AFF40* __cdecl ufill5AF_005AFF40(E5AF_005AFF40* first, unsigned n, const E5AF_005AFF40& x)
{
    E5AF_005AFF40* cur = first;
    for (; n > 0; --n, ++cur)
        new (cur) E5AF_005AFF40(x);
    return cur;
}
#pragma code_seg()



