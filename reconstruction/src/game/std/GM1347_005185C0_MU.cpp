//@@block 005185C0
#include <list>
struct E_005185C0_005185C0 { int a; };
#pragma code_seg(".text$005185C0")
std::list<E_005185C0_005185C0> *F_005185C0_005185C0(std::list<E_005185C0_005185C0> *f, unsigned n, const std::list<E_005185C0_005185C0> &v)
{
    std::list<E_005185C0_005185C0> *c = f;
    for (; n > 0; --n, ++c)
        new (c) std::list<E_005185C0_005185C0>(v);
    return c;
}
#pragma code_seg()








