#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_0082C520 : Fill<15>
{
    virtual void Method() = 0; // slot 16 (0x40)
};

struct cOwner_0082C520
{
    uint8_t pad0[0x28];
    cTarget_0082C520 *target; // +0x28

    void Forward();
};

#pragma code_seg(".text$0082C520")
void cOwner_0082C520::Forward()
{
    target->Method();
}
#pragma code_seg()
