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
//@@block 006E1570
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Occ { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual uint s6(); virtual uint s7(); };
struct LN { LN* next; LN* prev; Occ* val; };
struct LIt {
    LN* n;
    __forceinline LIt(LN* x) : n(x) {}
    __forceinline LIt(const LIt& o) : n(o.n) {}
    __forceinline bool operator!=(const LIt& o) const { return n != o.n; }
};
struct OList { LN* node; LIt FUN_00413f70(LIt);
    __forceinline LIt begin() { return LIt(node->next); }
    __forceinline LIt end() { return LIt(node); } };
static __forceinline LIt lfind2(LIt f, LIt l, Occ* const& o)
{
    for (; f != l; f.n = f.n->next)
        if (f.n->val == o) break;
    return f;
}
struct Obj2 { V16 V4 V1 V1 V1 virtual void s23(uint, uint); };
struct PRec { int a; char pad[0x18]; int z; };
struct Prop { V16 V4 V4 V4 virtual Obj2* s28(int); V16 V4 V1 V1 virtual char s51(uint, uint, PRec*); };
struct Msg {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void s5(uint);
    V16 V4 V4 V1 V1 V1 virtual void s33(void*);
    Msg* FUN_009134d6();
};
struct Disp { V4 virtual void s4(Msg*, int); };
struct Full { V16 V4 V1 V1 virtual char s22(Occ*); void FUN_006e1240(); };
void* __cdecl FUN_009133da(uint);
static __forceinline LN* lfind(OList& l, Occ* o)
{
    LN* h = l.node;
    LN* it = h->next;
    while (it != h && it->val != o)
        it = it->next;
    return it;
}
struct PS {
    char pad0[0x68]; Disp* p68; Prop* p6c; char pad70[0xcc - 0x70]; OList lcc; char pad_d0[0xf0 - 0xd0]; OList lf0;
    short FUN_006f64f0(Occ*);
    void FUN_006e1570(Occ* occ);
};
#pragma code_seg(".text$006E1570")
void PS::FUN_006e1570(Occ* occ)
{
    PRec r;
    if (occ->s7() == 0x278128a0)
    {
        LIt it = lfind2(lf0.begin(), lf0.end(), occ);
        if (it != lf0.end())
        {
            it.n->val->Release();
            lf0.FUN_00413f70(it);
        }
        LIt a_5 = lcc.end();
        it = lfind2(lcc.begin(), a_5, occ);
        if (it != lcc.end())
        {
            occ->AddRef();
            it.n->val->Release();
            lcc.FUN_00413f70(it);
            uint id = occ->s6();
            r.z = 0;
            if (p6c->s51(id, 0xea56768a, &r))
            {
                p6c->s28(r.a)->s23(id, 0xea56768a);
            }
            ((Full*)((char*)this - 8))->FUN_006e1240();
            occ->Release();
        }
        FUN_006f64f0(occ);
        Full* f = (Full*)((char*)this - 8);
        if (f->s22(occ))
        {
            void* mem = FUN_009133da(0x2c);
            Msg* m = mem ? ((Msg*)mem)->FUN_009134d6() : 0;
            if (m)
            {
                m->AddRef();
            }
            m->s5(0xa949569a);
            m->s33(f);
            p68->s4(m, 0);
            m->Release();
        }
    }
}
#pragma code_seg()


