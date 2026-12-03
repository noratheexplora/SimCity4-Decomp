//@@block 0043B3B0
#include <string>
#include <vector>
struct gm1250_F_RZS : std::string { virtual void r0(); int n; gm1250_F_RZS() : n(0) {} };
struct gm1250_F_U { virtual void u0(); int u4; gm1250_F_U(); };
struct gm1250_F_C : gm1250_F_U
{
    char b8;
    std::vector<int> vc;
    gm1250_F_RZS s18;
    void u0();
    gm1250_F_C();
};
#pragma code_seg(".text$0043B3B0")
gm1250_F_C::gm1250_F_C() : b8(0)
{
}
#pragma code_seg()



