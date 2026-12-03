//@@block 00483AA0
#define D1_00483AA0(n) virtual void n();
#define D2(n) D1_00483AA0(n##a) D1_00483AA0(n##b)
#define D4_00483AA0(n) D2(n##a) D2(n##b)
#define D8(n) D4_00483AA0(n##a) D4_00483AA0(n##b)
#define D16_00483AA0(n) D8(n##a) D8(n##b)
#define D32_00483AA0(n) D16_00483AA0(n##a) D16_00483AA0(n##b)
void *__cdecl Memmove_009eeb70_00483AA0(void *d, const void *s, unsigned n);
#include <vector>
typedef std::vector<unsigned long> Vec383j_00483AA0;
struct W383j_00483AA0 {
    D32_00483AA0(va) D32_00483AA0(vb) D16_00483AA0(vc) D4_00483AA0(vd) D1_00483AA0(ve) virtual void Sel_00483AA0(int a, int b);
    char pad1[0x154 - 4]; unsigned f154; char pad2[0x19c - 0x158]; int state; Vec383j_00483AA0 vec;
    bool Chk_004838c0_00483AA0(Vec383j_00483AA0 *v, int z);
    void F();
};
#pragma code_seg(".text$00483AA0")
void W383j_00483AA0::F()
{
    if (state != 5)
    {
        vec.clear();
        if (Chk_004838c0_00483AA0(&vec, 0) && !vec.empty())
        {
            state = 5;
            Sel_00483AA0(f154, 1);
        }
    }
}
#pragma code_seg()





