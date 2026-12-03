#include <string>
#include <vector>
struct P_007E2B10 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E2B10> DAT_00b4e3bc;
struct K_007E2B10 { K_007E2B10(); };
#pragma code_seg(".text$007E2B10")
K_007E2B10::K_007E2B10()
{
    P_007E2B10 e;
    e.t = 7;
    e.a = "kShadowModelThreshold";
    e.x = 12.0f; e.y = 0; e.z = 0;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
