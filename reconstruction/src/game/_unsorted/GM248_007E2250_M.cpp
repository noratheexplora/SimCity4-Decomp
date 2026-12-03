#include <string>
#include <vector>
struct P_007E2250 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E2250> DAT_00b4e3b4;
struct K_007E2250 { K_007E2250(); };
#pragma code_seg(".text$007E2250")
K_007E2250::K_007E2250()
{
    P_007E2250 e;
    e.t = 21;
    e.a = "kBuildingLoaderSpeed";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
