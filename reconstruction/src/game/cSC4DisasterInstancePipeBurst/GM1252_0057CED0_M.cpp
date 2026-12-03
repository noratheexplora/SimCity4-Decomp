//@@block 0057CED0
#include <vector>
#include <list>
struct gm1252_U57CED0 { gm1252_U57CED0(); virtual void u0(); int rc; };
struct gm1252_I1_57CED0 { virtual void x1(); };
struct gm1252_I2_57CED0 { virtual void x2(); };
struct gm1252_S20_57CED0 { int a[8]; };
struct gm1252_S10_57CED0 { int a[4]; };
struct gm1252_C57CED0 : gm1252_U57CED0, gm1252_I1_57CED0, gm1252_I2_57CED0
{
    char b10;
    std::vector<int> v14;
    int i20;
    int pad24;
    std::list<gm1252_S20_57CED0> l28;
    int pad2c[2];
    std::list<gm1252_S10_57CED0> l34;
    gm1252_C57CED0();
    void u0();
    void x1();
    void x2();
};
#pragma code_seg(".text$0057CED0")
gm1252_C57CED0::gm1252_C57CED0() : b10(0), i20(0)
{
}
#pragma code_seg()




