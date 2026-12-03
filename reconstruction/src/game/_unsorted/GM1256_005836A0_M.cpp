//@@block 005836A0
#include <string>
#include <vector>
struct gm1256_RC_5836A0 { virtual void r0(); int rc; gm1256_RC_5836A0(); };
struct gm1256_S8_5836A0
{
    int i;
    std::string s;
    gm1256_S8_5836A0() : i(0) {}
};
struct gm1256_H_5836A0
{
    float f;
    std::vector<int> a;
    std::vector<int> b;
    gm1256_H_5836A0() { f = 1.0f; }
};
struct gm1256_C5836A0 : gm1256_RC_5836A0
{
    gm1256_S8_5836A0 s8;
    gm1256_H_5836A0 h18;
    std::vector<int> v34;
    gm1256_C5836A0();
    virtual void r0();
};
#pragma code_seg(".text$005836A0")
gm1256_C5836A0::gm1256_C5836A0()
{
}
#pragma code_seg()
