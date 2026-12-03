// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PoliceSimulator_00ab23fc_VT_006E2110 {        // vtable 00ab23fc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006E2110(int, int);   // +0x0
    virtual int slot1_006E2110();   // +0x4
    virtual int slot2_006E2110();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PoliceSimulator_00ab2414_VT_006E2110 {        // vtable 00ab2414, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006E2110(int, int);   // +0x0
    virtual int slot1_006E2110();   // +0x4
    virtual int slot2_006E2110();   // +0x8
    virtual int CanHandleDispatchType_006E2110(int);   // +0xc
    virtual int CanDispatch_006E2110(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006E2110();   // +0x14
    virtual int GetStations_006E2110(int);   // +0x18
    virtual int GetDispatchesAtStation_006E2110(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006E2110(int, int, int);   // +0x20
    virtual int DispatchFromStation_006E2110(int, int);   // +0x24
    virtual int slot10_006E2110(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006E2110(int, int, int, int, int);   // +0x2c
};
struct cSC4PoliceSimulator_00ab2490_VT_006E2110 {        // vtable 00ab2490, 45 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006E2110();   // +0x14
    virtual int GetGDriver_006E2110();   // +0x18
    virtual int GetStationFunding_006E2110(int, int, int);   // +0x1c
    virtual int SetStationFunding_006E2110(int, int);   // +0x20
    virtual int GetJailDepartmentBudget_006E2110();   // +0x24
    virtual int IsOnStrike_006E2110();   // +0x28
    virtual int GetChanceOfStrike_006E2110(int);   // +0x2c
    virtual int BeginStrike_006E2110(int);   // +0x30
    virtual int EndStrike_006E2110();   // +0x34
    virtual int GetEventID_006E2110();   // +0x38
    virtual int GetStrikeLength_006E2110();   // +0x3c
    virtual int GetStrikingStations_006E2110(int);   // +0x40
    virtual int IsBuildingOnStrike_006E2110(int);   // +0x44
    virtual int GetAverageCoverage_006E2110();   // +0x48
    virtual int GetPercentCoverage_006E2110();   // +0x4c
    virtual int GetOccupantCoverage_006E2110(int, int, int, int);   // +0x50
    virtual int GetFireStations_006E2110(int);   // +0x54
    virtual int IsPoliceStation_006E2110();   // +0x58
    virtual int GetStationDispatchRadius_006E2110(int);   // +0x5c
    virtual int GetFireStationCount_006E2110();   // +0x60
    virtual int GetStationEfficiency_006E2110(int, int);   // +0x64
    virtual int GetTotalDispatchCount_006E2110();   // +0x68
    virtual int ResetUnjailedCriminals_006E2110();   // +0x6c
    virtual int GetJailCapacity_006E2110(int);   // +0x70
    virtual int GetJailPopulation_006E2110();   // +0x74
    virtual int GetCriminalCount_006E2110();   // +0x78
    virtual int GetSituationFlags_006E2110();   // +0x7c
    virtual int GetJails_006E2110(int);   // +0x80
    virtual int GetArrestCount_006E2110();   // +0x84
    virtual int GetSelectedCity_006E2110();   // +0x88
    virtual int slot35_006E2110();   // +0x8c
    virtual int GetJailedPercentage_006E2110(int);   // +0x90
    virtual int GetJailCurrentUpkeepCost_006E2110(int);   // +0x94
    virtual int ProcessMonthlyCrimeStats_006E2110();   // +0x98
    virtual int IsInJailbreak_006E2110(int);   // +0x9c
    virtual int BeginJailbreak_006E2110(int);   // +0xa0
    virtual int EndJailbreak_006E2110(int);   // +0xa4
    virtual int GetJailbreakBuildings_006E2110(int);   // +0xa8
    virtual int GetPoliceStationArrestCount_006E2110(int);   // +0xac
    virtual int GetPoliceStationCrimeCount_006E2110(int);   // +0xb0
};
struct cIGZMessageTarget2_Police__VT_006E2110 {        // interface of cSC4PoliceSimulator, 18 slots (OpenSC4 ABI tables)
    virtual int slot0_006E2110(int, int);   // +0x0
    virtual int slot1_006E2110();   // +0x4
    virtual int slot2_006E2110();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4_006E2110(int);   // +0x10
    virtual int slot5_006E2110(int);   // +0x14
    virtual int DoMonthlySimulation_006E2110();   // +0x18
    virtual int DoOccupantInserted_006E2110(int);   // +0x1c
    virtual int DoOccupantRemoved_006E2110(int);   // +0x20
    virtual int DoOccupantChanged_006E2110(int);   // +0x24
    virtual int ProtectionSetStationAvailabilityFlags_006E2110(int, int);   // +0x28
    virtual int slot11_006E2110(int, int);   // +0x2c
    virtual int ProtectionGetDispatchEffect_006E2110(int, int);   // +0x30
    virtual int GetProjectionMatrixEntries_006E2110();   // +0x34
    virtual int ProtectionGetStationEffect_006E2110(int, int);   // +0x38
    virtual int ProtectionSetStationBaseCallNumber_006E2110(int, int);   // +0x3c
    virtual int slot16_006E2110(int, int, int);   // +0x40
    virtual int ProtectionEndOfCycle_006E2110();   // +0x44
};
struct cIGZSerializable_Police__VT_006E2110 {        // interface of cSC4PoliceSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006E2110(int, int);   // +0x0
    virtual int slot1_006E2110();   // +0x4
    virtual int slot2_006E2110();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4DispatchSource_Police__VT_006E2110 {        // interface of cSC4PoliceSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006E2110(int, int);   // +0x0
    virtual int slot1_006E2110();   // +0x4
    virtual int slot2_006E2110();   // +0x8
    virtual int CanHandleDispatchType_006E2110(int);   // +0xc
    virtual int CanDispatch_006E2110(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006E2110();   // +0x14
    virtual int GetStations_006E2110(int);   // +0x18
    virtual int GetDispatchesAtStation_006E2110(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006E2110(int, int, int);   // +0x20
    virtual int DispatchFromStation_006E2110(int, int);   // +0x24
    virtual int slot10_006E2110(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006E2110(int, int, int, int, int);   // +0x2c
};
struct cISC4PoliceSimulator_VT_006E2110 {        // interface of cSC4PoliceSimulator, 45 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006E2110();   // +0x14
    virtual int GetGDriver_006E2110();   // +0x18
    virtual int GetStationFunding_006E2110(int, int, int);   // +0x1c
    virtual int SetStationFunding_006E2110(int, int);   // +0x20
    virtual int GetJailDepartmentBudget_006E2110();   // +0x24
    virtual int IsOnStrike_006E2110();   // +0x28
    virtual int GetChanceOfStrike_006E2110(int);   // +0x2c
    virtual int BeginStrike_006E2110(int);   // +0x30
    virtual int EndStrike_006E2110();   // +0x34
    virtual int GetEventID_006E2110();   // +0x38
    virtual int GetStrikeLength_006E2110();   // +0x3c
    virtual int GetStrikingStations_006E2110(int);   // +0x40
    virtual int IsBuildingOnStrike_006E2110(int);   // +0x44
    virtual int GetAverageCoverage_006E2110();   // +0x48
    virtual int GetPercentCoverage_006E2110();   // +0x4c
    virtual int GetOccupantCoverage_006E2110(int, int, int, int);   // +0x50
    virtual int GetFireStations_006E2110(int);   // +0x54
    virtual int IsPoliceStation_006E2110();   // +0x58
    virtual int GetStationDispatchRadius_006E2110(int);   // +0x5c
    virtual int GetFireStationCount_006E2110();   // +0x60
    virtual int GetStationEfficiency_006E2110(int, int);   // +0x64
    virtual int GetTotalDispatchCount_006E2110();   // +0x68
    virtual int ResetUnjailedCriminals_006E2110();   // +0x6c
    virtual int GetJailCapacity_006E2110(int);   // +0x70
    virtual int GetJailPopulation_006E2110();   // +0x74
    virtual int GetCriminalCount_006E2110();   // +0x78
    virtual int GetSituationFlags_006E2110();   // +0x7c
    virtual int GetJails_006E2110(int);   // +0x80
    virtual int GetArrestCount_006E2110();   // +0x84
    virtual int GetSelectedCity_006E2110();   // +0x88
    virtual int slot35_006E2110();   // +0x8c
    virtual int GetJailedPercentage_006E2110(int);   // +0x90
    virtual int GetJailCurrentUpkeepCost_006E2110(int);   // +0x94
    virtual int ProcessMonthlyCrimeStats_006E2110();   // +0x98
    virtual int IsInJailbreak_006E2110(int);   // +0x9c
    virtual int BeginJailbreak_006E2110(int);   // +0xa0
    virtual int EndJailbreak_006E2110(int);   // +0xa4
    virtual int GetJailbreakBuildings_006E2110(int);   // +0xa8
    virtual int GetPoliceStationArrestCount_006E2110(int);   // +0xac
    virtual int GetPoliceStationCrimeCount_006E2110(int);   // +0xb0
};
// ---- end generated types ----
//@@block 006E2110
#include <vector>
#define PQ_(a,b) a##b
#define PQ(a,b) PQ_(a,b)
#define P1 virtual void PQ(pslot,__COUNTER__)();
#define P4 P1 P1 P1 P1
#define P16 P4 P4 P4 P4
struct PPt_006E2110 { float x; float y; PPt_006E2110(float a, float b) : x(a), y(b) {} PPt_006E2110(const PPt_006E2110& o) : x(o.x), y(o.y) {} };
struct PKey_006E2110 { unsigned t; unsigned g; unsigned i; };
struct PVal_006E2110 { P4 virtual unsigned Count(); P16 P16 P16 P16 P16 P16 P4 P4 P1 P1 virtual float* Data(); };
struct PProp_006E2110 { P4 P1 virtual PVal_006E2110* Value(); };
struct PHolder_006E2110 { P4 P4 P1 virtual PProp_006E2110* Get(unsigned); };
struct PObj_006E2110 { P1 P1 virtual void Release(); P4 virtual PHolder_006E2110* Props(); };
struct PRes_006E2110 { P1 P1 P1 virtual char Find(PKey_006E2110*, unsigned, PObj_006E2110**, int, int); };
struct PCurve_006E2110 {
    char d[0x10];
    void SetData(const std::vector<PPt_006E2110>&);
    char SetData(PKey_006E2110*, unsigned);
};
char FUN_005fdac0_006E2110(PHolder_006E2110*, unsigned, float*);
char FUN_005fd450_006E2110(PHolder_006E2110*, unsigned, int*);
extern PRes_006E2110* DAT_00b43ca8_006E2110;
struct PSim_006E2110 {
    char p0[0x34];
    int m34;
    int m38;
    char p3c[0xfc - 0x3c];
    float mfc;
    PCurve_006E2110 m100;
    PCurve_006E2110 m110;
    float m120;
    float m124;
    float m128;
    int m12c;
    float m130;
    PCurve_006E2110 m134;
    int m144;
    PCurve_006E2110 m148;
    float m158;
    float m15c;
    float m160;
    void ReadTunables();
};
#pragma code_seg(".text$006E2110")
void PSim_006E2110::ReadTunables()
{
    m34 = 2;
    m38 = 0x28;
    mfc = 1.1f;
    std::vector<PPt_006E2110> v;
    v.push_back(PPt_006E2110(0.0f, 0.0f));
    v.push_back(PPt_006E2110(100.0f, 100.0f));
    v.push_back(PPt_006E2110(120.0f, 110.0f));
    m100.SetData(v);
    m110.SetData(v);
    m120 = 1.2f;
    m124 = 0.01f;
    m128 = 0.5f;
    m12c = 10;
    m130 = 0.9f;
    m144 = 16;
    {
        std::vector<PPt_006E2110> w;
        w.push_back(PPt_006E2110(0.0f, 20.0f));
        w.push_back(PPt_006E2110(100.0f, 100.0f));
        m134.SetData(w);
    }
    {
        std::vector<PPt_006E2110> w;
        w.push_back(PPt_006E2110(0.0f, 20.0f));
        w.push_back(PPt_006E2110(100.0f, 100.0f));
        m148.SetData(w);
    }
    m160 = 0.5f;
    m158 = 1.0f;
    m15c = 5.0f;
    PKey_006E2110 key;
    key.t = 0x6534284a;
    key.g = 0xe7e2c2db;
    key.i = 0x28dfcf89;
    PObj_006E2110* obj;
    if (DAT_00b43ca8_006E2110->Find(&key, 0xa52160f5, &obj, 0, 0))
    {
        PHolder_006E2110* props = obj->Props();
        FUN_005fdac0_006E2110(props, 0x68ddae92, &mfc);
        m100.SetData(&key, 0x68ddae93);
        m110.SetData(&key, 0x68ddaea0);
        FUN_005fdac0_006E2110(props, 0x68ddae95, &m120);
        FUN_005fdac0_006E2110(props, 0x68ddae97, &m124);
        FUN_005fdac0_006E2110(props, 0x68ddae9a, &m128);
        FUN_005fd450_006E2110(props, 0x68ddae9b, &m12c);
        FUN_005fdac0_006E2110(props, 0x68ddae9c, &m130);
        FUN_005fd450_006E2110(props, 0x68ddae9f, &m144);
        m134.SetData(&key, 0x68ddae9e);
        m148.SetData(&key, 0xea614f63);
        PProp_006E2110* pr = props->Get(0xea614f64);
        if (pr)
        {
            PVal_006E2110* val = pr->Value();
            float* d = val->Data();
            if (val->Count() >= 2)
            {
                m158 = d[0] * 0.01f;
                m15c = d[1] * 0.01f;
            }
        }
        FUN_005fdac0_006E2110(props, 0xea614f65, &m160);
        obj->Release();
    }
}
#pragma code_seg()






















