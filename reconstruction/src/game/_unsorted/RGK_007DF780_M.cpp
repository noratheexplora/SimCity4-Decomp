#include <string>
#include <vector>
struct P_007DF780 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DF780> DAT_00b4e3a4;
struct K_007DF780 { K_007DF780(); };
#pragma code_seg(".text$007DF780")
K_007DF780::K_007DF780()
{
    P_007DF780 e;
    e.t = 0xa;
    e.a = "kRenderDecals";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
