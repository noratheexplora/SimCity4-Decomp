//@@block 00497670
#include <vector>
#include <map>
struct __declspec(novtable) gm1249_00497670_I0 { virtual void x0(); };
struct gm1249_00497670_I1 { virtual void x1(); };
struct gm1249_00497670_I2 { virtual void x2(); };
struct gm1249_C00497670 : gm1249_00497670_I0, gm1249_00497670_I1, gm1249_00497670_I2
{
    char b0c;
    std::vector<int> v10;
    int i1c;
    int i20;
    std::map<int, int> m24;
    std::vector<int> v30;
    gm1249_C00497670();
    void x0();
    void x1();
    void x2();
};
#pragma code_seg(".text$00497670")
gm1249_C00497670::gm1249_C00497670() : b0c(0), i1c(0), i20(0)
{
}
#pragma code_seg()



