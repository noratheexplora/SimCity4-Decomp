// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cS3DTextureBindingFactory_00abd86c_VT_0080A5B0 {        // vtable 00abd86c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0080A5B0(int, int);   // +0x0
    virtual int slot1_0080A5B0();   // +0x4
    virtual int slot2_0080A5B0();   // +0x8
    virtual int slot3_0080A5B0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cS3DTextureBindingFactory_00abd884_VT_0080A5B0 {        // vtable 00abd884, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_0080A5B0(int, int);   // +0x0
    virtual int slot1_0080A5B0();   // +0x4
    virtual int slot2_0080A5B0();   // +0x8
    virtual int GetParameterCount_0080A5B0();   // +0xc
    virtual int SetCountry_0080A5B0(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_0080A5B0();   // +0x18
    virtual int SetServiceRunning_0080A5B0(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int SetVolumeNoLock_0080A5B0(int);   // +0x28
    virtual int SetVolumeNoLock_11_0080A5B0(int);   // +0x2c
    virtual int SetSegmentID_0080A5B0();   // +0x30
};
struct cS3DTextureBindingFactory_00abd8c8_VT_0080A5B0 {        // vtable 00abd8c8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int SetGDriver_0080A5B0(int);   // +0xc
    virtual int GetBinding_0080A5B0(int, int);   // +0x10
    virtual int GetBinding_5_0080A5B0(int, int);   // +0x14
    virtual int GetBinding_6_0080A5B0(int, int);   // +0x18
    virtual int SetBindingImageData_0080A5B0(int, int);   // +0x1c
    virtual int GetBindingInfo_0080A5B0(int, int);   // +0x20
    virtual int SetLodOffset_0080A5B0(int);   // +0x24
    virtual int SetTrafficDensity_0080A5B0(int);   // +0x28
    virtual int GetResGroup_0080A5B0();   // +0x2c
    virtual int SetResGroup_0080A5B0(int);   // +0x30
    virtual int GetLastAccess_0080A5B0();   // +0x34
    virtual int SetFreePoolMax_0080A5B0(int);   // +0x38
    virtual int FlushFreePool_0080A5B0();   // +0x3c
    virtual int FlushAll_0080A5B0();   // +0x40
    virtual int GetStatsString_0080A5B0(int);   // +0x44
    virtual int FreeBinding_0080A5B0(int);   // +0x48
};
// ---- end generated types ----
//@@block 0080A5B0
void* Alloc_0090CF54_0080A5B0(unsigned n);
struct I0_80A_0080A5B0 { virtual void a0_0080A5B0(); };
struct I4_80A_0080A5B0 { virtual void b0_0080A5B0(); };
struct X_80A_0080A5B0 { virtual void c0_0080A5B0(); };
struct Y_80A_0080A5B0 { virtual void d0_0080A5B0(); };
struct RZSS_80A_0080A5B0 : X_80A_0080A5B0, Y_80A_0080A5B0 { int svc[5]; RZSS_80A_0080A5B0(unsigned id, int prio); };
struct B24_80A_0080A5B0 { virtual void e0_0080A5B0(); };
struct V_80A_0080A5B0 { int a, b, c; __forceinline V_80A_0080A5B0() : a(0), b(0), c(0) {} };
struct HM_80A_0080A5B0 { int f0; V_80A_0080A5B0 v; int d; void Init(unsigned n); __forceinline HM_80A_0080A5B0(unsigned n = 0x64) : d(0) { Init(n); } };
struct Nd_80A_0080A5B0 { Nd_80A_0080A5B0* next; Nd_80A_0080A5B0* prev; int v; };
struct L_80A_0080A5B0 { Nd_80A_0080A5B0* h; __forceinline L_80A_0080A5B0() { h = 0; Nd_80A_0080A5B0* n = (Nd_80A_0080A5B0*)Alloc_0090CF54_0080A5B0(0xc); n->next = n; n->prev = n; h = n; } };
struct S_80A_0080A5B0 : I0_80A_0080A5B0, I4_80A_0080A5B0, RZSS_80A_0080A5B0, B24_80A_0080A5B0 {
    HM_80A_0080A5B0 h1; HM_80A_0080A5B0 h2; L_80A_0080A5B0 lst;
    int f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80;
    S_80A_0080A5B0();
    virtual void a0_0080A5B0(); virtual void b0_0080A5B0(); virtual void c0_0080A5B0(); virtual void d0_0080A5B0(); virtual void e0_0080A5B0();
};
#pragma code_seg(".text$0080A5B0")
S_80A_0080A5B0::S_80A_0080A5B0() : RZSS_80A_0080A5B0(0x1ac0e11a, 0x130ee8)
{
    f54 = 0; f58 = 0; f5c = 0; f60 = 0;
    f6c = 0; f74 = 0; f78 = 0; f7c = 0; f80 = 0;
    f64 = 0x1e8480;
    f68 = 0x20;
    f70 = 0x1abe787d;
}
#pragma code_seg()





