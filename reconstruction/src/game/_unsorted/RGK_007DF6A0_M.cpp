#include <string>
#include <vector>
struct P_007DF6A0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DF6A0> DAT_00b4e3a4;
struct K_007DF6A0 { K_007DF6A0(); };
#pragma code_seg(".text$007DF6A0")
K_007DF6A0::K_007DF6A0()
{
    P_007DF6A0 e;
    e.t = 0x9;
    e.a = "kRenderShadows";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
