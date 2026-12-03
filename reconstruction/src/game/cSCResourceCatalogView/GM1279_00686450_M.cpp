//@@block 00686450
#include <map>
#include <vector>
struct G1279I_00686450 { virtual void i0(); };
struct G1279W_00686450 { G1279W_00686450(); virtual void w0(); char pad[0xd4]; };
struct G1279V_00686450 : G1279I_00686450, G1279W_00686450 {
    bool fdc; bool fdd; int fe0, fe4;
    std::map<int, int> m;
    char padf4[0xc];
    std::vector<int> v;
    struct Z { int a, b; Z() : a(0), b(0) {} } z;
    G1279V_00686450();
    virtual void i0(); virtual void w0();
};
#pragma code_seg(".text$00686450")
G1279V_00686450::G1279V_00686450()
    : fdc(false), fdd(true), fe0(0), fe4(0)
{
}
#pragma code_seg()



