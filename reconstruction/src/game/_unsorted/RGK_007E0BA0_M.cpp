#include <string>
#include <vector>
struct P_007E0BA0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0BA0> DAT_00b4e3a4;
struct K_007E0BA0 { K_007E0BA0(); };
#pragma code_seg(".text$007E0BA0")
K_007E0BA0::K_007E0BA0()
{
    P_007E0BA0 e;
    e.t = 0x21;
    e.a = "kPreferOpaque";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
