#include <string>
#include <vector>
struct P_007DF080 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DF080> DAT_00b4e3a4;
struct K_007DF080 { K_007DF080(); };
#pragma code_seg(".text$007DF080")
K_007DF080::K_007DF080()
{
    P_007DF080 e;
    e.t = 0x2;
    e.a = "kRenderStaticView";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
