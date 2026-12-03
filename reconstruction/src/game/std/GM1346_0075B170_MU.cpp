//@@block 0075B170
#include <list>
#include <new>
struct E1346_0075B170_0075B170 { int a, b; };
typedef std::list<E1346_0075B170_0075B170> L1346_0075B170_0075B170;
#pragma code_seg(".text$0075B170")
L1346_0075B170_0075B170 *__cdecl Fn1346_0075B170_0075B170(L1346_0075B170_0075B170 *first, L1346_0075B170_0075B170 *last, L1346_0075B170_0075B170 *result)
{
    L1346_0075B170_0075B170 *cur = result;
    for (; first != last; ++first, ++cur)
        new (cur) L1346_0075B170_0075B170(*first);
    return cur;
}
#pragma code_seg()
