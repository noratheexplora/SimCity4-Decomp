#include <string>
#include <vector>
struct P_007DFCC0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DFCC0> DAT_00b4e3a4;
struct K_007DFCC0 { K_007DFCC0(); };
#pragma code_seg(".text$007DFCC0")
K_007DFCC0::K_007DFCC0()
{
    P_007DFCC0 e;
    e.t = 0x10;
    e.a = "kShowUpdateRegions";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
