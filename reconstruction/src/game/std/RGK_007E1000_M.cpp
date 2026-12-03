#include <string>
#include <vector>
struct P_007E1000 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1000> DAT_00b4e3b0;
struct K_007E1000 { K_007E1000(); };
#pragma code_seg(".text$007E1000")
K_007E1000::K_007E1000()
{
    P_007E1000 e;
    e.t = 0x0;
    e.a = "kViewOffsetY";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
