#include "gzcom.h"
template <int N> struct Idx_00604E40 {};
template <int N> struct Fill_00604E40 : Fill_00604E40<N - 1> { virtual void f(Idx_00604E40<N>) = 0; };
template <> struct Fill_00604E40<0> { virtual void f(Idx_00604E40<0>) = 0; };
struct cIUnknown_00604E40 : Fill_00604E40<74> { virtual void f() = 0; };
struct cOwner_00604E40 { void f(); };
#pragma code_seg(".text$00604E40")
void cOwner_00604E40::f()
{
    ((cIUnknown_00604E40 *)((char *)this - 4))->f();
}
#pragma code_seg()
