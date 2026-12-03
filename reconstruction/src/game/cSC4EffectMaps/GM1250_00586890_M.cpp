//@@block 00586890
#include <vector>
struct gm1250_I_A { virtual void a0(); };
struct gm1250_I_U { virtual void u0(); int u4; gm1250_I_U(); };
struct gm1250_I_M { int m[4]; gm1250_I_M(); };
struct gm1250_I_C : gm1250_I_A, gm1250_I_U
{
    int ic, i10;
    std::vector<int> v14;
    int pad20[10];
    char b48;
    gm1250_I_M m4c;
    void a0();
    void u0();
    gm1250_I_C();
};
#pragma code_seg(".text$00586890")
gm1250_I_C::gm1250_I_C() : ic(0), b48(0)
{
}
#pragma code_seg()



