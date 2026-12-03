//@@block 005E1400
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotRetainingWallModel_VT_005E1400 {        // vtable 00aa2ea8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_005E1400();   // +0xc
    virtual int slot4_005E1400(int);   // +0x10
    virtual int slot5_005E1400();   // +0x14
    virtual int slot6_005E1400(int);   // +0x18
    virtual int slot7_005E1400();   // +0x1c
    virtual int slot8_005E1400(int);   // +0x20
    virtual int slot9_005E1400(int);   // +0x24
    virtual int slot10_005E1400(int);   // +0x28
    virtual int slot11_005E1400(int);   // +0x2c
    virtual int slot12_005E1400(int, int);   // +0x30
    virtual int slot13_005E1400();   // +0x34
    virtual int slot14_005E1400(int);   // +0x38
    virtual int slot15_005E1400(int);   // +0x3c
    virtual int slot16_005E1400(int);   // +0x40
    virtual int slot17_005E1400(int);   // +0x44
    virtual int slot18_005E1400();   // +0x48
};
// ---- end generated types ----
#include <math.h>
#pragma intrinsic(fabs)
extern const float DAT_00aa2e6c_005E1400;
struct V3_005E1400_005E1400 {
    float x, y, z;
    __forceinline bool Near(const V3_005E1400_005E1400& o) const {
        return fabs(x - o.x) < DAT_00aa2e6c_005E1400 && fabs(y - o.y) < DAT_00aa2e6c_005E1400 && fabs(z - o.z) < DAT_00aa2e6c_005E1400;
    }
};
struct G230_005E1400_005E1400 {
    V3_005E1400_005E1400 a, d;
    int Diff(const G230_005E1400_005E1400& r) const;
};
#pragma code_seg(".text$005E1400")
int G230_005E1400_005E1400::Diff(const G230_005E1400_005E1400& r) const {
    if (d.Near(r.d) && a.Near(r.a)) return 0;
    return 1;
}
#pragma code_seg()










