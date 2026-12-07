//@@block 0058C580
#include <hash_set>
#include <string>
struct V58_0058C580_0058C580 { char s[0x10]; V58_0058C580_0058C580(int n); };
struct P58_0058C580_0058C580 { char s[0x1c]; P58_0058C580_0058C580(); };
struct XY_0058C580_0058C580 { int x, y; XY_0058C580_0058C580() : x(0), y(0) {} };
class Eff_0058C580_0058C580 {
public:
    Eff_0058C580_0058C580();
    virtual ~Eff_0058C580_0058C580();
    std::hash_set<unsigned short> h0_0058C580; XY_0058C580_0058C580 p0; int z0;
    std::hash_set<unsigned short> h1_0058C580; XY_0058C580_0058C580 p1; int z1_0058C580;
    std::hash_set<unsigned short> h2_0058C580; XY_0058C580_0058C580 p2; int z2_0058C580;
    std::hash_set<unsigned short> h3_0058C580; XY_0058C580_0058C580 p3; int z3_0058C580;
    std::hash_set<unsigned short> h4_0058C580; XY_0058C580_0058C580 p4; int z4_0058C580;
    std::hash_set<unsigned short> h5_0058C580; XY_0058C580_0058C580 p5; int z5_0058C580;
    V58_0058C580_0058C580 v;
    P58_0058C580_0058C580 p;
    int f0_0058C580, f4_0058C580, f8_0058C580, fc_0058C580, m100_0058C580, m104_0058C580; bool m108_0058C580;
    std::string str;
};
#pragma code_seg(".text$0058C580")
Eff_0058C580_0058C580::Eff_0058C580_0058C580() : h0_0058C580(100), z0(0), h1_0058C580(100), z1_0058C580(0), h2_0058C580(100), z2_0058C580(0), h3_0058C580(100), z3_0058C580(0), h4_0058C580(100), z4_0058C580(0), h5_0058C580(100), z5_0058C580(0), v(0xd), f0_0058C580(0), f4_0058C580(0), f8_0058C580(0), fc_0058C580(0), m100_0058C580(0), m104_0058C580(0), m108_0058C580(false)
{
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5
