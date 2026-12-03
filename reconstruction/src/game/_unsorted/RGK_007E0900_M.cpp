#include <string>
#include <vector>
struct P_007E0900 { int t; std::string a; std::string b; char x, y, z; };
extern std::vector<P_007E0900> DAT_00b4e3a4;
struct K_007E0900 { K_007E0900(); };
#pragma code_seg(".text$007E0900")
K_007E0900::K_007E0900()
{
    P_007E0900 e;
    e.t = 0x1e;
    e.a = "kNoPartialBackingStoreCopies";
    e.x = 0; e.y = 0; e.z = 0;
    DAT_00b4e3a4.push_back(e);
}
#pragma code_seg()
