#include <string>
#include <vector>
struct P_007E0D60 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0D60> DAT_00b4e3a4;
struct K_007E0D60 { K_007E0D60(); };
#pragma code_seg(".text$007E0D60")
K_007E0D60::K_007E0D60()
{
    P_007E0D60 e;
    e.t = 0x23;
    e.a = "kDrawLotOpaqueTextures";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
