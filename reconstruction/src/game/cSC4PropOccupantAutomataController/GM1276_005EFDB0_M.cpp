//@@block 005EFDB0
#include <string>
struct __declspec(novtable) gm1276_IT_5EFDB0 { virtual void i0(); };
struct gm1276_RZT_5EFDB0 : gm1276_IT_5EFDB0, std::string
{
    int rc;
    gm1276_RZT_5EFDB0() : rc(0) {}
    void i0();
};
struct gm1276_A0_5EFDB0 { virtual void a0(); };
struct gm1276_P0_5EFDB0 { virtual void p0(); };
struct gm1276_P1_5EFDB0 { virtual void p1(); };
struct gm1276_P2_5EFDB0 { virtual void p2(); };
struct gm1276_P3_5EFDB0 { virtual void p3(); };
struct gm1276_P4_5EFDB0 { virtual void p4(); int d[4]; };
struct gm1276_P5_5EFDB0 { virtual void p5(); int d[0x10]; };
struct gm1276_PO_5EFDB0 : gm1276_P0_5EFDB0, gm1276_P1_5EFDB0, gm1276_P2_5EFDB0,
    gm1276_P3_5EFDB0, gm1276_P4_5EFDB0, gm1276_P5_5EFDB0
{
    gm1276_PO_5EFDB0();
};
struct gm1276_C5EFDB0 : gm1276_A0_5EFDB0, gm1276_PO_5EFDB0
{
    struct I6C { int v; I6C() : v(0) {} } i6c;
    gm1276_RZT_5EFDB0 s70;
    bool b84;
    gm1276_C5EFDB0();
    void a0();
};
#pragma code_seg(".text$005EFDB0")
gm1276_C5EFDB0::gm1276_C5EFDB0() : b84(false)
{
}
#pragma code_seg()






