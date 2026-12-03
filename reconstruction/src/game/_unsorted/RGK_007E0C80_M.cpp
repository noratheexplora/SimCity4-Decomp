#include <string>
#include <vector>
struct P_007E0C80 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0C80> DAT_00b4e3a4;
struct K_007E0C80 { K_007E0C80(); };
#pragma code_seg(".text$007E0C80")
K_007E0C80::K_007E0C80()
{
    P_007E0C80 e;
    e.t = 0x22;
    e.a = "kDisplayAlertBorders";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
