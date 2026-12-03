#include <string>
#include <vector>
struct P_007E0AC0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0AC0> DAT_00b4e3a4;
struct K_007E0AC0 { K_007E0AC0(); };
#pragma code_seg(".text$007E0AC0")
K_007E0AC0::K_007E0AC0()
{
    P_007E0AC0 e;
    e.t = 0x20;
    e.a = "kRenderAutomata";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
