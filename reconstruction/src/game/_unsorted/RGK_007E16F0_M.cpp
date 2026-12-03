#include <string>
#include <vector>
struct P_007E16F0 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E16F0> DAT_00b4e3b0;
struct K_007E16F0 { K_007E16F0(); };
#pragma code_seg(".text$007E16F0")
K_007E16F0::K_007E16F0()
{
    P_007E16F0 e;
    e.t = 0x8;
    e.a = "kBackingStoreMaxZoomAll";
    e.x = 5; e.y = 0; e.z = 5;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
