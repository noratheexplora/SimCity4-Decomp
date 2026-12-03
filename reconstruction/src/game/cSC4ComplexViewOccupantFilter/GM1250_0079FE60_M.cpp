//@@block 0079FE60
#include <vector>
struct gm1250_H_I0 { virtual void a0(); };
struct gm1250_H_I1 { virtual void a1(); };
struct gm1250_H_OF : gm1250_H_I0, gm1250_H_I1 { int f8; gm1250_H_OF(); };
struct gm1250_H_C : gm1250_H_OF
{
    std::vector<int> vc, v18;
    int i24, i28;
    bool b2c, b2d, b2e;
    void a0();
    void a1();
    gm1250_H_C();
};
#pragma code_seg(".text$0079FE60")
gm1250_H_C::gm1250_H_C()
    : i24(0), i28(0), b2c(false), b2d(false), b2e(true)
{
}
#pragma code_seg()



