#include <string>
#include <vector>
struct P_007E2170 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E2170> DAT_00b4e3b4;
struct K_007E2170 { K_007E2170(); };
#pragma code_seg(".text$007E2170")
K_007E2170::K_007E2170()
{
    P_007E2170 e;
    e.t = 20;
    e.a = "kBuildingVariety";
    e.x = 2; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
