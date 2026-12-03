//@@block 00518AC0
#include <list>
#include <new>
struct E1346_00518AC0_00518AC0 { int v; };
typedef std::list<E1346_00518AC0_00518AC0> L1346_00518AC0_00518AC0;
#pragma code_seg(".text$00518AC0")
L1346_00518AC0_00518AC0 *__cdecl Fn1346_00518AC0_00518AC0(L1346_00518AC0_00518AC0 *first, L1346_00518AC0_00518AC0 *last, L1346_00518AC0_00518AC0 *result)
{
    L1346_00518AC0_00518AC0 *cur = result;
    for (; first != last; ++first, ++cur)
        new (cur) L1346_00518AC0_00518AC0(*first);
    return cur;
}
#pragma code_seg()
