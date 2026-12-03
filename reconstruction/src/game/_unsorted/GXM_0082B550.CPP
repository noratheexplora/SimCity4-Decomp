#include "gzcom.h"

template <int N> struct Idx_0082B550 {};
template <int N> struct Fill_0082B550 : Fill_0082B550<N - 1> { virtual void f(Idx_0082B550<N>) = 0; };
template <> struct Fill_0082B550<0> { virtual void f(Idx_0082B550<0>) = 0; };

struct cTarget_0082B550 : Fill_0082B550<26>
{
    virtual void Virt() = 0;
};

struct cOwner_0082B550
{
    uint8_t pad0[0x14];
    cTarget_0082B550 *target;
    uint8_t pad1[0x30];
    uint8_t flag;

    void Foo();
};

#pragma code_seg(".text$0082B550")
void cOwner_0082B550::Foo()
{
    flag = 0;
    target->Virt();
}
#pragma code_seg()
