#include <string>
#include <vector>
struct P_007DF160 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DF160> DAT_00b4e3a4;
struct K_007DF160 { K_007DF160(); };
#pragma code_seg(".text$007DF160")
K_007DF160::K_007DF160()
{
    P_007DF160 e;
    e.t = 0x3;
    e.a = "kRenderWaterEffects";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
