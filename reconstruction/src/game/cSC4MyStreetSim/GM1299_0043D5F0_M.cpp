//@@block 0043D5F0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "cRZAutoRefCount.h"
struct G43D_MS0 { virtual void m0(); int f4; };
struct G43D_MS8 { virtual void m8(); };
struct G43D_MSc { virtual void mc(); };
struct G43D_MS10 { virtual void m10(); char pad[0xa4]; };
struct G43D_MSb8 { virtual void mb8(); char pad[0x70]; int f12c; char pad2[0x20]; int f150; char pad3[0x164]; };
struct G43D_MySim : G43D_MS0, G43D_MS8, G43D_MSc, G43D_MS10, G43D_MSb8 {
    G43D_MySim();
};
struct G43D_I2b8 { virtual void i0(); };
struct G43D_StreetSim : G43D_MySim, G43D_I2b8 {
    int f2bc;
    cRZAutoRefCount<cRZString> s;
    G43D_StreetSim();
    virtual void m0();
    virtual void m8();
    virtual void mc();
    virtual void m10();
    virtual void mb8();
    virtual void i0();
};
#pragma code_seg(".text$0043D5F0")
G43D_StreetSim::G43D_StreetSim()
{
    f12c = 0xbfa331e;
    f150 = -1;
    s = new cRZString;
}
#pragma code_seg()



