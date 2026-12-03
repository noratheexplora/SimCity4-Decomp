// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FireProtectionSimulator_00ab10d0_VT_006ADDA0 {        // vtable 00ab10d0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006ADDA0(int, int);   // +0x0
    virtual int slot1_006ADDA0();   // +0x4
    virtual int slot2_006ADDA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FireProtectionSimulator_00ab10e8_VT_006ADDA0 {        // vtable 00ab10e8, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006ADDA0(int, int);   // +0x0
    virtual int slot1_006ADDA0();   // +0x4
    virtual int slot2_006ADDA0();   // +0x8
    virtual int CanHandleDispatchType_006ADDA0(int);   // +0xc
    virtual int CanDispatch_006ADDA0(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006ADDA0();   // +0x14
    virtual int GetStations_006ADDA0(int);   // +0x18
    virtual int GetDispatchesAtStation_006ADDA0(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006ADDA0(int, int, int);   // +0x20
    virtual int DispatchFromStation_006ADDA0(int, int);   // +0x24
    virtual int slot10_006ADDA0(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006ADDA0(int, int, int, int, int);   // +0x2c
};
struct cSC4FireProtectionSimulator_00ab1160_VT_006ADDA0 {        // vtable 00ab1160, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006ADDA0();   // +0x14
    virtual int GetGDriver_006ADDA0();   // +0x18
    virtual int IsFireStation_006ADDA0();   // +0x1c
    virtual int GetStationFunding_006ADDA0(int, int, int);   // +0x20
    virtual int SetStationFunding_006ADDA0(int, int);   // +0x24
    virtual int GetStationEfficiency_006ADDA0(int, int);   // +0x28
    virtual int IsOnStrike_006ADDA0();   // +0x2c
    virtual int GetChanceOfStrike_006ADDA0(int);   // +0x30
    virtual int BeginStrike_006ADDA0(int);   // +0x34
    virtual int EndStrike_006ADDA0();   // +0x38
    virtual int GetEventID_006ADDA0();   // +0x3c
    virtual int GetStrikeLength_006ADDA0();   // +0x40
    virtual int GetStrikingStations_006ADDA0(int);   // +0x44
    virtual int IsBuildingOnStrike_006ADDA0(int);   // +0x48
    virtual int GetAverageCoverage_006ADDA0();   // +0x4c
    virtual int GetPercentCoverage_006ADDA0();   // +0x50
    virtual int GetOccupantCoverage_006ADDA0(int, int, int, int);   // +0x54
    virtual int GetFireStations_006ADDA0(int);   // +0x58
    virtual int GetFireStationCount_006ADDA0();   // +0x5c
    virtual int GetStationDispatchRadius_006ADDA0(int);   // +0x60
    virtual int GetTotalDispatchCount_006ADDA0();   // +0x64
};
struct cIGZMessageTarget2_Fire__VT_006ADDA0 {        // interface of cSC4FireProtectionSimulator, 18 slots (OpenSC4 ABI tables)
    virtual int slot0_006ADDA0(int, int);   // +0x0
    virtual int slot1_006ADDA0();   // +0x4
    virtual int slot2_006ADDA0();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4_006ADDA0(int);   // +0x10
    virtual int slot5_006ADDA0(int);   // +0x14
    virtual int DoMonthlySimulation_006ADDA0();   // +0x18
    virtual int DoOccupantInserted_006ADDA0(int);   // +0x1c
    virtual int DoOccupantRemoved_006ADDA0(int);   // +0x20
    virtual int DoOccupantChanged_006ADDA0(int);   // +0x24
    virtual int ProtectionSetStationAvailabilityFlags_006ADDA0(int, int);   // +0x28
    virtual int slot11_006ADDA0(int, int);   // +0x2c
    virtual int ProtectionGetDispatchEffect_006ADDA0(int, int);   // +0x30
    virtual int Release();   // +0x34
    virtual int ProtectionGetStationEffect_006ADDA0(int, int);   // +0x38
    virtual int ProtectionSetStationBaseCallNumber_006ADDA0(int, int);   // +0x3c
    virtual int slot16_006ADDA0(int, int, int);   // +0x40
    virtual int ProtectionEndOfCycle_006ADDA0();   // +0x44
};
struct cIGZSerializable_Fire__VT_006ADDA0 {        // interface of cSC4FireProtectionSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006ADDA0(int, int);   // +0x0
    virtual int slot1_006ADDA0();   // +0x4
    virtual int slot2_006ADDA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4DispatchSource_Fire__VT_006ADDA0 {        // interface of cSC4FireProtectionSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006ADDA0(int, int);   // +0x0
    virtual int slot1_006ADDA0();   // +0x4
    virtual int slot2_006ADDA0();   // +0x8
    virtual int CanHandleDispatchType_006ADDA0(int);   // +0xc
    virtual int CanDispatch_006ADDA0(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006ADDA0();   // +0x14
    virtual int GetStations_006ADDA0(int);   // +0x18
    virtual int GetDispatchesAtStation_006ADDA0(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006ADDA0(int, int, int);   // +0x20
    virtual int DispatchFromStation_006ADDA0(int, int);   // +0x24
    virtual int slot10_006ADDA0(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006ADDA0(int, int, int, int, int);   // +0x2c
};
struct cISC4FireProtectionSimulator_VT_006ADDA0 {        // interface of cSC4FireProtectionSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006ADDA0();   // +0x14
    virtual int GetGDriver_006ADDA0();   // +0x18
    virtual int IsFireStation_006ADDA0();   // +0x1c
    virtual int GetStationFunding_006ADDA0(int, int, int);   // +0x20
    virtual int SetStationFunding_006ADDA0(int, int);   // +0x24
    virtual int GetStationEfficiency_006ADDA0(int, int);   // +0x28
    virtual int IsOnStrike_006ADDA0();   // +0x2c
    virtual int GetChanceOfStrike_006ADDA0(int);   // +0x30
    virtual int BeginStrike_006ADDA0(int);   // +0x34
    virtual int EndStrike_006ADDA0();   // +0x38
    virtual int GetEventID_006ADDA0();   // +0x3c
    virtual int GetStrikeLength_006ADDA0();   // +0x40
    virtual int GetStrikingStations_006ADDA0(int);   // +0x44
    virtual int IsBuildingOnStrike_006ADDA0(int);   // +0x48
    virtual int GetAverageCoverage_006ADDA0();   // +0x4c
    virtual int GetPercentCoverage_006ADDA0();   // +0x50
    virtual int GetOccupantCoverage_006ADDA0(int, int, int, int);   // +0x54
    virtual int GetFireStations_006ADDA0(int);   // +0x58
    virtual int GetFireStationCount_006ADDA0();   // +0x5c
    virtual int GetStationDispatchRadius_006ADDA0(int);   // +0x60
    virtual int GetTotalDispatchCount_006ADDA0();   // +0x64
};
// ---- end generated types ----
//@@block 006ADDA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4  V1 V1 V1
typedef unsigned int uint;
void rzfree_006ADDA0(void* p);
struct Pt_006ADDA0 { float x, y; };
struct PVec_006ADDA0 { Pt_006ADDA0* b; Pt_006ADDA0* e; Pt_006ADDA0* c; void Insert(Pt_006ADDA0* pos, const Pt_006ADDA0* v, char* tag, int a, int d); };
struct Key3_006ADDA0 { uint a, b, c;  };
struct Curve_006ADDA0 {
    char pad[0x10];
    void Set(PVec_006ADDA0* v);
    char Load(Key3_006ADDA0* k, uint id);
};
struct Props_006ADDA0;
struct Res_006ADDA0 { V1  V1 virtual void Release(); V4 V1 virtual Props_006ADDA0* Get(); };
struct Mgr_006ADDA0 { V1 V1 V1 virtual bool Open(Key3_006ADDA0* k, uint id, Res_006ADDA0** out, bool a, int b); };
extern Mgr_006ADDA0* gMgr_006ADDA0;
void PropF_006ADDA0(Props_006ADDA0* p, uint id, float* out);
void PropF2_006ADDA0(Props_006ADDA0* p, uint id, float* out);
void PropI_006ADDA0(Props_006ADDA0* p, uint id, int* out);
struct Fire_006ADDA0 {
    char p0[0x34];
    int m34, m38;
    char p1[0xd4 - 0x3c];
    Curve_006ADDA0 a;
    float e4, e8, ec;
    Curve_006ADDA0 b;
    float m100;
    int m104;
    void ReadTunables();
};
#pragma code_seg(".text$006ADDA0")
void Fire_006ADDA0::ReadTunables()
{
    Res_006ADDA0 *res;
    PVec_006ADDA0 v1;
    PVec_006ADDA0 v2;
    {
        Pt_006ADDA0 pt;
        char tag;
        m34 = 2;
        m38 = 0x32;
        v1.b = 0;
        v1.e = 0;
        v1.c = 0;
        pt.x = 0.0f;
        pt.y = 0.0f;
        v1.Insert(0, &pt, &tag, 1, 1);
        pt.x = 100.0f;
        pt.y = 100.0f;
        if (v1.e != v1.c)
        {
            Pt_006ADDA0* q = v1.e;
            if (q != 0)
            {
                q->x = 100.0f;
                q->y = 100.0f;
            }
            v1.e++;
        }
        else
        {
            v1.Insert(v1.e, &pt, &tag, 1, 1);
        }
        pt.x = 120.0f;
        pt.y = 110.0f;
        if (v1.e != v1.c)
        {
            Pt_006ADDA0* q = v1.e;
            if (q != 0)
            {
                q->x = 120.0f;
                q->y = 110.0f;
            }
            v1.e++;
        }
        else
        {
            v1.Insert(v1.e, &pt, &tag, 1, 1);
        }
        (&a)->Set(&v1);
        *(&e4) = 1.2f;
        *(&e8) = 0.5f;
        *(&ec) = 0.9f;
        *(&m100) = 0.8f;
        v2.b = 0;
        v2.e = 0;
        v2.c = 0;
        pt.x = 0.0f;
        pt.y = 20.0f;
        v2.Insert(0, &pt, &tag, 1, 1);
        pt.x = 100.0f;
        pt.y = 100.0f;
        if (v2.e != v2.c)
        {
            Pt_006ADDA0* q = v2.e;
            if (q != 0)
            {
                q->x = 100.0f;
                q->y = 100.0f;
            }
            v2.e++;
        }
        else
        {
            v2.Insert(v2.e, &pt, &tag, 1, 1);
        }
    }
    Curve_006ADDA0* cb = &b;
    cb->Set(&v2);
    int* p104 = &m104;
    *p104 = 0x3c;
    {
        Key3_006ADDA0 k;
        k.a = 0x6534284a;
        k.b = 0xe7e2c2db;
        k.c = 0x68f5524a;
        if (gMgr_006ADDA0->Open(&k, 0xa52160f5, &res, 0, 0))
        {
            Props_006ADDA0* pr = res->Get();
            cb->Load(&k, 0x29233e98);
            (&a)->Load(&k, 0x29233e8d);
            PropF_006ADDA0(pr, 0x29233e8f, (&e4));
            PropF2_006ADDA0(pr, 0x29233e94, (&e8));
            PropF_006ADDA0(pr, 0x29233e96, (&ec));
            PropF2_006ADDA0(pr, 0x69b425db, (&m100));
            PropI_006ADDA0(pr, 0x29233e95, p104);
            res->Release();
        }
    }
    if (v2.b != 0)
    {
        rzfree_006ADDA0(v2.b);
    }
    if (v1.b != 0)
    {
        rzfree_006ADDA0(v1.b);
    }
}
#pragma code_seg()


