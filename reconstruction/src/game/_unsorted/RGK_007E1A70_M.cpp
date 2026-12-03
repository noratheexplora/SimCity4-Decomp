#include <string>
#include <vector>
struct P_007E1A70 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1A70> DAT_00b4e3b0;
struct K_007E1A70 { K_007E1A70(); };
#pragma code_seg(".text$007E1A70")
K_007E1A70::K_007E1A70()
{
    P_007E1A70 e;
    e.t = 0xc;
    e.a = "kShadowQuality";
    e.x = 2; e.y = 0; e.z = 0;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
