//@@block 0070BDA0
#include <list>
struct B_BDA0_0070BDA0 { int a, b; B_BDA0_0070BDA0(const B_BDA0_0070BDA0 &o); };
struct E_BDA0_0070BDA0 { int d[13]; };
struct M_BDA0_0070BDA0 { int x; M_BDA0_0070BDA0(const M_BDA0_0070BDA0 &o); };
struct T_BDA0_0070BDA0 : B_BDA0_0070BDA0 {
    int f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c;
    std::list<E_BDA0_0070BDA0> l;
    M_BDA0_0070BDA0 m;
    T_BDA0_0070BDA0(const T_BDA0_0070BDA0 &o);
};
#pragma code_seg(".text$0070BDA0")
T_BDA0_0070BDA0::T_BDA0_0070BDA0(const T_BDA0_0070BDA0 &o)
    : B_BDA0_0070BDA0(o), f8(o.f8), fc(o.fc), f10(o.f10), f14(o.f14), f18(o.f18), f1c(o.f1c),
      f20(o.f20), f24(o.f24), f28(o.f28), f2c(o.f2c), l(o.l), m(o.m)
{
}
#pragma code_seg()














