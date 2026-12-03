#include <string>
#include <vector>
struct P_007DEED0 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007DEED0> DAT_00b4e3a4;
struct K_007DEED0 { K_007DEED0(); };
#pragma code_seg(".text$007DEED0")
K_007DEED0::K_007DEED0()
{
    P_007DEED0 e;
    e.t = 0x0;
    e.a = "kForceSoftwareDriver";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
