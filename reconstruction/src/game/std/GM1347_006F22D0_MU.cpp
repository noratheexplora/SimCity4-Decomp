//@@block 006F22D0
#include <list>
struct E_006F22D0_006F22D0 { int a, b, c, d; };
#pragma code_seg(".text$006F22D0")
std::list<E_006F22D0_006F22D0> *F_006F22D0_006F22D0(std::list<E_006F22D0_006F22D0> *f, unsigned n, const std::list<E_006F22D0_006F22D0> &v)
{
    std::list<E_006F22D0_006F22D0> *c = f;
    for (; n > 0; --n, ++c)
        new (c) std::list<E_006F22D0_006F22D0>(v);
    return c;
}
#pragma code_seg()








