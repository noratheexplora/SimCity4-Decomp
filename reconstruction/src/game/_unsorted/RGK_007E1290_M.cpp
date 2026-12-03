#include <string>
#include <vector>
struct P_007E1290 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1290> DAT_00b4e3b0;
struct K_007E1290 { K_007E1290(); };
#pragma code_seg(".text$007E1290")
K_007E1290::K_007E1290()
{
    P_007E1290 e;
    e.t = 0x3;
    e.a = "kLODOffset";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
