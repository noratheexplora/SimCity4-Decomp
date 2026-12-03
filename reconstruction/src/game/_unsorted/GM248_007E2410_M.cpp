#include <string>
#include <vector>
struct P_007E2410 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E2410> DAT_00b4e3b4;
struct K_007E2410 { K_007E2410(); };
#pragma code_seg(".text$007E2410")
K_007E2410::K_007E2410()
{
    P_007E2410 e;
    e.t = 23;
    e.a = "kStringTextureCacheSize";
    e.x = 1024; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
