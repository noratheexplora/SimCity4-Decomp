//@@block 007D0CC0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
struct ICRM7D { virtual void i0(); };
class cRZUnknown7D { public: cRZUnknown7D(); virtual ~cRZUnknown7D(); int rc; };
struct TF7D { TF7D(); int d; };
struct VS7D : std::vector<cRZString> { void resize(unsigned n); };
struct VF7D : std::vector<float> { void resize(unsigned n, const float& x); };
struct I7D { int v; I7D() : v(0) {} };
struct cSC4ConfigRuleManager7D : ICRM7D, cRZUnknown7D {
    I7D m0c, m10, m14, m18, m1c, m20, m24;
    VS7D v28;
    VF7D v34;
    I7D m40;
    cRZString s44, s58;
    TF7D t6c;
    cSC4ConfigRuleManager7D();
    virtual ~cSC4ConfigRuleManager7D();
    void i0();
};
#pragma code_seg(".text$007D0CC0")
cSC4ConfigRuleManager7D::cSC4ConfigRuleManager7D()
{
    v28.resize(0x10);
    v34.resize(0xb, 0.0f);
}
#pragma code_seg()

