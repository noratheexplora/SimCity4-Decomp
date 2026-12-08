//@@block 006F9390
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ResidentialSimulator_00ab2be4_VT {        // vtable 00ab2be4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ResidentialSimulator_00ab2c10_VT {        // vtable 00ab2c10, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap(int);   // +0x14
    virtual int SchoolIsOnStrike();   // +0x18
    virtual int HealthIsOnStrike();   // +0x1c
    virtual int EndSchoolStrike();   // +0x20
    virtual int EndHealthStrike();   // +0x24
    virtual int ChanceOfSchoolStrike(int);   // +0x28
    virtual int ChanceOfHealthStrike(int);   // +0x2c
    virtual int GetSchoolSystemRating(int);   // +0x30
    virtual int GetHealthSystemRating(int);   // +0x34
    virtual int GetSchoolSystemTotals(int, int);   // +0x38
    virtual int GetHospitalSystemTotals(int, int);   // +0x3c
    virtual int GetPopulation();   // +0x40
    virtual int GetProjectionMatrixEntries();   // +0x44
    virtual int GetProjectionMatrixEntries_18();   // +0x48
    virtual int SetOccupantFundingPercentages(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid(int, int, int);   // +0x54
    virtual int GetAverageHQGrid(int, int, int);   // +0x58
    virtual int GetEQGrids(int, int, int);   // +0x5c
    virtual int GetHQGrids(int, int, int);   // +0x60
    virtual int GetPopulationGrids(int, int, int);   // +0x64
    virtual int GetSchoolQueryData(int, int);   // +0x68
    virtual int GetHospitalQueryData(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy(int, int);   // +0x74
    virtual int GetCellWorkforcePercent(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent(int);   // +0x7c
    virtual int GetGlobalEQ();   // +0x80
    virtual int GetGlobalHQ();   // +0x84
    virtual int GetGlobalLE();   // +0x88
    virtual int GetCellEQ(int, int);   // +0x8c
    virtual int GetCellHQ(int, int);   // +0x90
    virtual int GetCellEQByWealth(int, int, int);   // +0x94
    virtual int GetCellHQByWealth(int, int, int);   // +0x98
    virtual int GetResGroup();   // +0x9c
    virtual int GetVisualTimeMode();   // +0xa0
    virtual int GetMonthlyConsumption();   // +0xa4
    virtual int GetAverageNewAgeByWealth(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount();   // +0xb8
    virtual int GetSchoolBuildings(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount();   // +0xc0
    virtual int GetHospitalBuildings(int, int);   // +0xc4
    virtual int GetMaxEQ();   // +0xc8
    virtual int GetMaxEQ_51();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals(int);   // +0xdc
    virtual int GetAutoBudget(int);   // +0xe0
    virtual int SetAutoBudget(int, int);   // +0xe4
    virtual int EstimateIdealFunding(int, int);   // +0xe8
    virtual int CheckTimeOfDay(int, int);   // +0xec
    virtual int slot60(int);   // +0xf0
    virtual int Write(int);   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int CheckTimeOfDay_63(int, int);   // +0xfc
};
struct cIGZMessageTarget2_Residential__VT {        // interface of cSC4ResidentialSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Residential__VT {        // interface of cSC4ResidentialSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ResidentialSimulator_VT {        // interface of cSC4ResidentialSimulator, 60 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap(int);   // +0x14
    virtual int SchoolIsOnStrike();   // +0x18
    virtual int HealthIsOnStrike();   // +0x1c
    virtual int EndSchoolStrike();   // +0x20
    virtual int EndHealthStrike();   // +0x24
    virtual int ChanceOfSchoolStrike(int);   // +0x28
    virtual int ChanceOfHealthStrike(int);   // +0x2c
    virtual int GetSchoolSystemRating(int);   // +0x30
    virtual int GetHealthSystemRating(int);   // +0x34
    virtual int GetSchoolSystemTotals(int, int);   // +0x38
    virtual int GetHospitalSystemTotals(int, int);   // +0x3c
    virtual int GetPopulation();   // +0x40
    virtual int GetProjectionMatrixEntries();   // +0x44
    virtual int GetProjectionMatrixEntries_18();   // +0x48
    virtual int SetOccupantFundingPercentages(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid(int, int, int);   // +0x54
    virtual int GetAverageHQGrid(int, int, int);   // +0x58
    virtual int GetEQGrids(int, int, int);   // +0x5c
    virtual int GetHQGrids(int, int, int);   // +0x60
    virtual int GetPopulationGrids(int, int, int);   // +0x64
    virtual int GetSchoolQueryData(int, int);   // +0x68
    virtual int GetHospitalQueryData(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy(int, int);   // +0x74
    virtual int GetCellWorkforcePercent(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent(int);   // +0x7c
    virtual int GetGlobalEQ();   // +0x80
    virtual int GetGlobalHQ();   // +0x84
    virtual int GetGlobalLE();   // +0x88
    virtual int GetCellEQ(int, int);   // +0x8c
    virtual int GetCellHQ(int, int);   // +0x90
    virtual int GetCellEQByWealth(int, int, int);   // +0x94
    virtual int GetCellHQByWealth(int, int, int);   // +0x98
    virtual int GetResGroup();   // +0x9c
    virtual int GetVisualTimeMode();   // +0xa0
    virtual int GetMonthlyConsumption();   // +0xa4
    virtual int GetAverageNewAgeByWealth(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount();   // +0xb8
    virtual int GetSchoolBuildings(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount();   // +0xc0
    virtual int GetHospitalBuildings(int, int);   // +0xc4
    virtual int GetMaxEQ();   // +0xc8
    virtual int GetMaxEQ_51();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals(int);   // +0xdc
    virtual int GetAutoBudget(int);   // +0xe0
    virtual int SetAutoBudget(int, int);   // +0xe4
    virtual int EstimateIdealFunding(int, int);   // +0xe8
    virtual int CheckTimeOfDay(int, int);   // +0xec
};
// ---- end generated types ----
struct G221P_006F9390 { float v; G221P_006F9390() {} };
extern G221P_006F9390 DAT_00b4af90, DAT_00b0d440;
struct G221Node_006F9390 { G221Node_006F9390* next; G221Node_006F9390* prev; struct G221Occ_006F9390* v; };
struct G221Occ_006F9390 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void* Holder();
    virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17();
    virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21();
    virtual bool Test(int a);
};
struct G221Curve_006F9390 { float F_005F4250(float x); };
struct G221Dept_006F9390 { char pad[0x24]; G221Curve_006F9390 curve; char pad2[0x44 - 0x24 - sizeof(G221Curve_006F9390)]; char flag; };
char __cdecl G221P_005FD4F0(void* holder, int id, float* out);
#pragma code_seg(".text$006F9390")
G221P_006F9390 __stdcall G221F_006F9390(G221Dept_006F9390* dept, G221Node_006F9390** list, int id, int arg)
{
    G221P_006F9390 total = DAT_00b4af90;
    if (dept->flag)
    {
        return DAT_00b0d440;
    }
    G221P_006F9390 prop = DAT_00b4af90;
    G221P_006F9390 f = DAT_00b4af90;
    G221Node_006F9390* head = *list;
    for (G221Node_006F9390* n = head->next; n != head; n = n->next)
    {
        G221Occ_006F9390* o = n->v;
        if (o->Test(arg))
        {
            G221P_006F9390 tmp;
            if (G221P_005FD4F0(o->Holder(), id, (float*)&tmp))
            {
                prop = tmp;
            }
            float a_25 = prop.v * 100.0f;
            f.v = dept->curve.F_005F4250(a_25) * 0.01f;
        }
        total.v = (total.v + f.v) - total.v * f.v;
    }
    return total;
}
#pragma code_seg()




