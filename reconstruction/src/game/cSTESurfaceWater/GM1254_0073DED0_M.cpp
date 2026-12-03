//@@block 0073DED0
#include <list>
#include <vector>
struct __declspec(novtable) gm1254_I0_73D { virtual void x0(); };
struct gm1254_I1_73D { virtual void x1(); };
struct gm1254_I2_73D { virtual void x2(); };
struct gm1254_C73D : gm1254_I0_73D, gm1254_I1_73D, gm1254_I2_73D
{
    char b0c;
    std::vector<int> v10;
    std::vector<int> v1c;
    int i28, i2c;
    std::list<int> l30;
    char b34;
    int i38, i3c;
    std::vector<int> v40;
    int i4c;
    char b50;
    gm1254_C73D();
    void x0();
    void x1();
    void x2();
};
#pragma code_seg(".text$0073DED0")
gm1254_C73D::gm1254_C73D()
    : b0c(0), i28(0), i2c(0), b34(0), i38(0), i3c(0), i4c(0), b50(0)
{
}
#pragma code_seg()
