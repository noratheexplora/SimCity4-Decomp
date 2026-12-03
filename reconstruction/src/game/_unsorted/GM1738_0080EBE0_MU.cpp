//@@block 0080EBE0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4OrdinanceTrashPresort_VT_0080EBE0 {        // vtable 00abee08, 32 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCurrentMonthlyIncome_0080EBE0();   // +0x14
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0080EBE0();   // +0x18
    virtual int GetName_0080EBE0();   // +0x1c
    virtual int GetTextMessage_0080EBE0();   // +0x20
    virtual int GetLastAccess_0080EBE0();   // +0x24
    virtual int GetChanceAvailability_0080EBE0();   // +0x28
    virtual int GetEnactmentIncome_0080EBE0();   // +0x2c
    virtual int GetRetracmentIncome_0080EBE0();   // +0x30
    virtual int GetCurrentMonthlyIncome_13_0080EBE0();   // +0x34
    virtual int GetMonthlyIncomeFactor_0080EBE0();   // +0x38
    virtual int GetCameraControl_0080EBE0();   // +0x3c
    virtual int AsIGZPersistDBSegment_0080EBE0();   // +0x40
    virtual int IsAvailable_0080EBE0();   // +0x44
    virtual int IsOn_0080EBE0();   // +0x48
    virtual int IsEnabled();   // +0x4c
    virtual int GetMonthlyAdjustedIncome_0080EBE0();   // +0x50
    virtual int CheckConditions_0080EBE0();   // +0x54
    virtual int IsIncomeOrdinance_0080EBE0();   // +0x58
    virtual int Simulate_0080EBE0();   // +0x5c
    virtual int SetAvailable_0080EBE0(int);   // +0x60
    virtual int SetOn_0080EBE0(int);   // +0x64
    virtual int SetEnabled_0080EBE0(int);   // +0x68
    virtual int ForceAvailable_0080EBE0(int);   // +0x6c
    virtual int ForceOn_0080EBE0(int);   // +0x70
    virtual int ForceMonthlyAdjustedIncome_0080EBE0(int, int);   // +0x74
    virtual int slot30_0080EBE0(int);   // +0x78
    virtual int FromData_0080EBE0(int);   // +0x7c
};
// ---- end generated types ----
struct G170A_Ev_0080EBE0 { virtual void a0_0080EBE0(); virtual void b0_0080EBE0(); virtual void b1_0080EBE0(); virtual void b2_0080EBE0(); virtual void b3_0080EBE0(); virtual void b4_0080EBE0(); virtual void b5_0080EBE0(); virtual void b6_0080EBE0(); virtual void b7_0080EBE0(); virtual void b8_0080EBE0(); virtual void b9_0080EBE0(); virtual void b10_0080EBE0(); virtual void b11_0080EBE0(); virtual void b12_0080EBE0(); virtual void b13_0080EBE0(); virtual long long Get(); };
struct G170A_Svc_0080EBE0 { virtual void a0_0080EBE0(); virtual void AddRef(); virtual void Release(); virtual void b0_0080EBE0(); virtual void b1_0080EBE0(); virtual void b2_0080EBE0(); virtual void b3_0080EBE0(); virtual void b4_0080EBE0(); virtual void b5_0080EBE0(); virtual void b6_0080EBE0(); virtual void b7_0080EBE0(); virtual void b8_0080EBE0(); virtual void b9_0080EBE0(); virtual void b10_0080EBE0(); virtual void b11_0080EBE0(); virtual void b12_0080EBE0(); virtual void b13_0080EBE0(); virtual void b14_0080EBE0(); virtual void b15_0080EBE0(); virtual void b16_0080EBE0(); virtual void b17_0080EBE0(); virtual void b18_0080EBE0(); virtual void b19_0080EBE0(); virtual void b20_0080EBE0(); virtual void b21_0080EBE0(); virtual void b22_0080EBE0(); virtual void b23_0080EBE0(); virtual void b24_0080EBE0(); virtual G170A_Ev_0080EBE0 *QI(unsigned id); };
extern G170A_Svc_0080EBE0 *DAT_00b43d64_0080EBE0;
#include "cRZAutoRefCount.h"
struct G170A_Obj_0080EBE0 {
  char pad[0x80]; long long base; float rate; char pad2[0x18]; cRZAutoRefCount<G170A_Svc_0080EBE0> svc;
  long long F0080EBE0();
};
#pragma code_seg(".text$0080EBE0")
long long G170A_Obj_0080EBE0::F0080EBE0()
{
    if (!svc) svc = DAT_00b43d64_0080EBE0;
    if (!svc) return base;
    G170A_Ev_0080EBE0 *e = svc->QI(0x6a42a8f5);
    float d;
    if (e) d = (double)e->Get() * rate; else d = 0.0f;
    return (long long)d + base;
}
#pragma code_seg()
