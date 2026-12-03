// flags: o1
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cIUnknown9 : Fill<8>
{
    virtual uint32_t QueryInterface(uint32_t, void*, uint32_t) = 0; // slot 9 (0x24)
};

struct cWin
{
    uint8_t pad0[4];
    cIUnknown9 *obj; // +0x4

    bool GZOnMouseUpL(uint32_t, uint32_t, uint32_t);
};

#pragma code_seg(".text$009CFEF0")
bool cWin::GZOnMouseUpL(uint32_t, uint32_t, uint32_t)
{
    obj->QueryInterface(0xf, this, 0);
    return true;
}
#pragma code_seg()
