// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw_004E1C20 { T v; W_prmw_004E1C20() {} W_prmw_004E1C20(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004E1C20 &operator=(T x) { v = x; return *this; } };
struct cSC4AudioAEMSEventSystem_00a93200_VT_004E1C20 {        // vtable 00a93200, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004E1C20(int, int);   // +0x0
    virtual int slot1_004E1C20();   // +0x4
    virtual int slot2_004E1C20();   // +0x8
    virtual int slot3_004E1C20(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AudioAEMSEventSystem_00a93218_VT_004E1C20 {        // vtable 00a93218, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_004E1C20(int, int);   // +0x0
    virtual int slot1_004E1C20();   // +0x4
    virtual int slot2_004E1C20();   // +0x8
    virtual int GetParameterCount_004E1C20();   // +0xc
    virtual int SetCountry_004E1C20(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_004E1C20();   // +0x18
    virtual int SetServiceRunning_004E1C20(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int SetVolumeNoLock_004E1C20(int);   // +0x28
    virtual int SetVolumeNoLock_11_004E1C20(int);   // +0x2c
    virtual int SetSegmentID_004E1C20();   // +0x30
};
struct cSC4AudioAEMSEventSystem_00a9325c_VT_004E1C20 {        // vtable 00a9325c, 10 slots (OpenSC4 ABI tables)
    virtual int slot0_004E1C20(int, int);   // +0x0
    virtual int slot1_004E1C20();   // +0x4
    virtual int slot2_004E1C20();   // +0x8
    virtual int LoadSoundBank_004E1C20(int, int);   // +0xc
    virtual int UnloadSoundBank_004E1C20(int, int);   // +0x10
    virtual int StartSound_004E1C20(int);   // +0x14
    virtual int EndSound_004E1C20(int);   // +0x18
    virtual int SetParamVelocity_004E1C20(int);   // +0x1c
    virtual int SetParamThrottle_004E1C20(int);   // +0x20
    virtual int SetParamWobble_004E1C20(int);   // +0x24
};
struct cSC4AudioAEMSEventSystem_00a93284_VT_004E1C20 {        // vtable 00a93284, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoEvent_004E1C20(int);   // +0xc
};
// ---- end generated types ----
//@@block 004E1C20
//@@block 004E1C20
#include <vector>
#include <list>
struct E4_4E1C20_004E1C20 { int v; };
struct RC2_4E1C20_004E1C20 { int d[4]; RC2_4E1C20_004E1C20(); };
struct IA_4E1C20_004E1C20 { virtual void a0_004E1C20() = 0; };
struct IB_4E1C20_004E1C20 { virtual void b0_004E1C20() = 0; };
struct IC_4E1C20_004E1C20 { virtual void c0_004E1C20() = 0; };
struct SvA_4E1C20_004E1C20 { virtual void s0_004E1C20() = 0; };
struct SvB_4E1C20_004E1C20 { virtual void t0_004E1C20() = 0; };
struct cRZSystemService_004E1C20 : SvA_4E1C20_004E1C20, SvB_4E1C20_004E1C20 {
    W_prmw_004E1C20<unsigned> serviceId; int servicePriority; int tickPriority; W_prmw_004E1C20<bool> running; int pad;
    cRZSystemService_004E1C20(unsigned id, int prio);
};
struct Audio_4E1C20_004E1C20 : IA_4E1C20_004E1C20, IB_4E1C20_004E1C20, IC_4E1C20_004E1C20, cRZSystemService_004E1C20 {
    std::vector<E4_4E1C20_004E1C20 *> v28; int f34, f38, f3c_004E1C20; char p40[0xd0];
    struct G__004E1C20 { float a, b; int c; __forceinline G__004E1C20() : a(1.0f), b(1.0f), c(0x25) {} } f110; RC2_4E1C20_004E1C20 curve;
    int f12c_004E1C20, f130_004E1C20, f134_004E1C20; std::list<int> f138; float f13c_004E1C20, f140; std::vector<int> f144;
    Audio_4E1C20_004E1C20();
    virtual void a0_004E1C20(); virtual void b0_004E1C20(); virtual void c0_004E1C20(); virtual void s0_004E1C20(); virtual void t0_004E1C20();
};
#pragma code_seg(".text$004E1C20")
Audio_4E1C20_004E1C20::Audio_4E1C20_004E1C20() : cRZSystemService_004E1C20(0xac1fae31, 0x80000000), f34(0), f38(0), f3c_004E1C20(0), f12c_004E1C20(0), f130_004E1C20(0), f134_004E1C20(0), f13c_004E1C20(1.0f), f140(1.0f)
{

    v28 = std::vector<E4_4E1C20_004E1C20 *>(21);
}
#pragma code_seg()


