// NM 00582FE0 cSC4DecalDescription ctor: orig 329 B, ours 327 B, 4-5 diff lines; only the tail differs (orig copies global 0xB22C08 into eax/ecx/edx plus a dead stack local [esp+8]); vectors via std::vector(1,x) ctor all match
#include <vector>
struct V3_2FE0_00582FE0 { float x, y, z; V3_2FE0_00582FE0() {} V3_2FE0_00582FE0(const V3_2FE0_00582FE0 &o) : x(o.x), y(o.y), z(o.z) {} };
extern V3_2FE0_00582FE0 g_v3_b0a214;
struct H_2FE0 { unsigned v; H_2FE0() {} H_2FE0(const H_2FE0 &o) : v(o.v) {} };
extern H_2FE0 g_b22c08;
struct Decal_2FE0_00582FE0 {
    int f0, f4; char f8, f9; float fc;
    std::vector<float> x10, x1c, x28;
    std::vector<V3_2FE0_00582FE0> y34;
    std::vector<float> x40;
    int f4c, f50, f54; float f58; H_2FE0 f5c, f60;
    Decal_2FE0_00582FE0();
};
//@@block 00582FE0
#pragma code_seg(".text$00582FE0")
Decal_2FE0_00582FE0::Decal_2FE0_00582FE0()
    : f0(0), f4(0), f8(0), f9(1), fc(5.0f), x10(1, 0), x1c(1, 1), x28(1, 1), y34(1, g_v3_b0a214), x40(1, 1),
      f4c(0), f50(0), f54(0), f58(1.0f)
{
    f5c = f60 = g_b22c08;
}
// submitted: wave20-d; model claude-opus-5-5
// improves: 00582FE0
