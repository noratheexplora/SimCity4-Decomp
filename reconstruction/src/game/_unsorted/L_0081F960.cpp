#include "gzcom.h"
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cThing_0081F960 : Fill<19>
{
    virtual void Called(int) = 0;
    void Caller();
};

#pragma code_seg(".text$0081F960")
void cThing_0081F960::Caller()
{
    Called(8);
}
#pragma code_seg()
