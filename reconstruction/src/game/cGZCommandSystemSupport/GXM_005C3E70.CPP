#include "gzcom.h"

template <int N> struct Idx_005C3E70 {};
template <int N> struct Fill_005C3E70 : Fill_005C3E70<N - 1> { virtual void f(Idx_005C3E70<N>) = 0; };
template <> struct Fill_005C3E70<0> { virtual void f(Idx_005C3E70<0>) = 0; };

struct cIUnknown_005C3E70 : Fill_005C3E70<3>
{
    virtual uint32_t Method(uint32_t) = 0; // slot 4 (0x10)
};

struct cThing_005C3E70 : Fill_005C3E70<3>
{
    virtual uint32_t Method(uint32_t) = 0; // slot 4 (0x10)
    void Func();
};

#pragma code_seg(".text$005C3E70")
void cThing_005C3E70::Func()
{
    if (this)
        Method(1);
}
#pragma code_seg()
