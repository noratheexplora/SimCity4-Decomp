//@@block 0072FF80
#include <map>
struct cSC4ZoneDeveloper_0072FF80 {
    struct BoundaryLotTextureRule_0072FF80 { int texture; char rotation_0072FF80, flip; BoundaryLotTextureRule_0072FF80() : texture(0), rotation_0072FF80(0), flip(0) {} };
    char pad_0[0xf0];
    std::map<int, BoundaryLotTextureRule_0072FF80> mBoundaryRules;
    void InitBoundaryRules();
};
#pragma code_seg(".text$0072FF80")
#define BR_0072FF80(k,t,r,f) key = k; rule.texture = t; rule.rotation_0072FF80 = r; rule.flip = f; mBoundaryRules[key] = rule;
void cSC4ZoneDeveloper_0072FF80::InitBoundaryRules()
{
    int key;
    BoundaryLotTextureRule_0072FF80 rule;
    BR_0072FF80(0, 0x3000, 0, 0)
    BR_0072FF80(0x1000, 0x2000, 0, 0)
    BR_0072FF80(0x100, 0x2000, 1, 0)
    BR_0072FF80(0x10, 0x2000, 2, 0)
    BR_0072FF80(1, 0x2000, 3, 0)
    BR_0072FF80(0x2000, 0x2600, 0, 0)
    BR_0072FF80(0x200, 0x2600, 1, 0)
    BR_0072FF80(0x20, 0x2600, 2, 0)
    BR_0072FF80(2, 0x2600, 3, 0)
    BR_0072FF80(0x1100, 0x2100, 1, 0)
    BR_0072FF80(0x110, 0x2100, 2, 0)
    BR_0072FF80(0x11, 0x2100, 3, 0)
    BR_0072FF80(0x1001, 0x2100, 0, 0)
    BR_0072FF80(0x1200, 0x2400, 1, 0)
    BR_0072FF80(0x120, 0x2400, 2, 0)
    BR_0072FF80(0x12, 0x2400, 3, 0)
    BR_0072FF80(0x2001, 0x2400, 0, 0)
    BR_0072FF80(0x2100, 0x2400, 0, 1)
    BR_0072FF80(0x210, 0x2400, 3, 1)
    BR_0072FF80(0x21, 0x2400, 2, 1)
    BR_0072FF80(0x1002, 0x2400, 1, 1)
    BR_0072FF80(0x1010, 0x2500, 0, 0)
    BR_0072FF80(0x101, 0x2500, 1, 0)
    BR_0072FF80(0x1020, 0x2900, 2, 0)
    BR_0072FF80(0x102, 0x2900, 3, 0)
    BR_0072FF80(0x2010, 0x2900, 0, 0)
    BR_0072FF80(0x201, 0x2900, 1, 0)
    BR_0072FF80(0x1110, 0x2200, 1, 0)
    BR_0072FF80(0x111, 0x2200, 2, 0)
    BR_0072FF80(0x1011, 0x2200, 3, 0)
    BR_0072FF80(0x1101, 0x2200, 0, 0)
    BR_0072FF80(0x1120, 0x2700, 2, 0)
    BR_0072FF80(0x112, 0x2700, 3, 0)
    BR_0072FF80(0x2011, 0x2700, 0, 0)
    BR_0072FF80(0x1201, 0x2700, 1, 0)
    BR_0072FF80(0x1210, 0x2800, 1, 0)
    BR_0072FF80(0x121, 0x2800, 2, 0)
    BR_0072FF80(0x1012, 0x2800, 3, 0)
    BR_0072FF80(0x2101, 0x2800, 0, 0)
    BR_0072FF80(0x2110, 0x2700, 0, 1)
    BR_0072FF80(0x211, 0x2700, 3, 1)
    BR_0072FF80(0x1021, 0x2700, 2, 1)
    BR_0072FF80(0x1102, 0x2700, 1, 1)
    BR_0072FF80(0x1112, 0x2300, 3, 0)
    BR_0072FF80(0x2111, 0x2300, 0, 0)
    BR_0072FF80(0x1211, 0x2300, 1, 0)
    BR_0072FF80(0x1121, 0x2300, 2, 0)
}
#undef BR
// submitted: wave19-b; model claude-opus-5-5
