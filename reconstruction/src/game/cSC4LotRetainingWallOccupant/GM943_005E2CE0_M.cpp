// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotRetainingWallOccupant_00aa2f78_VT {        // vtable 00aa2f78, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4LotRetainingWallOccupant_00aa2fdc_VT {        // vtable 00aa2fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZSerializable_LotRetainingWallOccupant__VT {        // interface of cSC4LotRetainingWallOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotRetainingWallOccupant_VT {        // interface of cSC4LotRetainingWallOccupant, 12 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int GetRetainingWallType();   // +0x2c
};
// ---- end generated types ----
//@@block 005E2CE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct RectC { int x0, y0, x1, y1; };
struct CellC { V4 V4 V4 virtual uint flags(); V16 V4 virtual int type(); };
struct GridC { V4 V1 V1 virtual CellC* get(int, int, int); V4 virtual char r2(int, uint, RectC*); virtual char r1(int, uint, RectC*); };
struct HgtC { V4 V4 V4 V1 V1 virtual float h(int, int); };
extern HgtC* DAT_00b43cf4;
extern GridC* DAT_00b43d08;
#pragma code_seg(".text$005E2CE0")
char FUN_005e2ce0(int a1, float a2, int a3, uint* a4, float* a5)
{
    *a5 = a2 + 0.1f;
    HgtC* hg = DAT_00b43cf4;
    GridC* g = DAT_00b43d08;
    char ret = 0;
    for (int i = 0; i < 4; i++, a4++) {
        uint mask = 1 << i;
        RectC r;
        *a4 = 0;
        uint flags = 0;
        *(uint*)&a2 = 0x80000000;
        if (g->r1(a3, mask, &r)) {
            int x, y;
            for (x = r.x0; x <= r.x1; x++) {
                for (y = r.y0; y <= r.y1; y++) {
                    CellC* c = g->get(x, y, 0);
                    if (c) {
                        if (!(c->flags() & 1)) *a4 = 1;
                        if (c->type() != 6) flags |= *(uint*)&a2;
                    } else {
                        *a4 = 1;
                    }
                    *(uint*)&a2 >>= 1;
                    if (*(uint*)&a2 == 0) *(uint*)&a2 = 0x80000000;
                }
            }
            if (*a4) {
                RectC q;
                *a4 = flags;
                g->r2(a3, mask, &q);
                for (x = q.x0; x <= q.x1; x++) {
                    for (y = q.y0; y <= q.y1; y++) {
                        ret = 1;
                        float h = hg->h(x, y);
                        if (*a5 < h) *a5 = h;
                        a2 = h + 12582912.0f;
                        *a4 += (*(int*)&a2 + 0xb4c00000) * y * x + 1;
                    }
                }
            }
        }
    }
    return ret;
}
#pragma code_seg()







