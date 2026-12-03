#include <string>
#include <vector>
struct P_007E2790 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E2790> DAT_00b4e3bc;
struct K_007E2790 { K_007E2790(); };
#pragma code_seg(".text$007E2790")
K_007E2790::K_007E2790()
{
    P_007E2790 e;
    e.t = 3;
    e.a = "kParticleDensity";
    e.x = 1.0f; e.y = 0; e.z = 0;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
