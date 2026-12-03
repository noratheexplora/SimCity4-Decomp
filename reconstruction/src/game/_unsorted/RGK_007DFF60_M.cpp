#include <string>
#include <vector>
struct P_007DFF60 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DFF60> DAT_00b4e3a4;
struct K_007DFF60 { K_007DFF60(); };
#pragma code_seg(".text$007DFF60")
K_007DFF60::K_007DFF60()
{
    P_007DFF60 e;
    e.t = 0x13;
    e.a = "kDrawLotFoundations";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
