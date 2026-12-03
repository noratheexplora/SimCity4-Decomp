#include <new>
struct Sub { int a, b, c; Sub(const Sub &); };
struct E {
  int a, b; Sub s1; Sub s2; int c, d;
  E(const E &o) : a(o.a), b(o.b), s1(o.s1), s2(o.s2), c(o.c), d(o.d) {}
};
#pragma code_seg(".text$00587960")
E *FUN_00587960(E *dst, unsigned n, E *src)
{
    dst = (E *)(*(E * volatile*)&dst);
    for (; n > 0; --n)
    {
        if (dst)
        {
            new (dst) E(*src);
        }
        dst++;
    }
    return dst;
}
#pragma code_seg()
