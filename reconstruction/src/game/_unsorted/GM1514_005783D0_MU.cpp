// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterLayer_00a9e390_VT_005783D0 {        // vtable 00a9e390, 19 slots (OpenSC4 ABI tables)
    virtual int slot0_005783D0(int, int);   // +0x0
    virtual int slot1_005783D0();   // +0x4
    virtual int slot2_005783D0();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int EnableDisasters_005783D0(int);   // +0x14
    virtual int DisastersEnabled_005783D0();   // +0x18
    virtual int GetDisasterManager_005783D0(int);   // +0x1c
    virtual int DisasterHasBegun_005783D0(int);   // +0x20
    virtual int DisasterHasEnded_005783D0();   // +0x24
    virtual int IsADisasterOngoing_005783D0();   // +0x28
    virtual int GoToNextDisaster_005783D0();   // +0x2c
    virtual int GetMostRecentDisasterLocation_005783D0(int, int, int);   // +0x30
    virtual int RegisterDisasterLocation_005783D0(int, int, int, int, int, int);   // +0x34
    virtual int UnregisterDisasterLocations_005783D0(int);   // +0x38
    virtual int UnregisterDisasterLocationByOccupant_005783D0(int, int);   // +0x3c
    virtual int GetDisasterLocationCount_005783D0();   // +0x40
    virtual int GetDisasterLocationByIndex_005783D0(int, int, int, int);   // +0x44
    virtual int GetDisasterCost_005783D0();   // +0x48
};
struct cSC4DisasterLayer_00a9e3dc_VT_005783D0 {        // vtable 00a9e3dc, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_005783D0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cISC4DisasterLayer_VT_005783D0 {        // interface of cSC4DisasterLayer, 19 slots (OpenSC4 ABI tables)
    virtual int slot0_005783D0(int, int);   // +0x0
    virtual int slot1_005783D0();   // +0x4
    virtual int slot2_005783D0();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int EnableDisasters_005783D0(int);   // +0x14
    virtual int DisastersEnabled_005783D0();   // +0x18
    virtual int GetDisasterManager_005783D0(int);   // +0x1c
    virtual int DisasterHasBegun_005783D0(int);   // +0x20
    virtual int DisasterHasEnded_005783D0();   // +0x24
    virtual int IsADisasterOngoing_005783D0();   // +0x28
    virtual int GoToNextDisaster_005783D0();   // +0x2c
    virtual int GetMostRecentDisasterLocation_005783D0(int, int, int);   // +0x30
    virtual int RegisterDisasterLocation_005783D0(int, int, int, int, int, int);   // +0x34
    virtual int UnregisterDisasterLocations_005783D0(int);   // +0x38
    virtual int UnregisterDisasterLocationByOccupant_005783D0(int, int);   // +0x3c
    virtual int GetDisasterLocationCount_005783D0();   // +0x40
    virtual int GetDisasterLocationByIndex_005783D0(int, int, int, int);   // +0x44
    virtual int GetDisasterCost_005783D0();   // +0x48
};
// ---- end generated types ----
//@@block 005783D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rc_5783D0_005783D0 { V1 virtual void AddRef(); };
struct E_5783D0_005783D0 {
    int a, b, c, d;
    Rc_5783D0_005783D0 *p;
    __forceinline E_5783D0_005783D0(int a_, int b_, int c_, Rc_5783D0_005783D0 *p_, int d_) : a(a_), b(b_), c(c_), d(d_), p(p_) { if (p) p->AddRef(); }
};
#include <vector>
struct G_5783D0_005783D0 { char p[0xf08]; char flag; };
extern G_5783D0_005783D0 *g_b43cd8_005783D0;
struct T_5783D0_005783D0 {
    V4 V4 V1 V1 V1 virtual void Notify();
    char p4[0xbc];
    int last;
    std::vector<E_5783D0_005783D0> v;
    bool Add(int a, int b, int c, Rc_5783D0_005783D0 *p, int d, bool f);
};
#pragma code_seg(".text$005783D0")
bool T_5783D0_005783D0::Add(int a, int b, int c, Rc_5783D0_005783D0 *p, int d, bool f)
{
    v.push_back(E_5783D0_005783D0(a, b, c, p, d));
    last = v.size() - 1;
    if (f && g_b43cd8_005783D0->flag)
        Notify();
    return true;
}
#pragma code_seg()







