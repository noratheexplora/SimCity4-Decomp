#include <string>
#include <vector>
struct P_007E2E90 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E2E90> DAT_00b4e3bc;
struct K_007E2E90 { K_007E2E90(); };
#pragma code_seg(".text$007E2E90")
K_007E2E90::K_007E2E90()
{
    P_007E2E90 e;
    e.t = 0xb;
    e.a = "kParticleSizeThreshold";
    e.x = 300.0f; e.y = 0; e.z = 0;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
