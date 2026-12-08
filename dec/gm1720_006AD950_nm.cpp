// NM 006AD950: twin of 006E0F90, same recipe (hidden-ptr R6A with user dtor, implicit op=, do/while); 51 -> 32. Left: v=g int copy scheduled late, flag-path load order
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PoliceSimulator_00ab23fc_VT {        // vtable 00ab23fc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PoliceSimulator_00ab2414_VT {        // vtable 00ab2414, 12 slots (OpenSC4 ABI tables)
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
struct cSC4PoliceSimulator_00ab2490_VT {        // vtable 00ab2490, 45 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid();   // +0x14
    virtual int GetGDriver();   // +0x18
    virtual int GetStationFunding(int, int, int);   // +0x1c
    virtual int SetStationFunding(int, int);   // +0x20
    virtual int GetJailDepartmentBudget();   // +0x24
    virtual int IsOnStrike();   // +0x28
    virtual int GetChanceOfStrike(int);   // +0x2c
    virtual int BeginStrike(int);   // +0x30
    virtual int EndStrike();   // +0x34
    virtual int GetEventID();   // +0x38
    virtual int GetStrikeLength();   // +0x3c
    virtual int GetStrikingStations(int);   // +0x40
    virtual int IsBuildingOnStrike(int);   // +0x44
    virtual int GetAverageCoverage();   // +0x48
    virtual int GetPercentCoverage();   // +0x4c
    virtual int GetOccupantCoverage(int, int, int, int);   // +0x50
    virtual int GetFireStations(int);   // +0x54
    virtual int IsPoliceStation();   // +0x58
    virtual int GetStationDispatchRadius(int);   // +0x5c
    virtual int GetFireStationCount();   // +0x60
    virtual int GetStationEfficiency(int, int);   // +0x64
    virtual int GetTotalDispatchCount();   // +0x68
    virtual int ResetUnjailedCriminals();   // +0x6c
    virtual int GetJailCapacity(int);   // +0x70
    virtual int GetJailPopulation();   // +0x74
    virtual int GetCriminalCount();   // +0x78
    virtual int GetSituationFlags();   // +0x7c
    virtual int GetJails(int);   // +0x80
    virtual int GetArrestCount();   // +0x84
    virtual int GetSelectedCity();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int GetJailedPercentage(int);   // +0x90
    virtual int GetJailCurrentUpkeepCost(int);   // +0x94
    virtual int ProcessMonthlyCrimeStats();   // +0x98
    virtual int IsInJailbreak(int);   // +0x9c
    virtual int BeginJailbreak(int);   // +0xa0
    virtual int EndJailbreak(int);   // +0xa4
    virtual int GetJailbreakBuildings(int);   // +0xa8
    virtual int GetPoliceStationArrestCount(int);   // +0xac
    virtual int GetPoliceStationCrimeCount(int);   // +0xb0
};
struct cIGZMessageTarget2_Police__VT {        // interface of cSC4PoliceSimulator, 18 slots (OpenSC4 ABI tables)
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
    virtual int GetProjectionMatrixEntries();   // +0x34
    virtual int ProtectionGetStationEffect(int, int);   // +0x38
    virtual int ProtectionSetStationBaseCallNumber(int, int);   // +0x3c
    virtual int slot16(int, int, int);   // +0x40
    virtual int ProtectionEndOfCycle();   // +0x44
};
struct cIGZSerializable_Police__VT {        // interface of cSC4PoliceSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4DispatchSource_Police__VT {        // interface of cSC4PoliceSimulator, 12 slots (OpenSC4 ABI tables)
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
struct cISC4PoliceSimulator_VT {        // interface of cSC4PoliceSimulator, 45 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid();   // +0x14
    virtual int GetGDriver();   // +0x18
    virtual int GetStationFunding(int, int, int);   // +0x1c
    virtual int SetStationFunding(int, int);   // +0x20
    virtual int GetJailDepartmentBudget();   // +0x24
    virtual int IsOnStrike();   // +0x28
    virtual int GetChanceOfStrike(int);   // +0x2c
    virtual int BeginStrike(int);   // +0x30
    virtual int EndStrike();   // +0x34
    virtual int GetEventID();   // +0x38
    virtual int GetStrikeLength();   // +0x3c
    virtual int GetStrikingStations(int);   // +0x40
    virtual int IsBuildingOnStrike(int);   // +0x44
    virtual int GetAverageCoverage();   // +0x48
    virtual int GetPercentCoverage();   // +0x4c
    virtual int GetOccupantCoverage(int, int, int, int);   // +0x50
    virtual int GetFireStations(int);   // +0x54
    virtual int IsPoliceStation();   // +0x58
    virtual int GetStationDispatchRadius(int);   // +0x5c
    virtual int GetFireStationCount();   // +0x60
    virtual int GetStationEfficiency(int, int);   // +0x64
    virtual int GetTotalDispatchCount();   // +0x68
    virtual int ResetUnjailedCriminals();   // +0x6c
    virtual int GetJailCapacity(int);   // +0x70
    virtual int GetJailPopulation();   // +0x74
    virtual int GetCriminalCount();   // +0x78
    virtual int GetSituationFlags();   // +0x7c
    virtual int GetJails(int);   // +0x80
    virtual int GetArrestCount();   // +0x84
    virtual int GetSelectedCity();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int GetJailedPercentage(int);   // +0x90
    virtual int GetJailCurrentUpkeepCost(int);   // +0x94
    virtual int ProcessMonthlyCrimeStats();   // +0x98
    virtual int IsInJailbreak(int);   // +0x9c
    virtual int BeginJailbreak(int);   // +0xa0
    virtual int EndJailbreak(int);   // +0xa4
    virtual int GetJailbreakBuildings(int);   // +0xa8
    virtual int GetPoliceStationArrestCount(int);   // +0xac
    virtual int GetPoliceStationCrimeCount(int);   // +0xb0
};
// ---- end generated types ----
//@@block 006AD950
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Bf6A;
struct Ob6A { V4 V1 V1 virtual int Get(int arg, Bf6A* b); };
struct Q6A { V16 V16 V16 V1 V1 V1 virtual bool Check(char r); };
struct RC6A { float GetOutputValue(float x); };
struct LN6A { LN6A* next; LN6A* prev; Ob6A* obj; };
struct R6A { float v; R6A() {} R6A(float f) : v(f) {} ~R6A() {} };
struct Bf6A { char p[0x1c]; R6A v; };
extern R6A g_b49034;
extern R6A g_b0d28c;
struct S6A { char p[0x74]; Q6A* q; char p2[0x88 - 0x78]; LN6A* list; char p3[0xa4 - 0x8c]; char flag; char p4[0xb0 - 0xa5]; int arg; char p5[0xf0 - 0xb4]; RC6A curve; R6A F(); };
#pragma code_seg(".text$006AD950")
R6A S6A::F()
{
    R6A acc = g_b49034;
    if (flag)
        return g_b0d28c;
    LN6A* head = list;
    LN6A* n = head->next;
    if (n != head)
    {
        do
        {
            R6A v = g_b0d28c;
            Bf6A b;
            b.v.v = 0.0f;
            if (q->Check(n->obj->Get(arg, &b)))
                v = b.v;
            float e = curve.GetOutputValue(v.v * 100.0f);
            n = n->next;
            e *= 0.01f;
            acc.v = (acc.v + e) - acc.v * e;
        }
        while (n != head);
        return acc;
    }
    return acc;
}
#pragma code_seg()
