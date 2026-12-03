#include <string>
#include <vector>
struct P_007DFB00 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DFB00> DAT_00b4e3a4;
struct K_007DFB00 { K_007DFB00(); };
#pragma code_seg(".text$007DFB00")
K_007DFB00::K_007DFB00()
{
    P_007DFB00 e;
    e.t = 0xe;
    e.a = "kRenderFloraShadows";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
