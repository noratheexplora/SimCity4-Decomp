// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSCPropertyHolder_VT_005FEDA0 {        // vtable 00aa6cd8, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_005FEDA0(int);   // +0xc
    virtual int GetPropertyList_005FEDA0(int);   // +0x10
    virtual int GetProperty_005FEDA0(int, int, int);   // +0x14
    virtual int GetProperty_6_005FEDA0(int, int, int);   // +0x18
    virtual int GetProperty_7_005FEDA0(int, int);   // +0x1c
    virtual int GetProperty_8_005FEDA0(int, int);   // +0x20
    virtual int GetProperty_9_005FEDA0(int);   // +0x24
    virtual int AddProperty_005FEDA0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005FEDA0(int, int, int);   // +0x2c
    virtual int AddProperty_12_005FEDA0(int, int, int);   // +0x30
    virtual int AddProperty_13_005FEDA0(int, int, int);   // +0x34
    virtual int AddProperty_14_005FEDA0(int, int, int);   // +0x38
    virtual int AddProperty_15_005FEDA0(int, int);   // +0x3c
    virtual int CopyAddProperty_005FEDA0(int, int);   // +0x40
    virtual int RemoveProperty_005FEDA0(int, int);   // +0x44
    virtual int RemoveAllProperties_005FEDA0(int);   // +0x48
    virtual int EnumProperties_005FEDA0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005FEDA0(int, int);   // +0x50
    virtual int CompactProperties_005FEDA0();   // +0x54
    virtual int slot22_005FEDA0(int);   // +0x58
    virtual int Write(int);   // +0x5c
    virtual int Read(int);   // +0x60
};
struct cISCPropertyHolder_VT_005FEDA0 {        // interface of cSCPropertyHolder, 22 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_005FEDA0(int);   // +0xc
    virtual int GetPropertyList_005FEDA0(int);   // +0x10
    virtual int GetProperty_005FEDA0(int, int, int);   // +0x14
    virtual int GetProperty_6_005FEDA0(int, int, int);   // +0x18
    virtual int GetProperty_7_005FEDA0(int, int);   // +0x1c
    virtual int GetProperty_8_005FEDA0(int, int);   // +0x20
    virtual int GetProperty_9_005FEDA0(int);   // +0x24
    virtual int AddProperty_005FEDA0(int, int, int, int);   // +0x28
    virtual int AddProperty_11_005FEDA0(int, int, int);   // +0x2c
    virtual int AddProperty_12_005FEDA0(int, int, int);   // +0x30
    virtual int AddProperty_13_005FEDA0(int, int, int);   // +0x34
    virtual int AddProperty_14_005FEDA0(int, int, int);   // +0x38
    virtual int AddProperty_15_005FEDA0(int, int);   // +0x3c
    virtual int CopyAddProperty_005FEDA0(int, int);   // +0x40
    virtual int RemoveProperty_005FEDA0(int, int);   // +0x44
    virtual int RemoveAllProperties_005FEDA0(int);   // +0x48
    virtual int EnumProperties_005FEDA0(int, int, int);   // +0x4c
    virtual int EnumProperties_20_005FEDA0(int, int);   // +0x50
    virtual int CompactProperties_005FEDA0();   // +0x54
};
// ---- end generated types ----
//@@block 005FEDA0
typedef unsigned int uint; typedef unsigned int undefined4;
uint FUN_005fe940_005FEDA0(...);
struct PH_5FE_005FEDA0 { virtual void a0_005FEDA0() = 0; virtual void a1_005FEDA0() = 0; virtual void a2() = 0; virtual void a3_005FEDA0() = 0; virtual void a4_005FEDA0() = 0; virtual void a5_005FEDA0() = 0; virtual void a6_005FEDA0() = 0; virtual void a7_005FEDA0() = 0; virtual void a8() = 0; virtual int Get(int id) = 0; };
struct Par_5FE_005FEDA0 { virtual void a0_005FEDA0() = 0; virtual void a1_005FEDA0() = 0; virtual void a2() = 0; virtual void a3_005FEDA0() = 0; virtual void a4_005FEDA0() = 0; virtual void a5_005FEDA0() = 0; virtual void a6_005FEDA0() = 0; virtual PH_5FE_005FEDA0 *Holder() = 0; };
struct K1330_5FEDA0_005FEDA0 { unsigned k; int z; };
unsigned *__cdecl LB1330_5FE940_005FEDA0(unsigned *first, unsigned *last, K1330_5FEDA0_005FEDA0 *v, unsigned a, int c);
struct H1330_5FEDA0_005FEDA0 {
    char pad[8];
    unsigned *b, *e;
    char pad2[8];
    Par_5FE_005FEDA0 *par;
    int Get(unsigned a);
};
#pragma code_seg(".text$005FEDA0")
int H1330_5FEDA0_005FEDA0::Get(unsigned a)
{
    K1330_5FEDA0_005FEDA0 kk;
    unsigned *e2 = e;
    kk.z = 0;
    kk.k = a;
    unsigned *it = LB1330_5FE940_005FEDA0(b, e2, &kk, (unsigned)(*(unsigned * volatile*)&a), 0);
    int r;
    if (it != e2 && *it == a) r = (int)it[1]; else r = 0;
    if (r == 0) {
        Par_5FE_005FEDA0 *p = par;
        if (p != 0) return p->Holder()->Get(a);
        return r;
    }
    return r;
}
#pragma code_seg()

