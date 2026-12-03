#include <string>
#include <vector>
struct P_007E11B0 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E11B0> DAT_00b4e3b0;
struct K_007E11B0 { K_007E11B0(); };
#pragma code_seg(".text$007E11B0")
K_007E11B0::K_007E11B0()
{
    P_007E11B0 e;
    e.t = 0x2;
    e.a = "kTextureBits";
    e.x = 0x20; e.y = 0; e.z = 0;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
