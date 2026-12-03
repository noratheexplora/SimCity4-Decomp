#include <string>
#include <vector>
struct P_007E2870 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E2870> DAT_00b4e3c0;
struct K_007E2870 { K_007E2870(); };
#pragma code_seg(".text$007E2870")
K_007E2870::K_007E2870()
{
    P_007E2870 e;
    e.t = 4;
    e.a = "kParticleDamping";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3c0.push_back(e);
}
#pragma code_seg()
