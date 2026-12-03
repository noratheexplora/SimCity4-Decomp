//@@block 0048A1B0
#include <vector>
#include <set>
#include <map>
extern char PTR_PTR_00a81174;
extern char PTR_PTR_00a80784;
extern char PTR_FUN_00a8ec58;
extern char PTR_FUN_00a8ec48;
extern char PTR_FUN_00a8ec30;
struct __declspec(novtable) gm1214_I0 { virtual void x0(); };
struct gm1214_I1 { virtual void x1(); };
struct gm1214_I2 { virtual void x2(); };
struct gm1214_C48A1B0 : gm1214_I0, gm1214_I1, gm1214_I2
{
    char b0c;
    std::vector<int> v10;
    int i1c;
    std::map<int, int> m20;
    gm1214_C48A1B0();
    void x0();
    void x1();
    void x2();
};
#pragma code_seg(".text$0048A1B0")
gm1214_C48A1B0::gm1214_C48A1B0() : b0c(0), i1c(0)
{
}
#pragma code_seg()


