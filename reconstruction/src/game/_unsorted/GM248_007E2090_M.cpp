#include <string>
#include <vector>
struct P_007E2090 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E2090> DAT_00b4e3b4;
struct K_007E2090 { K_007E2090(); };
#pragma code_seg(".text$007E2090")
K_007E2090::K_007E2090()
{
    P_007E2090 e;
    e.t = 19;
    e.a = "kSoundDetail";
    e.x = 2; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
