#include <string>
#include <vector>
struct P_007E3130 { int t; std::string a; std::string b; float x, y, z; };
extern std::vector<P_007E3130> DAT_00b4e3bc;
struct K_007E3130 { K_007E3130(); };
#pragma code_seg(".text$007E3130")
K_007E3130::K_007E3130()
{
    P_007E3130 e;
    e.t = 0xe;
    e.a = "kOpaqueUIAlphaValue";
    e.x = 0.550000011920929f; e.y = 0; e.z = 0;
    DAT_00b4e3bc.push_back(e);
}
#pragma code_seg()
