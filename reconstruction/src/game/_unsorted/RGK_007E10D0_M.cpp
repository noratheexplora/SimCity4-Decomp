#include <string>
#include <vector>
struct P_007E10D0 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E10D0> DAT_00b4e3b0;
struct K_007E10D0 { K_007E10D0(); };
#pragma code_seg(".text$007E10D0")
K_007E10D0::K_007E10D0()
{
    P_007E10D0 e;
    e.t = 0x1;
    e.a = "kViewOffsetX";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
