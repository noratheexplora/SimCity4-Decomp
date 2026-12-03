//@@block 00776F90
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "cRZRefCount.h"
#include <vector>
struct cIGZWin776_00776F90 { virtual void p0_00776F90(); };
struct Rect776_00776F90 { int a, b, c, d; };
struct cRZTimer776_00776F90 { cRZTimer776_00776F90(int); char d[0x18]; };
struct Z776_00776F90 { int v; Z776_00776F90() : v(0) {} };
struct cSC4ProgressScreen776_00776F90 : cIGZWin776_00776F90, cRZRefCount {
    Z776_00776F90 z0c, z10, z14, z18, z1c;
    std::vector<int> v20;
    cRZString s[3];
    char p68[0x10];
    Rect776_00776F90 r78_00776F90;
    Rect776_00776F90 r88_00776F90;
    int m98_00776F90;
    int p9c;
    cRZTimer776_00776F90 ta0_00776F90;
    bool b8_00776F90;
    bool b9_00776F90;
    cSC4ProgressScreen776_00776F90(const Rect776_00776F90& r, bool f);
    virtual void p0_00776F90();
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
#pragma code_seg(".text$00776F90")
cSC4ProgressScreen776_00776F90::cSC4ProgressScreen776_00776F90(const Rect776_00776F90& r, bool f)
    : r78_00776F90(r), r88_00776F90(r), m98_00776F90(0), ta0_00776F90(4), b8_00776F90(false), b9_00776F90(f)
{
    r88_00776F90.b = r.b + 0xc;
    r88_00776F90.d = r.b + 100;
}
#pragma code_seg()


