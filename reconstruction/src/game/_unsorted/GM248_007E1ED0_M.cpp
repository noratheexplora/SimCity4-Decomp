#include <string>
#include <vector>
struct P_007E1ED0 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1ED0> DAT_00b4e3b4;
struct K_007E1ED0 { K_007E1ED0(); };
#pragma code_seg(".text$007E1ED0")
K_007E1ED0::K_007E1ED0()
{
    P_007E1ED0 e;
    e.t = 17;
    e.a = "kDebugTexture";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
