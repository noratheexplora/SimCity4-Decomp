// flags: o1
#include "gzcom.h"

template <int N> struct Idx_0049D900 {};
template <int N> struct Fill_0049D900 : Fill_0049D900<N - 1> { virtual void f(Idx_0049D900<N>) = 0; };
template <> struct Fill_0049D900<0> { virtual void f(Idx_0049D900<0>) = 0; };

struct cIUnknownSlot3_0049D900 : Fill_0049D900<2> { virtual void Do() = 0; }; // slot 3 (0xc)

#pragma code_seg(".text$0049D900")
bool FUN_0049d900_0049D900(cIUnknownSlot3_0049D900 *obj)
{
    obj->Do();
    return true;
}
#pragma code_seg()
