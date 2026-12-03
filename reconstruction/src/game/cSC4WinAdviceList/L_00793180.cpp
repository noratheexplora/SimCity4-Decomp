#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIObject_00793180 : Fill<27>
{
    virtual void Something(uint32_t) = 0;
};

struct cOwner_00793180
{
    uint8_t pad0[4];
    cIObject_00793180 *field;
    void Update();
};

#pragma code_seg(".text$00793180")
void cOwner_00793180::Update()
{
    field->Something(8);
}
#pragma code_seg()
