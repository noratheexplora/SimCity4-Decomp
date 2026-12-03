//@@block 005E2FC0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotRetainingWallOccupant_00aa2f78_VT_005E2FC0 {        // vtable 00aa2f78, 25 slots (OpenSC4 ABI tables)
    virtual int slot0_005E2FC0(int, int);   // +0x0
    virtual int slot1_005E2FC0();   // +0x4
    virtual int slot2_005E2FC0();   // +0x8
    virtual int HasProperty_005E2FC0(int);   // +0xc
    virtual int GetPropertyList_005E2FC0(int);   // +0x10
    virtual int GetProperty_005E2FC0(int, int, int);   // +0x14
    virtual int GetProperty_6_005E2FC0(int, int, int);   // +0x18
    virtual int GetProperty_7_005E2FC0(int, int);   // +0x1c
    virtual int GetProperty_8_005E2FC0(int, int);   // +0x20
    virtual int GetProperty_9_005E2FC0(int);   // +0x24
    virtual int AddProperty_005E2FC0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005E2FC0(int, int, int);   // +0x2c
    virtual int AddProperty_12_005E2FC0(int, int, int);   // +0x30
    virtual int AddProperty_13_005E2FC0(int, int, int);   // +0x34
    virtual int AddProperty_14_005E2FC0(int, int, int);   // +0x38
    virtual int AddProperty_15_005E2FC0(int, int);   // +0x3c
    virtual int CopyAddProperty_005E2FC0(int, int);   // +0x40
    virtual int RemoveProperty_005E2FC0(int, int);   // +0x44
    virtual int RemoveAllProperties_005E2FC0(int);   // +0x48
    virtual int EnumProperties_005E2FC0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005E2FC0(int, int);   // +0x50
    virtual int CompactProperties_005E2FC0();   // +0x54
    virtual int slot22_005E2FC0(int);   // +0x58
    virtual int slot23_005E2FC0(int);   // +0x5c
    virtual int slot24_005E2FC0(int);   // +0x60
};
struct cSC4LotRetainingWallOccupant_00aa2fdc_VT_005E2FC0 {        // vtable 00aa2fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005E2FC0(int, int);   // +0x0
    virtual int slot1_005E2FC0();   // +0x4
    virtual int slot2_005E2FC0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZSerializable_LotRetainingWallOccupant__VT_005E2FC0 {        // interface of cSC4LotRetainingWallOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005E2FC0(int, int);   // +0x0
    virtual int slot1_005E2FC0();   // +0x4
    virtual int slot2_005E2FC0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotRetainingWallOccupant_VT_005E2FC0 {        // interface of cSC4LotRetainingWallOccupant, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_005E2FC0();   // +0x0
    virtual int slot1_005E2FC0();   // +0x4
    virtual int slot2_005E2FC0();   // +0x8
    virtual int slot3_005E2FC0();   // +0xc
    virtual int slot4_005E2FC0();   // +0x10
    virtual int slot5_005E2FC0();   // +0x14
    virtual int slot6_005E2FC0();   // +0x18
    virtual int slot7_005E2FC0();   // +0x1c
    virtual int slot8_005E2FC0();   // +0x20
    virtual int slot9_005E2FC0();   // +0x24
    virtual int slot10_005E2FC0();   // +0x28
    virtual int GetRetainingWallType_005E2FC0();   // +0x2c
};
// ---- end generated types ----
struct O { virtual int s0_005E2FC0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4_005E2FC0(); virtual int s5_005E2FC0(); virtual int s6_005E2FC0(); virtual int s7_005E2FC0(); virtual int s8_005E2FC0(); virtual int s9_005E2FC0(); virtual int s10_005E2FC0(); virtual int s11_005E2FC0(); virtual int s12_005E2FC0(); virtual int s13_005E2FC0(); virtual int s14_005E2FC0(); virtual int s15_005E2FC0(); virtual int s16_005E2FC0(); virtual int s17_005E2FC0(); virtual int s18_005E2FC0(); virtual int s19_005E2FC0(); virtual int s20_005E2FC0(); virtual int s21_005E2FC0(); virtual int s22_005E2FC0(); virtual int s23_005E2FC0(); virtual int s24_005E2FC0(); virtual int s25_005E2FC0(); virtual int s26_005E2FC0(); virtual int s27_005E2FC0(); virtual int s28_005E2FC0(); virtual int s29_005E2FC0(); virtual int s30_005E2FC0(); };
struct U { virtual bool QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); virtual O* s3(); };
struct L { virtual int s0_005E2FC0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual void Enum(U** arr, unsigned* n); };
#pragma code_seg(".text$005E2FC0")
struct QR_2FC0_005E2FC0 { U *p; QR_2FC0_005E2FC0() : p(0) {} ~QR_2FC0_005E2FC0() { if (p) p->Release(); } };
inline U *Get_2FC0_005E2FC0(U *src) { QR_2FC0_005E2FC0 q; src->QI(0xa9e2831e, (void**)&q.p); U *c = q.p; if (c) c->AddRef(); return c; }
bool __cdecl FUN_005e2fc0_005E2FC0(L* p, int val, O** out)
{
    unsigned n = 16;
    U* arr[16];
    p->Enum(arr, &n);
    for (unsigned i = 0; i < n; i++)
    {
        U* c = Get_2FC0_005E2FC0(arr[i]);
        if (c)
        {
            O* o = c->s3();
            *out = o;
            if (*((char*)o + 0x78) == val)
            {
                o->s1();
                c->Release();
                return true;
            }
            c->Release();
        }
    }
    return false;
}
#pragma code_seg()


