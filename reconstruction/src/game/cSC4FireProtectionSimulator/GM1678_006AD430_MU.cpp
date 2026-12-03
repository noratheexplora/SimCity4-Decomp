// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FireProtectionSimulator_00ab10d0_VT_006AD430 {        // vtable 00ab10d0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD430(int, int);   // +0x0
    virtual int slot1_006AD430();   // +0x4
    virtual int slot2_006AD430();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FireProtectionSimulator_00ab10e8_VT_006AD430 {        // vtable 00ab10e8, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD430(int, int);   // +0x0
    virtual int slot1_006AD430();   // +0x4
    virtual int slot2_006AD430();   // +0x8
    virtual int CanHandleDispatchType_006AD430(int);   // +0xc
    virtual int CanDispatch_006AD430(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006AD430();   // +0x14
    virtual int GetStations_006AD430(int);   // +0x18
    virtual int GetDispatchesAtStation_006AD430(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006AD430(int, int, int);   // +0x20
    virtual int DispatchFromStation_006AD430(int, int);   // +0x24
    virtual int slot10_006AD430(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006AD430(int, int, int, int, int);   // +0x2c
};
struct cSC4FireProtectionSimulator_00ab1160_VT_006AD430 {        // vtable 00ab1160, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006AD430();   // +0x14
    virtual int GetGDriver_006AD430();   // +0x18
    virtual int IsFireStation_006AD430();   // +0x1c
    virtual int GetStationFunding_006AD430(int, int, int);   // +0x20
    virtual int SetStationFunding_006AD430(int, int);   // +0x24
    virtual int GetStationEfficiency_006AD430(int, int);   // +0x28
    virtual int IsOnStrike_006AD430();   // +0x2c
    virtual int GetChanceOfStrike_006AD430(int);   // +0x30
    virtual int BeginStrike_006AD430(int);   // +0x34
    virtual int EndStrike_006AD430();   // +0x38
    virtual int GetEventID_006AD430();   // +0x3c
    virtual int GetStrikeLength_006AD430();   // +0x40
    virtual int GetStrikingStations_006AD430(int);   // +0x44
    virtual int IsBuildingOnStrike_006AD430(int);   // +0x48
    virtual int GetAverageCoverage_006AD430();   // +0x4c
    virtual int GetPercentCoverage_006AD430();   // +0x50
    virtual int GetOccupantCoverage_006AD430(int, int, int, int);   // +0x54
    virtual int GetFireStations_006AD430(int);   // +0x58
    virtual int GetFireStationCount_006AD430();   // +0x5c
    virtual int GetStationDispatchRadius_006AD430(int);   // +0x60
    virtual int GetTotalDispatchCount_006AD430();   // +0x64
};
struct cIGZMessageTarget2_Fire__VT_006AD430 {        // interface of cSC4FireProtectionSimulator, 18 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD430(int, int);   // +0x0
    virtual int slot1_006AD430();   // +0x4
    virtual int slot2_006AD430();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int slot4_006AD430(int);   // +0x10
    virtual int slot5_006AD430(int);   // +0x14
    virtual int DoMonthlySimulation_006AD430();   // +0x18
    virtual int DoOccupantInserted_006AD430(int);   // +0x1c
    virtual int DoOccupantRemoved_006AD430(int);   // +0x20
    virtual int DoOccupantChanged_006AD430(int);   // +0x24
    virtual int ProtectionSetStationAvailabilityFlags_006AD430(int, int);   // +0x28
    virtual int slot11_006AD430(int, int);   // +0x2c
    virtual int ProtectionGetDispatchEffect_006AD430(int, int);   // +0x30
    virtual int Release();   // +0x34
    virtual int ProtectionGetStationEffect_006AD430(int, int);   // +0x38
    virtual int ProtectionSetStationBaseCallNumber_006AD430(int, int);   // +0x3c
    virtual int slot16_006AD430(int, int, int);   // +0x40
    virtual int ProtectionEndOfCycle_006AD430();   // +0x44
};
struct cIGZSerializable_Fire__VT_006AD430 {        // interface of cSC4FireProtectionSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD430(int, int);   // +0x0
    virtual int slot1_006AD430();   // +0x4
    virtual int slot2_006AD430();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4DispatchSource_Fire__VT_006AD430 {        // interface of cSC4FireProtectionSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_006AD430(int, int);   // +0x0
    virtual int slot1_006AD430();   // +0x4
    virtual int slot2_006AD430();   // +0x8
    virtual int CanHandleDispatchType_006AD430(int);   // +0xc
    virtual int CanDispatch_006AD430(int, int, int);   // +0x10
    virtual int GetMaxPossibleDispatchCount_006AD430();   // +0x14
    virtual int GetStations_006AD430(int);   // +0x18
    virtual int GetDispatchesAtStation_006AD430(int, int, int, int);   // +0x1c
    virtual int DispatchFromNearestStation_006AD430(int, int, int);   // +0x20
    virtual int DispatchFromStation_006AD430(int, int);   // +0x24
    virtual int slot10_006AD430(int, int);   // +0x28
    virtual int GetDispatchAutomataProperties_006AD430(int, int, int, int, int);   // +0x2c
};
struct cISC4FireProtectionSimulator_VT_006AD430 {        // interface of cSC4FireProtectionSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPoweredGrid_006AD430();   // +0x14
    virtual int GetGDriver_006AD430();   // +0x18
    virtual int IsFireStation_006AD430();   // +0x1c
    virtual int GetStationFunding_006AD430(int, int, int);   // +0x20
    virtual int SetStationFunding_006AD430(int, int);   // +0x24
    virtual int GetStationEfficiency_006AD430(int, int);   // +0x28
    virtual int IsOnStrike_006AD430();   // +0x2c
    virtual int GetChanceOfStrike_006AD430(int);   // +0x30
    virtual int BeginStrike_006AD430(int);   // +0x34
    virtual int EndStrike_006AD430();   // +0x38
    virtual int GetEventID_006AD430();   // +0x3c
    virtual int GetStrikeLength_006AD430();   // +0x40
    virtual int GetStrikingStations_006AD430(int);   // +0x44
    virtual int IsBuildingOnStrike_006AD430(int);   // +0x48
    virtual int GetAverageCoverage_006AD430();   // +0x4c
    virtual int GetPercentCoverage_006AD430();   // +0x50
    virtual int GetOccupantCoverage_006AD430(int, int, int, int);   // +0x54
    virtual int GetFireStations_006AD430(int);   // +0x58
    virtual int GetFireStationCount_006AD430();   // +0x5c
    virtual int GetStationDispatchRadius_006AD430(int);   // +0x60
    virtual int GetTotalDispatchCount_006AD430();   // +0x64
};
// ---- end generated types ----
//@@block 006AD430
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Obj_6ad_006AD430 { V4 V1 V1 virtual unsigned int GetID(); };
struct X_6ad_006AD430 { V4 V4 V1 V1 virtual float* GetVal(); V16 V1 virtual bool Test(unsigned int, int); };
struct Info_6ad_006AD430 { unsigned int id; int pad[6]; float val; };
struct M74_6ad_006AD430 { V16 V4 V4 V4 virtual X_6ad_006AD430* Get(unsigned int); V16 V4 V1 V1 virtual bool Find(unsigned int, int, Info_6ad_006AD430*); };
struct Y_6ad_006AD430 { V16 V4 V4 V4 virtual bool IsX(); };
struct G08_6ad_006AD430 { V4 V4 V4 V1 V1 virtual Y_6ad_006AD430* GetY(Obj_6ad_006AD430*); };
struct Curve_6ad_006AD430 { float GetOutputValue(float); char pad[0x14]; };
struct F_6ad_006AD430 { float v; F_6ad_006AD430(float a) : v(a) {} };
struct Sim_6ad_006AD430 {
    V16 V1 V1 virtual bool Check(Obj_6ad_006AD430*);
    char p04[0x70]; M74_6ad_006AD430* m74; char p78[0x38]; int mb0; char pb4[0x20];
    Curve_6ad_006AD430 curve; float me8; char pec[0x14]; float m100;
    F_6ad_006AD430 Calc(Obj_6ad_006AD430* o);
};
extern G08_6ad_006AD430* DAT_00b43d08_006AD430;
extern float DAT_00b0d28c_006AD430;
#pragma code_seg(".text$006AD430")
F_6ad_006AD430 Sim_6ad_006AD430::Calc(Obj_6ad_006AD430* o)
{
    unsigned int id = o->GetID();
    Info_6ad_006AD430 info;
    info.val = 0;
    float f = 0;
    if (m74->Find(id, mb0, &info))
    {
        X_6ad_006AD430* x = m74->Get(info.id);
        if (x)
        {
            if (x->Test(id, mb0))
            {
                *(int*)&f = *(int*)&info.val;
            }
            else
            {
                *(int*)&f = *(int*)x->GetVal();
            }
        }
        else
        {
            *(int*)&f = *(int*)&DAT_00b0d28c_006AD430;
        }
    }
    f = curve.GetOutputValue(f * 100.0f) * 0.01f;
    Y_6ad_006AD430* y = DAT_00b43d08_006AD430->GetY(o);
    if (y && !y->IsX())
    {
        f = f * m100;
    }
    if (Check(o))
    {
        f = f * me8;
    }
    return F_6ad_006AD430(f);
}
#pragma code_seg()




