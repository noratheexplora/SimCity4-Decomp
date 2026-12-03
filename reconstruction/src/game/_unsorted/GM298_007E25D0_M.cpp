#include <string>
#include <vector>
struct P_007E25D0 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E25D0> DAT_00b4e3bc;
struct K_007E25D0 { K_007E25D0(); };
#pragma code_seg(".text$007E25D0")
K_007E25D0::K_007E25D0()
{
    P_007E25D0 e;
    e.t = 1;
    e.a = "kSplatTextureScale";
    e.x = 50.0f; e.y = 1.0f; e.z = 128.0f;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
