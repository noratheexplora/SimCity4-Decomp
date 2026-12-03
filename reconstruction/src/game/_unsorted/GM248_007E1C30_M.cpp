#include <string>
#include <vector>
struct P_007E1C30 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1C30> DAT_00b4e3b4;
struct K_007E1C30 { K_007E1C30(); };
#pragma code_seg(".text$007E1C30")
K_007E1C30::K_007E1C30()
{
    P_007E1C30 e;
    e.t = 14;
    e.a = "kMinPedZoom";
    e.x = 4; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
