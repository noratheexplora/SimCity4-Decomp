#include <string>
#include <vector>
struct P_007E24F0 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E24F0> DAT_00b4e3bc;
struct K_007E24F0 { K_007E24F0(); };
#pragma code_seg(".text$007E24F0")
K_007E24F0::K_007E24F0()
{
    P_007E24F0 e;
    e.t = 0;
    e.a = "kParticleEffectsLOD";
    e.x = 5.0f; e.y = 1.0f; e.z = 10.0f;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
