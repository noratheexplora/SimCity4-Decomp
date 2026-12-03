//@@block 00483A20
#define D1_00483A20(n) virtual void n();
#define D2(n) D1_00483A20(n##a) D1_00483A20(n##b)
#define D4_00483A20(n) D2(n##a) D2(n##b)
#define D8(n) D4_00483A20(n##a) D4_00483A20(n##b)
#define D16_00483A20(n) D8(n##a) D8(n##b)
#define D32_00483A20(n) D16_00483A20(n##a) D16_00483A20(n##b)
#include <vector>
struct W383k_00483A20 {
    D32_00483A20(va) D32_00483A20(vb) D16_00483A20(vc) D4_00483A20(vd) D1_00483A20(ve) virtual void Sel_00483A20(int a, int b);
    char pad1[0x14c - 4]; int f14c; char pad2[0x19c - 0x150]; int state; std::vector<unsigned long> vec;
    bool Chk_004832e0_00483A20(std::vector<unsigned long> *v, int z, int a, int b);
    void F(int a, int b);
};
#pragma code_seg(".text$00483A20")
void W383k_00483A20::F(int a, int b)
{
if (state != 3) { vec.clear(); if (Chk_004832e0_00483A20(&vec, 0, a, b) && !vec.empty()) { state = 3; Sel_00483A20(f14c, 1); } }
}
#pragma code_seg()
