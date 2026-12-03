#include <string>
#include <vector>
struct P_007E02E0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E02E0> DAT_00b4e3a4;
struct K_007E02E0 { K_007E02E0(); };
#pragma code_seg(".text$007E02E0")
K_007E02E0::K_007E02E0()
{
    P_007E02E0 e;
    e.t = 0x17;
    e.a = "kRenderUI";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
