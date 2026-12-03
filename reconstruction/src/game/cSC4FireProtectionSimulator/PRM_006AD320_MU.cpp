//@@block 006AD320
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FireProtectionSimulator_00ab10d0_VT_006AD320 {        // vtable 00ab10d0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD320(int, int);   // +0x0
    virtual int slot1_006AD320();   // +0x4
    virtual int slot2_006AD320();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FireProtectionSimulator_00ab10e8_VT_006AD320 {        // vtable 00ab10e8, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD320(int, int);   // +0x0
    virtual int slot1_006AD320();   // +0x4
    virtual int slot2_006AD320();   // +0x8
    virtual int CanHandleDispatchType_006AD320(int);   // +0xc
    virtual int CanDispatch_006AD320(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006AD320();   // +0x14
    virtual int GetStations_006AD320(int);   // +0x18
    virtual int GetDispatchesAtStation_006AD320(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006AD320(int, int, int);   // +0x20
    virtual int DispatchFromStation_006AD320(int, int);   // +0x24
    virtual int slot10_006AD320(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006AD320(int, int, int, int, int);   // +0x2c
};
struct cSC4FireProtectionSimulator_00ab1160_VT_006AD320 {        // vtable 00ab1160, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006AD320();   // +0x14
    virtual int GetGDriver_006AD320();   // +0x18
    virtual int IsFireStation_006AD320();   // +0x1c
    virtual int GetStationFunding_006AD320(int, int, int);   // +0x20
    virtual int SetStationFunding_006AD320(int, int);   // +0x24
    virtual int GetStationEfficiency_006AD320(int, int);   // +0x28
    virtual int IsOnStrike_006AD320();   // +0x2c
    virtual int GetChanceOfStrike_006AD320(int);   // +0x30
    virtual int BeginStrike_006AD320(int);   // +0x34
    virtual int EndStrike_006AD320();   // +0x38
    virtual int GetEventID_006AD320();   // +0x3c
    virtual int GetStrikeLength_006AD320();   // +0x40
    virtual int GetStrikingStations_006AD320(int);   // +0x44
    virtual int IsBuildingOnStrike_006AD320(int);   // +0x48
    virtual int GetAverageCoverage_006AD320();   // +0x4c
    virtual int GetPercentCoverage_006AD320();   // +0x50
    virtual int GetOccupantCoverage_006AD320(int, int, int, int);   // +0x54
    virtual int GetFireStations_006AD320(int);   // +0x58
    virtual int GetFireStationCount_006AD320();   // +0x5c
    virtual int GetStationDispatchRadius_006AD320(int);   // +0x60
    virtual int GetTotalDispatchCount_006AD320();   // +0x64
};
struct cIGZMessageTarget2_Fire__VT_006AD320 {        // interface of cSC4FireProtectionSimulator, 18 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD320(int, int);   // +0x0
    virtual int slot1_006AD320();   // +0x4
    virtual int slot2_006AD320();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4_006AD320(int);   // +0x10
    virtual int slot5_006AD320(int);   // +0x14
    virtual int DoMonthlySimulation_006AD320();   // +0x18
    virtual int DoOccupantInserted_006AD320(int);   // +0x1c
    virtual int DoOccupantRemoved_006AD320(int);   // +0x20
    virtual int DoOccupantChanged_006AD320(int);   // +0x24
    virtual int ProtectionSetStationAvailabilityFlags_006AD320(int, int);   // +0x28
    virtual int slot11_006AD320(int, int);   // +0x2c
    virtual int ProtectionGetDispatchEffect_006AD320(int, int);   // +0x30
    virtual int Release();   // +0x34
    virtual int ProtectionGetStationEffect_006AD320(int, int);   // +0x38
    virtual int ProtectionSetStationBaseCallNumber_006AD320(int, int);   // +0x3c
    virtual int slot16_006AD320(int, int, int);   // +0x40
    virtual int ProtectionEndOfCycle_006AD320();   // +0x44
};
struct cIGZSerializable_Fire__VT_006AD320 {        // interface of cSC4FireProtectionSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD320(int, int);   // +0x0
    virtual int slot1_006AD320();   // +0x4
    virtual int slot2_006AD320();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4DispatchSource_Fire__VT_006AD320 {        // interface of cSC4FireProtectionSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD320(int, int);   // +0x0
    virtual int slot1_006AD320();   // +0x4
    virtual int slot2_006AD320();   // +0x8
    virtual int CanHandleDispatchType_006AD320(int);   // +0xc
    virtual int CanDispatch_006AD320(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006AD320();   // +0x14
    virtual int GetStations_006AD320(int);   // +0x18
    virtual int GetDispatchesAtStation_006AD320(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006AD320(int, int, int);   // +0x20
    virtual int DispatchFromStation_006AD320(int, int);   // +0x24
    virtual int slot10_006AD320(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006AD320(int, int, int, int, int);   // +0x2c
};
struct cISC4FireProtectionSimulator_VT_006AD320 {        // interface of cSC4FireProtectionSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006AD320();   // +0x14
    virtual int GetGDriver_006AD320();   // +0x18
    virtual int IsFireStation_006AD320();   // +0x1c
    virtual int GetStationFunding_006AD320(int, int, int);   // +0x20
    virtual int SetStationFunding_006AD320(int, int);   // +0x24
    virtual int GetStationEfficiency_006AD320(int, int);   // +0x28
    virtual int IsOnStrike_006AD320();   // +0x2c
    virtual int GetChanceOfStrike_006AD320(int);   // +0x30
    virtual int BeginStrike_006AD320(int);   // +0x34
    virtual int EndStrike_006AD320();   // +0x38
    virtual int GetEventID_006AD320();   // +0x3c
    virtual int GetStrikeLength_006AD320();   // +0x40
    virtual int GetStrikingStations_006AD320(int);   // +0x44
    virtual int IsBuildingOnStrike_006AD320(int);   // +0x48
    virtual int GetAverageCoverage_006AD320();   // +0x4c
    virtual int GetPercentCoverage_006AD320();   // +0x50
    virtual int GetOccupantCoverage_006AD320(int, int, int, int);   // +0x54
    virtual int GetFireStations_006AD320(int);   // +0x58
    virtual int GetFireStationCount_006AD320();   // +0x5c
    virtual int GetStationDispatchRadius_006AD320(int);   // +0x60
    virtual int GetTotalDispatchCount_006AD320();   // +0x64
};
// ---- end generated types ----
#define D4_006AD320(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
struct A_006AD320_006AD320 { D4_006AD320(a) D4_006AD320(b) D4_006AD320(c) virtual void M12(unsigned id, int v); };
struct B_006AD320_006AD320 { D4_006AD320(a) D4_006AD320(b) D4_006AD320(c) D4_006AD320(d) virtual void e0_006AD320(); virtual void e1_006AD320(); virtual void e2_006AD320(); virtual float *G(); };
struct Itf_006AD320_006AD320 { virtual bool QI(unsigned id, void **out); virtual void v1_006AD320(); virtual void Release(); };
struct O_006AD320_006AD320 {
    virtual void s0_006AD320(); virtual void AddRef(); virtual void Release(); virtual void s3_006AD320(); virtual void s4_006AD320();
    virtual void M5(unsigned v);
    D4_006AD320(a) virtual void b0_006AD320(); virtual void b1_006AD320();
    virtual void M12(void *o);
    D4_006AD320(c) D4_006AD320(d) D4_006AD320(e) D4_006AD320(f) D4_006AD320(g)
    virtual void M33(void *o);
};
struct R_006AD320_006AD320 { D4_006AD320(a) virtual void M4(O_006AD320_006AD320 *o, int x); };
struct M_006AD320_006AD320 { O_006AD320_006AD320 *FUN_009134d6(); };
void *__cdecl FUN_009133da_006AD320(unsigned n);
extern A_006AD320_006AD320 *DAT_00b43dc0_006AD320;
extern B_006AD320_006AD320 *DAT_00b43d98_006AD320;
extern float DAT_00a80aa0_006AD320;
extern float DAT_00a84d2c_006AD320;
struct C_006AD320_006AD320 {
    char pad[0x68]; R_006AD320_006AD320 *r; char pad2[0x90 - 0x6c]; volatile float f90, f94;
    void F();
};
#pragma code_seg(".text$006AD320")
void C_006AD320_006AD320::F()
{
    A_006AD320_006AD320 *a = DAT_00b43dc0_006AD320;
    a->M12(0x2a11d203, (int)(f94 * 1.0e+02f));
    a->M12(0x2a11d204, (int)f90);
    B_006AD320_006AD320 * c_213 = DAT_00b43d98_006AD320;
    float t = f94 * 1.0e+02f;
    a->M12(0xaaad4d87, (int)((1.0e+02f * *c_213->G() + t) * 0.5f));
    Itf_006AD320_006AD320 *loc = 0;
    ((Itf_006AD320_006AD320 *)((char *)this - 8))->QI(1, (void **)&loc);
    void *m = FUN_009133da_006AD320(0x2c);
    O_006AD320_006AD320 *o = m ? ((M_006AD320_006AD320 *)m)->FUN_009134d6() : 0;
    o->AddRef();
    o->M5(0x68f54ce0);
    o->M12(loc);
    o->M33(loc);
    r->M4(o, 0);
    o->Release();
    if (loc)
    {
        loc->Release();
    }
}
#pragma code_seg()
