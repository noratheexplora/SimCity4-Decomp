#include <string>
#include <vector>
struct P_007E1FB0 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1FB0> DAT_00b4e3b4;
struct K_007E1FB0 { K_007E1FB0(); };
#pragma code_seg(".text$007E1FB0")
K_007E1FB0::K_007E1FB0()
{
    P_007E1FB0 e;
    e.t = 18;
    e.a = "kDirtyRectMergeFrames";
    e.x = 4; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
