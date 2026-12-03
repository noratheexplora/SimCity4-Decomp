#include <string>
#include <vector>
struct P_007E03C0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E03C0> DAT_00b4e3a4;
struct K_007E03C0 { K_007E03C0(); };
#pragma code_seg(".text$007E03C0")
K_007E03C0::K_007E03C0()
{
    P_007E03C0 e;
    e.t = 0x18;
    e.a = "kUseUpdateRectClipping";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
