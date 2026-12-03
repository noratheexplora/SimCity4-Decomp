#include <string>
#include <vector>
struct P_007DF5C0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DF5C0> DAT_00b4e3a4;
struct K_007DF5C0 { K_007DF5C0(); };
#pragma code_seg(".text$007DF5C0")
K_007DF5C0::K_007DF5C0()
{
    P_007DF5C0 e;
    e.t = 0x8;
    e.a = "kForceNoAlphaTest";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
