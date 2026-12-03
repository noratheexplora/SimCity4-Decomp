#include <string>
#include <vector>
struct P_007DFE80 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DFE80> DAT_00b4e3a4;
struct K_007DFE80 { K_007DFE80(); };
#pragma code_seg(".text$007DFE80")
K_007DFE80::K_007DFE80()
{
    P_007DFE80 e;
    e.t = 0x12;
    e.a = "kDrawLotTextures";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
