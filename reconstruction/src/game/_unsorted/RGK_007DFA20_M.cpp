#include <string>
#include <vector>
struct P_007DFA20 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DFA20> DAT_00b4e3a4;
struct K_007DFA20 { K_007DFA20(); };
#pragma code_seg(".text$007DFA20")
K_007DFA20::K_007DFA20()
{
    P_007DFA20 e;
    e.t = 0xd;
    e.a = "kRenderParticleEffects";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
