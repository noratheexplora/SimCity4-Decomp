#include <string>
#include <vector>
struct P_007E2A30 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E2A30> DAT_00b4e3bc;
struct K_007E2A30 { K_007E2A30(); };
#pragma code_seg(".text$007E2A30")
K_007E2A30::K_007E2A30()
{
    P_007E2A30 e;
    e.t = 6;
    e.a = "kLightingUpdateDelta";
    e.x = 9.999999747378752e-05f; e.y = 0; e.z = 0;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
