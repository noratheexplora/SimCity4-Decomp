#include <string>
#include <vector>
struct P_007E18B0 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E18B0> DAT_00b4e3b0;
struct K_007E18B0 { K_007E18B0(); };
#pragma code_seg(".text$007E18B0")
K_007E18B0::K_007E18B0()
{
    P_007E18B0 e;
    e.t = 0xa;
    e.a = "kBackingStoreMaxZoomTerrain";
    e.x = 5; e.y = 0; e.z = 5;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
