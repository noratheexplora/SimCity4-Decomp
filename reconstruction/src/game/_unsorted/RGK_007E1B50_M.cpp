#include <string>
#include <vector>
struct P_007E1B50 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1B50> DAT_00b4e3b0;
struct K_007E1B50 { K_007E1B50(); };
#pragma code_seg(".text$007E1B50")
K_007E1B50::K_007E1B50()
{
    P_007E1B50 e;
    e.t = 0xd;
    e.a = "kMinVehicleZoom";
    e.x = 3; e.y = 0; e.z = 0;
    DAT_00b4e3b0.push_back(e);
}
#pragma code_seg()
