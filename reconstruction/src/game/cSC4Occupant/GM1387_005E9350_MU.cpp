//@@block 005E9350
#include <vector>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IProps_5E_005E9350;
bool FUN_005ff510_005E9350(IProps_5E_005E9350*, unsigned, std::vector<unsigned long>&);
void FUN_005fe6b0_005E9350(IProps_5E_005E9350*, unsigned, const std::vector<unsigned long>&);
struct Occ_5E_005E9350 {
    V4 V1 V1 virtual IProps_5E_005E9350* f18_005E9350(); V4 V4 virtual void f3c_005E9350(unsigned, unsigned long);
    void AddOccupantGroup(unsigned long g);
};
#pragma code_seg(".text$005E9350")
void Occ_5E_005E9350::AddOccupantGroup(unsigned long g)
{
    IProps_5E_005E9350* p = f18_005E9350();
    std::vector<unsigned long> v;
    FUN_005ff510_005E9350(p, 0xaa1dd396, v);
    if (std::find(v.begin(), v.end(), g) == v.end()) {
        v.push_back(g);
        FUN_005fe6b0_005E9350(p, 0xaa1dd396, v);
        f3c_005E9350(0xebff18a3, g);
    }
}
#pragma code_seg()


