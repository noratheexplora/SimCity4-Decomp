#include <string>
#include <vector>
struct P_007E1450 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1450> DAT_00b4e3b0;
struct K_007E1450 { K_007E1450(); };
#pragma code_seg(".text$007E1450")
K_007E1450::K_007E1450()
{
    P_007E1450 e;
    e.t = 0x5;
    e.a = "kMaxParticlesTarget";
    e.x = 0x2710; e.y = 0; e.z = 0;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
