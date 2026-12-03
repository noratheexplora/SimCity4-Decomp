#include "gzcom.h"
template <int N> struct Idx_005D16C0 {};
template <int N> struct Fill_005D16C0 : Fill_005D16C0<N - 1> { virtual void f(Idx_005D16C0<N>) = 0; };
template <> struct Fill_005D16C0<0> { virtual void f(Idx_005D16C0<0>) = 0; };
struct cIObject_005D16C0 : Fill_005D16C0<21> { virtual uint32_t Query() = 0; };
#pragma code_seg(".text$005D16C0")
uint32_t __stdcall FUN_005d16c0_005D16C0(cIObject_005D16C0 *obj)
{
    return obj->Query();
}
#pragma code_seg()
