//@@block 0066EC00
#include <vector>
#include <map>
struct G1284_B_0066EC00 { virtual ~G1284_B_0066EC00(); char pad[0xd8]; };
struct G1284_Z_0066EC00 { ~G1284_Z_0066EC00(); };
struct G1284_D_0066EC00 : G1284_B_0066EC00 {
    std::vector<int> v;
    std::map<unsigned long, int> m;
    int f4;
    G1284_Z_0066EC00 z;
    ~G1284_D_0066EC00();
    bool Shutdown();
};
#pragma code_seg(".text$0066EC00")
G1284_D_0066EC00::~G1284_D_0066EC00()
{
    Shutdown();
}
#pragma code_seg()




