#include <string>
#include <vector>
struct P_007DF940 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DF940> DAT_00b4e3a4;
struct K_007DF940 { K_007DF940(); };
#pragma code_seg(".text$007DF940")
K_007DF940::K_007DF940()
{
    P_007DF940 e;
    e.t = 0xc;
    e.a = "kForceDebugTexture";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
