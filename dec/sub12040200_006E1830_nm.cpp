//@@block 006E1830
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
#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct R5 { V16(a) V4(b) V4(c) V1(d) V1(e) virtual int f26(); };
struct R4 { V4(a) V1(b) V1(c) V1(d) virtual R5 *f7(); };
struct R3 { V16(a) V16(b) V16(c) V1(d) V1(e) virtual R4 *f50(); };
struct P { };
struct F1 { float v; };
struct Buf { char d[28]; F1 t; };
struct R6 { V16(a) V16(b) V16(c) V1(d) V1(e) V1(f) virtual char f51(void *, unsigned, Buf *); };
struct A { V4(a) V1(b) V1(c) virtual void *f6(); };
struct M2 {
  V4(a) V4(b) V1(c) V1(d)
  virtual void f10(void *, A *, int);
  V1(e)
  virtual void f12(void *, A *);
};
struct MG { V16(a) V16(b) V4(c) V4(d) V4(e) V1(h) V1(i) V1(j) virtual M2 *f47(); };
struct Str { void *vt; char *p; int FUN_00408480(void *); };
struct Rng { double FUN_0091372e(); };
struct Scl { float FUN_005f4250(float); };
struct L { int cur; int def; };
extern float DAT_00b0d3fc;
extern void *DAT_00b0d3f8;
extern MG *DAT_00b43cec;
extern void *PTR_FUN_00a80810;
extern bool __cdecl FUN_005fd480(void *, unsigned, L *);
extern void __cdecl FUN_005fe3c0(void *, unsigned, unsigned);
extern void __cdecl FUN_0090cf63(void *);
struct Sim {
  char a0[0x18];
  char r18[0x54];
  R3 *p6c;
  int a70;
  R6 *p74;
  char a78[0xb0 - 0x78];
  unsigned mb0;
  char ab4[0x12c - 0xb4];
  unsigned m12c;
  float f130;
  char r134[4];
  char FUN_006e1830(A *a);
};
#pragma code_seg(".text$006E1830")
char Sim::FUN_006e1830(A *a)
{
    long now = p6c->f50()->f7()->f26();
    L l;
    union { Buf b; Str s; };
    F1 t0;
    l.def = now;
    l.cur = 0;
    FUN_005fd480(a->f6(), 0xeaa69f83, &l);
    {
        int target = l.cur;
        if (target)
        {
            if ((unsigned)(now - target) > m12c)
            {
                target = 0;
            }
            else
            {
                t0.v = DAT_00b0d3fc;
                b.t.v = 0;
                if (p74->f51(a->f6(), mb0, &b))
                {
                    t0 = b.t;
                }
                if (t0.v >= f130)
                {
                    target = 0;
                }
            }
        }
        else
        {
            t0.v = DAT_00b0d3fc;
            b.t.v = 0;
            if (p74->f51(a->f6(), mb0, &b))
            {
                t0 = b.t;
            }
            float v = ((Scl *)(r134))->FUN_005f4250(t0.v * 100.0f);
            if (((Rng *)(r18))->FUN_0091372e() < v * 0.01f)
            {
                target = l.def;
            }
        }
        if (target != l.cur)
        {
            FUN_005fe3c0(a->f6(), 0xeaa69f83, target);
            M2 *m = DAT_00b43cec->f47();
            if (!m)
            {
                return 1;
            }
            s.FUN_00408480(DAT_00b0d3f8);
            if (target)
            {
                m->f10(&s, a, 0);
            }
            else
            {
                m->f12(&s, a);
            }
            s.vt = &PTR_FUN_00a80810;
            if (s.p)
            {
                FUN_0090cf63(s.p);
            }
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: wave24-c; model claude-opus-5-5
// fixes-bug: draft passes an uninitialised L l_s1 to FUN_005fd480; original initialises {cur=0, def=now} in the same local it passes (stores at 006E1866/006E186A) and later reads l.def/l.cur from it
// improves: 006E1830
