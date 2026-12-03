#include <string>
#include <vector>
struct P_007E0820 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0820> DAT_00b4e3a4;
struct K_007E0820 { K_007E0820(); };
#pragma code_seg(".text$007E0820")
K_007E0820::K_007E0820()
{
    P_007E0820 e;
    e.t = 0x1d;
    e.a = "kNoAddSigned";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
