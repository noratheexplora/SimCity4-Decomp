#include <string>
#include <vector>
struct P_007E1D10 { int t; std::string a; std::string b; int x, y, z; };
extern std::vector<P_007E1D10> DAT_00b4e3b4;
struct K_007E1D10 { K_007E1D10(); };
#pragma code_seg(".text$007E1D10")
K_007E1D10::K_007E1D10()
{
    P_007E1D10 e;
    e.t = 15;
    e.a = "kCursorType";
    e.x = 1; e.y = 0; e.z = 0;
    DAT_00b4e3b4.push_back(e);
}
#pragma code_seg()
