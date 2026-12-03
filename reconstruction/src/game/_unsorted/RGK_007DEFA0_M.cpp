#include <string>
#include <vector>
struct P_007DEFA0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DEFA0> DAT_00b4e3a4;
struct K_007DEFA0 { K_007DEFA0(); };
#pragma code_seg(".text$007DEFA0")
K_007DEFA0::K_007DEFA0()
{
    P_007DEFA0 e;
    e.t = 0x1;
    e.a = "kRenderDynamicView";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
