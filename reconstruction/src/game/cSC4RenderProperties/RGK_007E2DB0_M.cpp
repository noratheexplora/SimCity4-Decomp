#include <string>
#include <vector>
struct P_007E2DB0 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E2DB0> DAT_00b4e3bc;
struct K_007E2DB0 { K_007E2DB0(); };
#pragma code_seg(".text$007E2DB0")
K_007E2DB0::K_007E2DB0()
{
    P_007E2DB0 e;
    e.t = 0xa;
    e.a = "kRenderModelThresholdScroll";
    e.x = 40.0f; e.y = 0; e.z = 0;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
