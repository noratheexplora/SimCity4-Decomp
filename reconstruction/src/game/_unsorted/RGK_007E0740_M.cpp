#include <string>
#include <vector>
struct P_007E0740 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0740> DAT_00b4e3a4;
struct K_007E0740 { K_007E0740(); };
#pragma code_seg(".text$007E0740")
K_007E0740::K_007E0740()
{
    P_007E0740 e;
    e.t = 0x1c;
    e.a = "kRenderSnapshot";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
