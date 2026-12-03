#include <string>
#include <vector>
struct P_007E0580 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0580> DAT_00b4e3a4;
struct K_007E0580 { K_007E0580(); };
#pragma code_seg(".text$007E0580")
K_007E0580::K_007E0580()
{
    P_007E0580 e;
    e.t = 0x1a;
    e.a = "kShowBoundingBoxes";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
