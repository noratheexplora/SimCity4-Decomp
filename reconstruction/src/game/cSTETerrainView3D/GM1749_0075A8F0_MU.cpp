#include <list>
#include <new>
struct E_0075A8F0_0075A8F0 { int a, b; };
struct PL_0075A8F0_0075A8F0 {
    int key;
    std::list<E_0075A8F0_0075A8F0> l;
};
#pragma code_seg(".text$0075A8F0")
PL_0075A8F0_0075A8F0 *__cdecl UCopy_0075A8F0_0075A8F0(PL_0075A8F0_0075A8F0 *first, PL_0075A8F0_0075A8F0 *last, PL_0075A8F0_0075A8F0 *result)
{
    PL_0075A8F0_0075A8F0 *cur = result;
    for (; first != last; ++first, ++cur)
        new (cur) PL_0075A8F0_0075A8F0(*first);
    return cur;
}
#pragma code_seg()
