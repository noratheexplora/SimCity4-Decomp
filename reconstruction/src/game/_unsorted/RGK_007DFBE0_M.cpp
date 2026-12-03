#include <string>
#include <vector>
struct P_007DFBE0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DFBE0> DAT_00b4e3a4;
struct K_007DFBE0 { K_007DFBE0(); };
#pragma code_seg(".text$007DFBE0")
K_007DFBE0::K_007DFBE0()
{
    P_007DFBE0 e;
    e.t = 0xf;
    e.a = "kRenderTerrain";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
