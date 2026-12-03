//@@block 005BDF10
struct gm1261_B_RC { gm1261_B_RC(); virtual ~gm1261_B_RC(); virtual unsigned AddRef(); virtual unsigned Release(); unsigned n; };
struct gm1261_B_I { virtual bool QI(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; virtual void a3() = 0; };
struct gm1261_B_X : gm1261_B_I, gm1261_B_RC {
    gm1261_B_X();
    virtual bool QI(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void a3();
    struct S { int a, b, c, d; S() : a(0), b(0), c(0), d(0) {} } mC;
};
#pragma code_seg(".text$005BDF10")
gm1261_B_X::gm1261_B_X()
{
}
#pragma code_seg()










