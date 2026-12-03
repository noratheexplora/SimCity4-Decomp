//@@block 006E1240
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PoliceSimulator_00ab23fc_VT_006E1240 {        // vtable 00ab23fc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006E1240(int, int);   // +0x0
    virtual int slot1_006E1240();   // +0x4
    virtual int slot2_006E1240();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PoliceSimulator_00ab2414_VT_006E1240 {        // vtable 00ab2414, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006E1240(int, int);   // +0x0
    virtual int slot1_006E1240();   // +0x4
    virtual int slot2_006E1240();   // +0x8
    virtual int CanHandleDispatchType_006E1240(int);   // +0xc
    virtual int CanDispatch_006E1240(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006E1240();   // +0x14
    virtual int GetStations_006E1240(int);   // +0x18
    virtual int GetDispatchesAtStation_006E1240(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006E1240(int, int, int);   // +0x20
    virtual int DispatchFromStation_006E1240(int, int);   // +0x24
    virtual int slot10_006E1240(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006E1240(int, int, int, int, int);   // +0x2c
};
struct cSC4PoliceSimulator_00ab2490_VT_006E1240 {        // vtable 00ab2490, 45 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006E1240();   // +0x14
    virtual int GetGDriver_006E1240();   // +0x18
    virtual int GetStationFunding_006E1240(int, int, int);   // +0x1c
    virtual int SetStationFunding_006E1240(int, int);   // +0x20
    virtual int GetJailDepartmentBudget_006E1240();   // +0x24
    virtual int IsOnStrike_006E1240();   // +0x28
    virtual int GetChanceOfStrike_006E1240(int);   // +0x2c
    virtual int BeginStrike_006E1240(int);   // +0x30
    virtual int EndStrike_006E1240();   // +0x34
    virtual int GetEventID_006E1240();   // +0x38
    virtual int GetStrikeLength_006E1240();   // +0x3c
    virtual int GetStrikingStations_006E1240(int);   // +0x40
    virtual int IsBuildingOnStrike_006E1240(int);   // +0x44
    virtual int GetAverageCoverage_006E1240();   // +0x48
    virtual int GetPercentCoverage_006E1240();   // +0x4c
    virtual int GetOccupantCoverage_006E1240(int, int, int, int);   // +0x50
    virtual int GetFireStations_006E1240(int);   // +0x54
    virtual int IsPoliceStation_006E1240();   // +0x58
    virtual int GetStationDispatchRadius_006E1240(int);   // +0x5c
    virtual int GetFireStationCount_006E1240();   // +0x60
    virtual int GetStationEfficiency_006E1240(int, int);   // +0x64
    virtual int GetTotalDispatchCount_006E1240();   // +0x68
    virtual int ResetUnjailedCriminals_006E1240();   // +0x6c
    virtual int GetJailCapacity_006E1240(int);   // +0x70
    virtual int GetJailPopulation_006E1240();   // +0x74
    virtual int GetCriminalCount_006E1240();   // +0x78
    virtual int GetSituationFlags_006E1240();   // +0x7c
    virtual int GetJails_006E1240(int);   // +0x80
    virtual int GetArrestCount_006E1240();   // +0x84
    virtual int GetSelectedCity_006E1240();   // +0x88
    virtual int slot35_006E1240();   // +0x8c
    virtual int GetJailedPercentage_006E1240(int);   // +0x90
    virtual int GetJailCurrentUpkeepCost_006E1240(int);   // +0x94
    virtual int ProcessMonthlyCrimeStats_006E1240();   // +0x98
    virtual int IsInJailbreak_006E1240(int);   // +0x9c
    virtual int BeginJailbreak_006E1240(int);   // +0xa0
    virtual int EndJailbreak_006E1240(int);   // +0xa4
    virtual int GetJailbreakBuildings_006E1240(int);   // +0xa8
    virtual int GetPoliceStationArrestCount_006E1240(int);   // +0xac
    virtual int GetPoliceStationCrimeCount_006E1240(int);   // +0xb0
};
struct cIGZMessageTarget2_Police__VT_006E1240 {        // interface of cSC4PoliceSimulator, 18 slots (OpenSC4 ABI tables)
    virtual int slot0_006E1240(int, int);   // +0x0
    virtual int slot1_006E1240();   // +0x4
    virtual int slot2_006E1240();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4_006E1240(int);   // +0x10
    virtual int slot5_006E1240(int);   // +0x14
    virtual int DoMonthlySimulation_006E1240();   // +0x18
    virtual int DoOccupantInserted_006E1240(int);   // +0x1c
    virtual int DoOccupantRemoved_006E1240(int);   // +0x20
    virtual int DoOccupantChanged_006E1240(int);   // +0x24
    virtual int ProtectionSetStationAvailabilityFlags_006E1240(int, int);   // +0x28
    virtual int slot11_006E1240(int, int);   // +0x2c
    virtual int ProtectionGetDispatchEffect_006E1240(int, int);   // +0x30
    virtual int GetProjectionMatrixEntries_006E1240();   // +0x34
    virtual int ProtectionGetStationEffect_006E1240(int, int);   // +0x38
    virtual int ProtectionSetStationBaseCallNumber_006E1240(int, int);   // +0x3c
    virtual int slot16_006E1240(int, int, int);   // +0x40
    virtual int ProtectionEndOfCycle_006E1240();   // +0x44
};
struct cIGZSerializable_Police__VT_006E1240 {        // interface of cSC4PoliceSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006E1240(int, int);   // +0x0
    virtual int slot1_006E1240();   // +0x4
    virtual int slot2_006E1240();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4DispatchSource_Police__VT_006E1240 {        // interface of cSC4PoliceSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006E1240(int, int);   // +0x0
    virtual int slot1_006E1240();   // +0x4
    virtual int slot2_006E1240();   // +0x8
    virtual int CanHandleDispatchType_006E1240(int);   // +0xc
    virtual int CanDispatch_006E1240(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006E1240();   // +0x14
    virtual int GetStations_006E1240(int);   // +0x18
    virtual int GetDispatchesAtStation_006E1240(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006E1240(int, int, int);   // +0x20
    virtual int DispatchFromStation_006E1240(int, int);   // +0x24
    virtual int slot10_006E1240(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006E1240(int, int, int, int, int);   // +0x2c
};
struct cISC4PoliceSimulator_VT_006E1240 {        // interface of cSC4PoliceSimulator, 45 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006E1240();   // +0x14
    virtual int GetGDriver_006E1240();   // +0x18
    virtual int GetStationFunding_006E1240(int, int, int);   // +0x1c
    virtual int SetStationFunding_006E1240(int, int);   // +0x20
    virtual int GetJailDepartmentBudget_006E1240();   // +0x24
    virtual int IsOnStrike_006E1240();   // +0x28
    virtual int GetChanceOfStrike_006E1240(int);   // +0x2c
    virtual int BeginStrike_006E1240(int);   // +0x30
    virtual int EndStrike_006E1240();   // +0x34
    virtual int GetEventID_006E1240();   // +0x38
    virtual int GetStrikeLength_006E1240();   // +0x3c
    virtual int GetStrikingStations_006E1240(int);   // +0x40
    virtual int IsBuildingOnStrike_006E1240(int);   // +0x44
    virtual int GetAverageCoverage_006E1240();   // +0x48
    virtual int GetPercentCoverage_006E1240();   // +0x4c
    virtual int GetOccupantCoverage_006E1240(int, int, int, int);   // +0x50
    virtual int GetFireStations_006E1240(int);   // +0x54
    virtual int IsPoliceStation_006E1240();   // +0x58
    virtual int GetStationDispatchRadius_006E1240(int);   // +0x5c
    virtual int GetFireStationCount_006E1240();   // +0x60
    virtual int GetStationEfficiency_006E1240(int, int);   // +0x64
    virtual int GetTotalDispatchCount_006E1240();   // +0x68
    virtual int ResetUnjailedCriminals_006E1240();   // +0x6c
    virtual int GetJailCapacity_006E1240(int);   // +0x70
    virtual int GetJailPopulation_006E1240();   // +0x74
    virtual int GetCriminalCount_006E1240();   // +0x78
    virtual int GetSituationFlags_006E1240();   // +0x7c
    virtual int GetJails_006E1240(int);   // +0x80
    virtual int GetArrestCount_006E1240();   // +0x84
    virtual int GetSelectedCity_006E1240();   // +0x88
    virtual int slot35_006E1240();   // +0x8c
    virtual int GetJailedPercentage_006E1240(int);   // +0x90
    virtual int GetJailCurrentUpkeepCost_006E1240(int);   // +0x94
    virtual int ProcessMonthlyCrimeStats_006E1240();   // +0x98
    virtual int IsInJailbreak_006E1240(int);   // +0x9c
    virtual int BeginJailbreak_006E1240(int);   // +0xa0
    virtual int EndJailbreak_006E1240(int);   // +0xa4
    virtual int GetJailbreakBuildings_006E1240(int);   // +0xa8
    virtual int GetPoliceStationArrestCount_006E1240(int);   // +0xac
    virtual int GetPoliceStationCrimeCount_006E1240(int);   // +0xb0
};
// ---- end generated types ----
struct O { virtual void d0_006E1240(); virtual void d1_006E1240(); virtual void d2_006E1240(); virtual void d3_006E1240(); virtual void d4_006E1240(); virtual void d5_006E1240(); virtual void d6_006E1240(); virtual void d7_006E1240(); virtual void d8_006E1240(); virtual void d9_006E1240(); virtual void d10_006E1240(); virtual void d11_006E1240(); virtual void d12_006E1240(); virtual void d13_006E1240(); virtual void d14_006E1240(); virtual void d15(); virtual void d16(); virtual void d17_006E1240(); virtual void d18_006E1240(); virtual void d19_006E1240(); virtual void d20_006E1240(); virtual void d21_006E1240(); virtual void d22_006E1240(); virtual void d23_006E1240(); virtual void d24_006E1240(); virtual void d25_006E1240(); virtual void d26_006E1240(); virtual void d27_006E1240(); virtual int Cnt(void* a); };
struct K_006E1240 { virtual void d0_006E1240(); virtual void d1_006E1240(); virtual void d2_006E1240(); virtual void d3_006E1240(); virtual void d4_006E1240(); virtual void d5_006E1240(); virtual void* Get(); };
struct Nd_006E1240 { Nd_006E1240* next; Nd_006E1240* prev; K_006E1240* k; };
void __cdecl FUN_005fd480_006E1240(void* o, unsigned id, unsigned* out);
void __cdecl FUN_005fe3c0_006E1240(void* o, unsigned id, int v);
inline int Rnd_006E1240(float f) { f += 12582912.0f; return *(int*)&f - 0x4b400000; }
struct P : O { char pad[0xd4 - 4]; Nd_006E1240* m_d4; int m_d8; int m_dc; int m_e0; void FUN_006e06e0_006E1240(float* out, void* o); void F(); };
#pragma code_seg(".text$006E1240")
void P::F()
{
    Nd_006E1240* h = m_d4;
    m_d8 = 0;
    m_dc = 0;
    for (Nd_006E1240* n = h->next; n != h; n = n->next)
    {
        K_006E1240* k = n->k;
        m_d8 += Cnt(k);
    }
    float sc = 0.0f;
    int total = m_d8;
    if (total > 0)
    {
        if (m_e0 <= total)
            sc = (float)m_e0 / (float)total;
        else
            sc = 1.0f;
    }
    Nd_006E1240* hh = m_d4;
    for (Nd_006E1240* n = hh->next; n != hh; n = n->next)
    {
        void* o = n->k->Get();
        unsigned c = 0;
        FUN_005fd480_006E1240(o, 0x48d71ee0, &c);
        float f2;
        FUN_006e06e0_006E1240(&f2, o);
        c = Rnd_006E1240((float)c * f2);
        unsigned b = Rnd_006E1240((float)c * sc);
        FUN_005fe3c0_006E1240(o, 0x48d71ee1, b);
        m_dc += b;
    }
}
#pragma code_seg()
