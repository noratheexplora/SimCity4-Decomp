#include "gzcom.h"

template <int N> struct Idx_0082B4B0 {};
template <int N> struct Fill_0082B4B0 : Fill_0082B4B0<N - 1> { virtual void f(Idx_0082B4B0<N>) = 0; };
template <> struct Fill_0082B4B0<0> { virtual void f(Idx_0082B4B0<0>) = 0; };

struct cTarget_0082B4B0 : Fill_0082B4B0<22> { virtual void Method() = 0; }; // slot 23 (0x5c)

struct cOwner_0082B4B0
{
    uint8_t pad0[0x14];
    cTarget_0082B4B0 *target;      // +0x14
    uint8_t pad1[0x30];
    uint8_t flag;         // +0x48
    void Func();
};

#pragma code_seg(".text$0082B4B0")
void cOwner_0082B4B0::Func()
{
    flag = 1;
    target->Method();
}
#pragma code_seg()
