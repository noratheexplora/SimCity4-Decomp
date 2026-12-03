#include <string>
#include <vector>
struct P_007E2F70 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E2F70> DAT_00b4e3bc;
struct K_007E2F70 { K_007E2F70(); };
#pragma code_seg(".text$007E2F70")
K_007E2F70::K_007E2F70()
{
    P_007E2F70 e;
    e.t = 0xc;
    e.a = "kMaxVehiclePct";
    e.x = 1.0f; e.y = 0; e.z = 0;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
