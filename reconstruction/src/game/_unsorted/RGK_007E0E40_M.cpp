#include <string>
#include <vector>
struct P_007E0E40 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0E40> DAT_00b4e3a4;
struct K_007E0E40 { K_007E0E40(); };
#pragma code_seg(".text$007E0E40")
K_007E0E40::K_007E0E40()
{
    P_007E0E40 e;
    e.t = 0x24;
    e.a = "kUseViewCleanup";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
