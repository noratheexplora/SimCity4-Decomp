#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_006DA440 : Fill<21> { virtual void Virtual() = 0; }; // slot 22 (0x58)

struct cOwner_006DA440
{
    uint8_t pad0[0x34];
    cTarget_006DA440 *target; // +0x34
    void Delegate();
};

#pragma code_seg(".text$006DA440")
void cOwner_006DA440::Delegate()
{
    target->Virtual();
}
#pragma code_seg()
