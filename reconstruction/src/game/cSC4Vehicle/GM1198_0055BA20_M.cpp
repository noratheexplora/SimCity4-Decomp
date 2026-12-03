// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Vehicle_00a9d380_VT {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Vehicle_00a9d3e4_VT {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 0055BA20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct cSC4Vehicle {
    V16 V4 V4 V4 V1 V1 V1 virtual bool s7c(int);
    V64 V16 V16 virtual void s200();
    V16 V16 V4 V4 V4 V1 V1 V1 virtual void s2c0(int, int);
    V4 V4 V4 V1 V1 virtual void s2fc(float);
    char pad[0x250]; float v254;
    bool TA_DoAnimationTick(int, float);
    bool DoAnimationTick(int n, float dt);
};
#pragma code_seg(".text$0055BA20")
bool cSC4Vehicle::DoAnimationTick(int n, float dt)
{
    if (s7c(0x80000)) s2fc(dt);
    bool r = TA_DoAnimationTick(n, dt);
    if (!((float)fabs(v254) < 0.0001f)) {
        if (v254 < 0.0f) {
            v254 = dt * 0.001f + v254;
            if (v254 >= 0.0f) {
                v254 = 0.0f;
                s2c0(0, 0);
            }
        } else {
            v254 = v254 - dt * 0.001f;
            if (v254 <= 0.0f) {
                v254 = 0.0f;
                s2c0(1, 0);
            }
        }
    }
    s200();
    return r;
}
#pragma code_seg()









