//@@block 0080E6E0
#include <map>
struct __declspec(novtable) gm1250_D_I0 { virtual void x0(); };
struct gm1250_D_I1 { virtual void x1(); };
struct gm1250_D_I2 { virtual void x2(); };
struct gm1250_D_C : gm1250_D_I0, gm1250_D_I1, gm1250_D_I2
{
    char b0c;
    char b0d;
    int i10;
    int pad14[7];
    std::map<int, int> m30;
    gm1250_D_C();
    void x0();
    void x1();
    void x2();
};
#pragma code_seg(".text$0080E6E0")
gm1250_D_C::gm1250_D_C() : b0c(0), b0d(0), i10(0)
{
}
#pragma code_seg()



