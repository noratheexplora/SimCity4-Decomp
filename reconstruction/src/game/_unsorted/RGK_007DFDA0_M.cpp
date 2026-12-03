#include <string>
#include <vector>
struct P_007DFDA0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DFDA0> DAT_00b4e3a4;
struct K_007DFDA0 { K_007DFDA0(); };
#pragma code_seg(".text$007DFDA0")
K_007DFDA0::K_007DFDA0()
{
    P_007DFDA0 e;
    e.t = 0x11;
    e.a = "kUseCursorEffects";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
