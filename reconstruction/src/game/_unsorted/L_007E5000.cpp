#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { virtual void f(Idx<0>) = 0; };

struct cTarget_007E5000
{
    void FUN_00676020(); // 0x00676020
};

struct cSource_007E5000
{
    void FUN_007E5000();
};

#pragma code_seg(".text$007E5000")
void cSource_007E5000::FUN_007E5000()
{
    ((cTarget_007E5000 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x68))->FUN_00676020();
}
#pragma code_seg()
