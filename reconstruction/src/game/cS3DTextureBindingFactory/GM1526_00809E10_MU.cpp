// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cS3DTextureBindingFactory_00abd86c_VT_00809E10 {        // vtable 00abd86c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00809E10(int, int);   // +0x0
    virtual int slot1_00809E10();   // +0x4
    virtual int slot2_00809E10();   // +0x8
    virtual int slot3_00809E10(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cS3DTextureBindingFactory_00abd884_VT_00809E10 {        // vtable 00abd884, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_00809E10(int, int);   // +0x0
    virtual int slot1_00809E10();   // +0x4
    virtual int slot2_00809E10();   // +0x8
    virtual int GetParameterCount_00809E10();   // +0xc
    virtual int SetCountry_00809E10(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_00809E10();   // +0x18
    virtual int SetServiceRunning_00809E10(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int SetVolumeNoLock_00809E10(int);   // +0x28
    virtual int SetVolumeNoLock_11_00809E10(int);   // +0x2c
    virtual int SetSegmentID_00809E10();   // +0x30
};
struct cS3DTextureBindingFactory_00abd8c8_VT_00809E10 {        // vtable 00abd8c8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int SetGDriver_00809E10(int);   // +0xc
    virtual int GetBinding_00809E10(int, int);   // +0x10
    virtual int GetBinding_5_00809E10(int, int);   // +0x14
    virtual int GetBinding_6_00809E10(int, int);   // +0x18
    virtual int SetBindingImageData_00809E10(int, int);   // +0x1c
    virtual int GetBindingInfo_00809E10(int, int);   // +0x20
    virtual int SetLodOffset_00809E10(int);   // +0x24
    virtual int SetTrafficDensity_00809E10(int);   // +0x28
    virtual int GetResGroup_00809E10();   // +0x2c
    virtual int SetResGroup_00809E10(int);   // +0x30
    virtual int GetLastAccess_00809E10();   // +0x34
    virtual int SetFreePoolMax_00809E10(int);   // +0x38
    virtual int FlushFreePool_00809E10();   // +0x3c
    virtual int FlushAll_00809E10();   // +0x40
    virtual int GetStatsString_00809E10(int);   // +0x44
    virtual int FreeBinding_00809E10(int);   // +0x48
};
// ---- end generated types ----
//@@block 00809E10
#include <hash_map>
struct Obj19_00809E10 { int p0, p4, p8; int f0c; int f10; int p14; int f18; int f1c; int f20; int p24; char b28, b29, b2a, b2b, b2c; };
struct Out19_00809E10 { int a, b, c, d, e; char f, g, h, i, j; };
struct Hash19_00809E10 { size_t operator()(unsigned long k) const { return k >> 2; } };
typedef std::hash_map<unsigned long, Obj19_00809E10*, Hash19_00809E10> HT19_00809E10;
struct Self19_00809E10 { char pad[0x28]; HT19_00809E10 ht; void Get(unsigned long k, Out19_00809E10* o); };
#pragma code_seg(".text$00809E10")
void Self19_00809E10::Get(unsigned long k, Out19_00809E10* o)
{
    HT19_00809E10::const_iterator it = ht.find(k);
    HT19_00809E10::const_iterator e = ht.end();
    if (it != e) {
        Obj19_00809E10* v = (*it).second;
        o->a = v->f10;
        o->b = v->f0c;
        o->c = v->f18;
        o->d = v->f1c;
        o->e = v->f20;
        o->f = v->b28;
        o->g = v->b29;
        o->h = v->b2a;
        o->i = v->b2b;
        o->j = v->b2c;
    }
}
#pragma code_seg()








