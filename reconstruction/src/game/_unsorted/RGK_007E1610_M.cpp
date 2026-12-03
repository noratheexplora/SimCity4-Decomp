#include <string>
#include <vector>
struct P_007E1610 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1610> DAT_00b4e3b0;
struct K_007E1610 { K_007E1610(); };
#pragma code_seg(".text$007E1610")
K_007E1610::K_007E1610()
{
    P_007E1610 e;
    e.t = 0x7;
    e.a = "kEffectPriorityLevel";
    e.x = 5; e.y = 1; e.z = 5;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
