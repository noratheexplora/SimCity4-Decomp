#include <string>
#include <vector>
struct P_007E0120 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0120> DAT_00b4e3a4;
struct K_007E0120 { K_007E0120(); };
#pragma code_seg(".text$007E0120")
K_007E0120::K_007E0120()
{
    P_007E0120 e;
    e.t = 0x15;
    e.a = "kForceTextureRepeat";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
