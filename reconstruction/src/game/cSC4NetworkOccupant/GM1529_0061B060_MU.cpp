//@@block 0061B060
#include <vector>
struct A61B_0061B060 {
    virtual void a0_0061B060(); virtual void a1_0061B060(); virtual void a2(); virtual void a3_0061B060(); virtual void a4_0061B060(); virtual void a5_0061B060(); virtual void a6_0061B060(); virtual void a7_0061B060(); virtual void a8();
    virtual bool Has_0061B060(unsigned t);
    char pad0[0xfc - 4]; unsigned mFC; char pad1[0x118 - 0x100]; std::vector<unsigned> v; char pad2[0x17c - 0x124];
};
struct B61B_0061B060 { virtual void Get(unsigned* out); };
struct D61B_0061B060 : A61B_0061B060, B61B_0061B060 { void Get(unsigned* out); };
#pragma code_seg(".text$0061B060")
void D61B_0061B060::Get(unsigned* out)
{
    if (Has_0061B060(0x6000000))
        *out = mFC;
    else if (!v.empty())
        *out = v.front();
    else
        *out = 0xa821ef94;
}
#pragma code_seg()


