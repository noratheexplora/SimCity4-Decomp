#include <string>
#include <vector>
struct P_007E1990 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1990> DAT_00b4e3b0;
struct K_007E1990 { K_007E1990(); };
#pragma code_seg(".text$007E1990")
K_007E1990::K_007E1990()
{
    P_007E1990 e;
    e.t = 0xb;
    e.a = "kBackingStoreMaxZoomFlora";
    e.x = 5; e.y = 0; e.z = 5;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
