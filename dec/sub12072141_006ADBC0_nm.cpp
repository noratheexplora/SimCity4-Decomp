//@@block 006ADBC0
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
#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct R5 { V16(a) V4(b) V4(c) V1(d) V1(e) virtual int f26(); };
struct R4 { V4(a) V1(b) V1(c) V1(d) virtual R5 *f7(); };
struct R3 { V16(a) V16(b) V16(c) V1(d) V1(e) virtual R4 *f50(); };
struct R6 { V16(a) V16(b) V16(c) V1(d) V1(e) V1(f) virtual bool f51(void *, void *, void *); };
struct A { V4(a) V1(b) V1(c) virtual void *f6(); };
struct M2 {
  V4(a) V4(b) V1(c) V1(d)
  virtual void f10(void *, A *, int);
  V1(e)
  virtual void f12(void *, A *);
};
struct MG { V16(a) V16(b) V4(c) V4(d) V4(e) V1(h) V1(i) V1(j) virtual M2 *f47(); };
struct Str { void *vt; char *p; short FUN_00408480(void *); int _pad_prm[2]; };
struct Rng { double FUN_00913761(double, double); };
struct Scl { float FUN_005f4250(float); };
struct Buf { char d[0x1c]; float t; };
struct L { long cur; int def; };
extern float DAT_00b0d28c;
extern void *DAT_00b0d288;
extern MG *DAT_00b43cec;
extern void *PTR_FUN_00a80810;
extern bool __cdecl FUN_005fd480(void *, unsigned, unsigned *);
extern void __cdecl FUN_005fe3c0(void *, unsigned, unsigned);
extern void FUN_0090cf63(void *);
struct Sim {
  char a0[0x18];
  char r18[0x53];
  R3 *p6c;
  int a70;
  R6 *p74;
  char a78[0xb0 - 0x78];
  void *mb0;
  char ab4[0xec - 0xb4];
  float fec;
  char rf0[4];
  char af4[0x104 - 0xf4];
  unsigned m104;
  char FUN_006adbc0(A *a);
  __forceinline float Fund(A *a) {
    float t = DAT_00b0d28c;
    Buf b;
    b.t = 0;
    if (p74->f51(a->f6(), mb0, &b))
    {
        t = b.t;
    }
    return t;
  }
};
#pragma code_seg(".text$006ADBC0")

char Sim::FUN_006adbc0(A *a)
{
    unsigned now = p6c->f50()->f7()->f26();
    unsigned start = 0;
    FUN_005fd480(a->f6(), 0xeaa69f83, &start);
    unsigned target = start;
    if (start != 0)
    {
        if (now - start > m104)
        {
            target = 0;
        }
        else
        {
            if (Fund(a) >= fec)
            {
                target = 0;
            }
        }
    }
    else
    {
        A * c_175 = *(A * *)&a;
        float t = Fund(c_175);
        float v = ((Scl *)(rf0))->FUN_005f4250(t * 100.0);
        if (v > ((Rng *)(r18))->FUN_00913761(0.0, 100.0f))
        {
            target = now;
        }
    }
    char r_59;
    if (target != start)
    {
        A * c_5 = a;
        a = (A *)(c_5->f6());
        FUN_005fe3c0(a, 0xeaa69f83, target);
        M2 *m = DAT_00b43cec->f47();
        if (m)
        {
            Str s;
            s.FUN_00408480(DAT_00b0d288);
            if (target != 0)
            {
                M2 * c_318 = *(M2 * *)&m;
                c_318->f10(&s, c_5, 0);
            }
            else
            {
                m->f12(&s, c_5);
            }
            void * c_174 = *(void * *)&PTR_FUN_00a80810;
            char *pp = s.p;
            s.vt = &PTR_FUN_00a80810;
            if (pp)
            {
                FUN_0090cf63(pp);
            }
        }
        r_59 = 1;
    }
    else
    {
        r_59 = 0;
    }
    return r_59;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 006ADBC0
// cleaner: volatile removed (automatic)
