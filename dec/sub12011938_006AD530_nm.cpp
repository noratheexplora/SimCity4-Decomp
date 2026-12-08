// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FireProtectionSimulator_00ab10d0_VT {        // vtable 00ab10d0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FireProtectionSimulator_00ab10e8_VT {        // vtable 00ab10e8, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int CanHandleDispatchType(int);   // +0xc
    virtual int CanDispatch(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount();   // +0x14
    virtual int GetStations(int);   // +0x18
    virtual int GetDispatchesAtStation(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation(int, int, int);   // +0x20
    virtual int DispatchFromStation(int, int);   // +0x24
    virtual int slot10(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties(int, int, int, int, int);   // +0x2c
};
struct cSC4FireProtectionSimulator_00ab1160_VT {        // vtable 00ab1160, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid();   // +0x14
    virtual int GetGDriver();   // +0x18
    virtual int IsFireStation();   // +0x1c
    virtual int GetStationFunding(int, int, int);   // +0x20
    virtual int SetStationFunding(int, int);   // +0x24
    virtual int GetStationEfficiency(int, int);   // +0x28
    virtual int IsOnStrike();   // +0x2c
    virtual int GetChanceOfStrike(int);   // +0x30
    virtual int BeginStrike(int);   // +0x34
    virtual int EndStrike();   // +0x38
    virtual int GetEventID();   // +0x3c
    virtual int GetStrikeLength();   // +0x40
    virtual int GetStrikingStations(int);   // +0x44
    virtual int IsBuildingOnStrike(int);   // +0x48
    virtual int GetAverageCoverage();   // +0x4c
    virtual int GetPercentCoverage();   // +0x50
    virtual int GetOccupantCoverage(int, int, int, int);   // +0x54
    virtual int GetFireStations(int);   // +0x58
    virtual int GetFireStationCount();   // +0x5c
    virtual int GetStationDispatchRadius(int);   // +0x60
    virtual int GetTotalDispatchCount();   // +0x64
};
struct cIGZMessageTarget2_Fire__VT {        // interface of cSC4FireProtectionSimulator, 18 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int DoMonthlySimulation();   // +0x18
    virtual int DoOccupantInserted(int);   // +0x1c
    virtual int DoOccupantRemoved(int);   // +0x20
    virtual int DoOccupantChanged(int);   // +0x24
    virtual int ProtectionSetStationAvailabilityFlags(int, int);   // +0x28
    virtual int slot11(int, int);   // +0x2c
    virtual int ProtectionGetDispatchEffect(int, int);   // +0x30
    virtual int Release();   // +0x34
    virtual int ProtectionGetStationEffect(int, int);   // +0x38
    virtual int ProtectionSetStationBaseCallNumber(int, int);   // +0x3c
    virtual int slot16(int, int, int);   // +0x40
    virtual int ProtectionEndOfCycle();   // +0x44
};
struct cIGZSerializable_Fire__VT {        // interface of cSC4FireProtectionSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4DispatchSource_Fire__VT {        // interface of cSC4FireProtectionSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int CanHandleDispatchType(int);   // +0xc
    virtual int CanDispatch(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount();   // +0x14
    virtual int GetStations(int);   // +0x18
    virtual int GetDispatchesAtStation(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation(int, int, int);   // +0x20
    virtual int DispatchFromStation(int, int);   // +0x24
    virtual int slot10(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties(int, int, int, int, int);   // +0x2c
};
struct cISC4FireProtectionSimulator_VT {        // interface of cSC4FireProtectionSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid();   // +0x14
    virtual int GetGDriver();   // +0x18
    virtual int IsFireStation();   // +0x1c
    virtual int GetStationFunding(int, int, int);   // +0x20
    virtual int SetStationFunding(int, int);   // +0x24
    virtual int GetStationEfficiency(int, int);   // +0x28
    virtual int IsOnStrike();   // +0x2c
    virtual int GetChanceOfStrike(int);   // +0x30
    virtual int BeginStrike(int);   // +0x34
    virtual int EndStrike();   // +0x38
    virtual int GetEventID();   // +0x3c
    virtual int GetStrikeLength();   // +0x40
    virtual int GetStrikingStations(int);   // +0x44
    virtual int IsBuildingOnStrike(int);   // +0x48
    virtual int GetAverageCoverage();   // +0x4c
    virtual int GetPercentCoverage();   // +0x50
    virtual int GetOccupantCoverage(int, int, int, int);   // +0x54
    virtual int GetFireStations(int);   // +0x58
    virtual int GetFireStationCount();   // +0x5c
    virtual int GetStationDispatchRadius(int);   // +0x60
    virtual int GetTotalDispatchCount();   // +0x64
};
// ---- end generated types ----
//@@block 006AD530
struct G171_Info_006AD530 { int id; char d[0x18]; int flag; G171_Info_006AD530() : flag(0) {} };
struct G171_A_006AD530 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual int V6(G171_Info_006AD530 *src, G171_Info_006AD530 *dst); };
struct G171_P_006AD530 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void V24(int a); };
struct G171_O_006AD530 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual G171_P_006AD530 *V28(int a); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual bool V51(int a); };
struct G171_T_006AD530 {
  char pad[0x74]; G171_O_006AD530 *o; char pad2[0xb0 - 0x78]; G171_Info_006AD530 *fund;
  bool F(G171_A_006AD530 *a, G171_Info_006AD530 *v);
};
#pragma code_seg(".text$006AD530")
bool G171_T_006AD530::F(G171_A_006AD530 *a, G171_Info_006AD530 *v)
{
    G171_Info_006AD530 info;
    if (!o->V51(a->V6(fund, &info)))
        return false;
    G171_P_006AD530 *p = o->V28(info.id);
    if (!p)
        return false;
    p->V24(a->V6(v, fund));
    return true;
}
#pragma code_seg()
// submitted: wave8-c; model claude-opus-5-5
// improves: 006AD530
