//@@block 0046A510
#include <list>
struct __declspec(novtable) gm1249_0046A510_I0 { virtual void x0(); };
struct gm1249_0046A510_I1 { virtual void x1(); };
struct gm1249_0046A510_I2 { virtual void x2(); };
struct gm1249_0046A510_E { int x[11]; };
struct gm1249_C0046A510 : gm1249_0046A510_I0, gm1249_0046A510_I1, gm1249_0046A510_I2
{
    char b0c;
    int i10;
    char b14;
    int i18;
    int i1c;
    std::list<gm1249_0046A510_E> l20;
    volatile int i24, i28, i2c, i30, i34, i38, i3c, i40, i44, i48;
    gm1249_C0046A510();
    void x0();
    void x1();
    void x2();
};
#pragma code_seg(".text$0046A510")
gm1249_C0046A510::gm1249_C0046A510() : b0c(0), i10(0), b14(0), i18(0), i1c(0),
    i24(0), i28(0), i2c(0), i30(0), i34(0), i38(0), i3c(8), i40(0), i44(0), i48(0)
{
}
#pragma code_seg()



