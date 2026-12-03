#include <string>
#include <vector>
struct P_007E2330 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E2330> DAT_00b4e3b4;
struct K_007E2330 { K_007E2330(); };
#pragma code_seg(".text$007E2330")
K_007E2330::K_007E2330()
{
    P_007E2330 e;
    e.t = 22;
    e.a = "kModelLODOffset";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
