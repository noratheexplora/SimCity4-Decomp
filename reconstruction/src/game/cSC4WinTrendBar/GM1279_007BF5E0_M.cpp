//@@block 007BF5E0
#include <vector>
struct G315_I1 { virtual void i1(); };
struct G315_W { G315_W(); virtual void w(); char p8[0xd4]; };
struct G315_I2 { virtual void i2(); };
struct G315_Inner { G315_Inner(); };
struct G315_Z { unsigned fe0, fe4, fe8, fec, ff0, ff4; G315_Z() : fe0(0), fe4(0), fe8(0), fec(0), ff0(0), ff4(0) {} };
struct G315_O : G315_I1, G315_W, G315_I2 {
    std::vector<int> v1, v2; G315_Inner in;
    G315_O();
    virtual void i1(); virtual void w(); virtual void i2();
};
#pragma code_seg(".text$007BF5E0")
G315_O::G315_O()
{
}
#pragma code_seg()








