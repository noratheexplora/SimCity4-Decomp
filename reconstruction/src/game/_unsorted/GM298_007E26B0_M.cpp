#include <string>
#include <vector>
struct P_007E26B0 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E26B0> DAT_00b4e3bc;
struct K_007E26B0 { K_007E26B0(); };
#pragma code_seg(".text$007E26B0")
K_007E26B0::K_007E26B0()
{
    P_007E26B0 e;
    e.t = 2;
    e.a = "kTexBindMaxFree";
    e.x = 2.0f; e.y = 0; e.z = 32.0f;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
