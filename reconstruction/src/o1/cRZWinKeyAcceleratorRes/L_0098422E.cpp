// flags: o1
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIView : Fill<3> { virtual void Draw(uint32_t) = 0; };

#pragma code_seg(".text$0098422E")
bool __stdcall FUN_0098422e(uint32_t obj)
{
    ((cIView *)obj)->Draw(0xada598);
    return true;
}
#pragma code_seg()
