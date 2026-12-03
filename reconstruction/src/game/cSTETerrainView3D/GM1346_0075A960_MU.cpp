//@@block 0075A960
#include <list>
#include <new>
struct E1346_0075A960_0075A960 { int a, b; };
struct P1346_0075A960_0075A960 { int key; std::list<E1346_0075A960_0075A960> l; };
#pragma code_seg(".text$0075A960")
P1346_0075A960_0075A960 *__cdecl Fn1346_0075A960_0075A960(P1346_0075A960_0075A960 *first, unsigned n, const P1346_0075A960_0075A960 &x)
{
    P1346_0075A960_0075A960 *cur = first;
    for (; n > 0; --n, ++cur)
        new (cur) P1346_0075A960_0075A960(x);
    return cur;
}
#pragma code_seg()
