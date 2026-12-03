#include <string>
#include <vector>
struct P_007DF240 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DF240> DAT_00b4e3a4;
struct K_007DF240 { K_007DF240(); };
#pragma code_seg(".text$007DF240")
K_007DF240::K_007DF240()
{
    P_007DF240 e;
    e.t = 0x4;
    e.a = "kRenderCloudsAndFog";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
