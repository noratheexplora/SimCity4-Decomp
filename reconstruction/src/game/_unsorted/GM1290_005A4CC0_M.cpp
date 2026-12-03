//@@block 005A4CC0
#include <string>
#include <vector>
struct gm1290_I44_5A4 { virtual void i0() = 0; };
struct gm1290_Eff_5A4 { gm1290_Eff_5A4(); virtual void e0(); char d[0x114]; };
struct gm1290_PR_5A4 { gm1290_PR_5A4(); virtual void p0(); char d[0x14]; };
struct gm1290_PRD_5A4 : gm1290_PR_5A4 { gm1290_PRD_5A4() {} virtual void p1(); };
struct __declspec(novtable) gm1290_B_5A4 : gm1290_I44_5A4, gm1290_Eff_5A4 {
    gm1290_PRD_5A4 m;
    gm1290_B_5A4() {}
};
struct gm1290_X_5A4 : gm1290_B_5A4 {
    std::string s;
    std::vector<int> v;
    gm1290_X_5A4();
    void i0();
    void e0();
};
#pragma code_seg(".text$005A4CC0")
gm1290_X_5A4::gm1290_X_5A4()
{
}
#pragma code_seg()






