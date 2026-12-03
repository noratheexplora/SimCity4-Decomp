//@@block 0075AF70
#include <list>
struct E_0075AF70_0075AF70 { int a, b; };
#pragma code_seg(".text$0075AF70")
std::list<E_0075AF70_0075AF70> *F_0075AF70_0075AF70(std::list<E_0075AF70_0075AF70> *f, unsigned n, const std::list<E_0075AF70_0075AF70> &v)
{
    std::list<E_0075AF70_0075AF70> *c = f;
    for (; n > 0; --n, ++c)
        new (c) std::list<E_0075AF70_0075AF70>(v);
    return c;
}
#pragma code_seg()








