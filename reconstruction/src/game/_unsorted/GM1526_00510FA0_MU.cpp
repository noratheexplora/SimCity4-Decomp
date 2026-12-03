//@@block 00510FA0
struct A510_00510FA0 { __forceinline A510_00510FA0() {} };
struct S510_00510FA0 { int p0, p1, p2; S510_00510FA0(const S510_00510FA0 &, unsigned, unsigned, const A510_00510FA0 &); };
struct R510_00510FA0 : S510_00510FA0 {
    int x;
    virtual void f();
    R510_00510FA0(const R510_00510FA0 &s) : S510_00510FA0(*(const S510_00510FA0 *)&s, 0, (unsigned)-1, A510_00510FA0()), x(0) {}
};
struct B510_00510FA0 { int v[10]; };
struct T510_00510FA0 {
    int a0, a1, a2, a3, a4, a5, a6;
    R510_00510FA0 s;
    int f30; char f34; int f38; B510_00510FA0 f3c; char f64; int f68;
    T510_00510FA0(const T510_00510FA0 &o);
};
#pragma code_seg(".text$00510FA0")
T510_00510FA0::T510_00510FA0(const T510_00510FA0 &o)
    : a0(o.a0), a1(o.a1), a2(o.a2), a3(o.a3), a4(o.a4), a5(o.a5), a6(o.a6), s(o.s),
      f30(o.f30), f34(o.f34), f38(o.f38), f3c(o.f3c), f64(o.f64), f68(o.f68)
{
}
#pragma code_seg()









