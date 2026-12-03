#include <string>
#include <vector>
struct P_007E3050 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E3050> DAT_00b4e3bc;
struct K_007E3050 { K_007E3050(); };
#pragma code_seg(".text$007E3050")
K_007E3050::K_007E3050()
{
    P_007E3050 e;
    e.t = 0xd;
    e.a = "kMaxPedPct";
    e.x = 1.0f; e.y = 0; e.z = 0;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
