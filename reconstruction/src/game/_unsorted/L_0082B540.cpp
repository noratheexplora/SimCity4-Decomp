#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_0082B540 : Fill<25> { virtual void Virtual() = 0; };

struct cOwner_0082B540
{
    uint8_t pad0[0x14];
    cTarget_0082B540 *target;
    void Forward();
};

#pragma code_seg(".text$0082B540")
void cOwner_0082B540::Forward()
{
    target->Virtual();
}
#pragma code_seg()
