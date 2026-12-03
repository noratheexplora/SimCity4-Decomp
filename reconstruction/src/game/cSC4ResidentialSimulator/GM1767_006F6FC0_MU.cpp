// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ResidentialSimulator_00ab2be4_VT_006F6FC0 {        // vtable 00ab2be4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006F6FC0(int, int);   // +0x0
    virtual int slot1_006F6FC0();   // +0x4
    virtual int slot2_006F6FC0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ResidentialSimulator_00ab2c10_VT_006F6FC0 {        // vtable 00ab2c10, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006F6FC0(int);   // +0x14
    virtual int SchoolIsOnStrike_006F6FC0();   // +0x18
    virtual int HealthIsOnStrike_006F6FC0();   // +0x1c
    virtual int EndSchoolStrike_006F6FC0();   // +0x20
    virtual int EndHealthStrike_006F6FC0();   // +0x24
    virtual int ChanceOfSchoolStrike_006F6FC0(int);   // +0x28
    virtual int ChanceOfHealthStrike_006F6FC0(int);   // +0x2c
    virtual int GetSchoolSystemRating_006F6FC0(int);   // +0x30
    virtual int GetHealthSystemRating_006F6FC0(int);   // +0x34
    virtual int GetSchoolSystemTotals_006F6FC0(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006F6FC0(int, int);   // +0x3c
    virtual int GetPopulation_006F6FC0();   // +0x40
    virtual int GetProjectionMatrixEntries_006F6FC0();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006F6FC0();   // +0x48
    virtual int SetOccupantFundingPercentages_006F6FC0(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006F6FC0(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006F6FC0(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006F6FC0(int, int, int);   // +0x58
    virtual int GetEQGrids_006F6FC0(int, int, int);   // +0x5c
    virtual int GetHQGrids_006F6FC0(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006F6FC0(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006F6FC0(int, int);   // +0x68
    virtual int GetHospitalQueryData_006F6FC0(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006F6FC0(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006F6FC0(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006F6FC0(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006F6FC0(int);   // +0x7c
    virtual int GetGlobalEQ_006F6FC0();   // +0x80
    virtual int GetGlobalHQ_006F6FC0();   // +0x84
    virtual int GetGlobalLE_006F6FC0();   // +0x88
    virtual int GetCellEQ_006F6FC0(int, int);   // +0x8c
    virtual int GetCellHQ_006F6FC0(int, int);   // +0x90
    virtual int GetCellEQByWealth_006F6FC0(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006F6FC0(int, int, int);   // +0x98
    virtual int GetResGroup_006F6FC0();   // +0x9c
    virtual int GetVisualTimeMode_006F6FC0();   // +0xa0
    virtual int GetMonthlyConsumption_006F6FC0();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006F6FC0(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006F6FC0(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006F6FC0(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006F6FC0(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006F6FC0();   // +0xb8
    virtual int GetSchoolBuildings_006F6FC0(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006F6FC0();   // +0xc0
    virtual int GetHospitalBuildings_006F6FC0(int, int);   // +0xc4
    virtual int GetMaxEQ_006F6FC0();   // +0xc8
    virtual int GetMaxEQ_51_006F6FC0();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006F6FC0();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006F6FC0(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006F6FC0();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006F6FC0(int);   // +0xdc
    virtual int GetAutoBudget_006F6FC0(int);   // +0xe0
    virtual int SetAutoBudget_006F6FC0(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006F6FC0(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006F6FC0(int, int);   // +0xec
    virtual int slot60_006F6FC0(int);   // +0xf0
    virtual int Write(int);   // +0xf4
    virtual int slot62_006F6FC0();   // +0xf8
    virtual int CheckTimeOfDay_63_006F6FC0(int, int);   // +0xfc
};
struct cIGZMessageTarget2_Residential__VT_006F6FC0 {        // interface of cSC4ResidentialSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006F6FC0(int, int);   // +0x0
    virtual int slot1_006F6FC0();   // +0x4
    virtual int slot2_006F6FC0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Residential__VT_006F6FC0 {        // interface of cSC4ResidentialSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006F6FC0(int, int);   // +0x0
    virtual int slot1_006F6FC0();   // +0x4
    virtual int slot2_006F6FC0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ResidentialSimulator_VT_006F6FC0 {        // interface of cSC4ResidentialSimulator, 60 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006F6FC0(int);   // +0x14
    virtual int SchoolIsOnStrike_006F6FC0();   // +0x18
    virtual int HealthIsOnStrike_006F6FC0();   // +0x1c
    virtual int EndSchoolStrike_006F6FC0();   // +0x20
    virtual int EndHealthStrike_006F6FC0();   // +0x24
    virtual int ChanceOfSchoolStrike_006F6FC0(int);   // +0x28
    virtual int ChanceOfHealthStrike_006F6FC0(int);   // +0x2c
    virtual int GetSchoolSystemRating_006F6FC0(int);   // +0x30
    virtual int GetHealthSystemRating_006F6FC0(int);   // +0x34
    virtual int GetSchoolSystemTotals_006F6FC0(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006F6FC0(int, int);   // +0x3c
    virtual int GetPopulation_006F6FC0();   // +0x40
    virtual int GetProjectionMatrixEntries_006F6FC0();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006F6FC0();   // +0x48
    virtual int SetOccupantFundingPercentages_006F6FC0(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006F6FC0(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006F6FC0(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006F6FC0(int, int, int);   // +0x58
    virtual int GetEQGrids_006F6FC0(int, int, int);   // +0x5c
    virtual int GetHQGrids_006F6FC0(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006F6FC0(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006F6FC0(int, int);   // +0x68
    virtual int GetHospitalQueryData_006F6FC0(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006F6FC0(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006F6FC0(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006F6FC0(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006F6FC0(int);   // +0x7c
    virtual int GetGlobalEQ_006F6FC0();   // +0x80
    virtual int GetGlobalHQ_006F6FC0();   // +0x84
    virtual int GetGlobalLE_006F6FC0();   // +0x88
    virtual int GetCellEQ_006F6FC0(int, int);   // +0x8c
    virtual int GetCellHQ_006F6FC0(int, int);   // +0x90
    virtual int GetCellEQByWealth_006F6FC0(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006F6FC0(int, int, int);   // +0x98
    virtual int GetResGroup_006F6FC0();   // +0x9c
    virtual int GetVisualTimeMode_006F6FC0();   // +0xa0
    virtual int GetMonthlyConsumption_006F6FC0();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006F6FC0(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006F6FC0(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006F6FC0(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006F6FC0(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006F6FC0();   // +0xb8
    virtual int GetSchoolBuildings_006F6FC0(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006F6FC0();   // +0xc0
    virtual int GetHospitalBuildings_006F6FC0(int, int);   // +0xc4
    virtual int GetMaxEQ_006F6FC0();   // +0xc8
    virtual int GetMaxEQ_51_006F6FC0();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006F6FC0();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006F6FC0(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006F6FC0();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006F6FC0(int);   // +0xdc
    virtual int GetAutoBudget_006F6FC0(int);   // +0xe0
    virtual int SetAutoBudget_006F6FC0(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006F6FC0(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006F6FC0(int, int);   // +0xec
};
// ---- end generated types ----
//@@block 006F6FC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct WObj_006F6FC0 { V16 V4 V1 V1 virtual unsigned short Get(int a, int b); };
struct FObj_006F6FC0 { V16 V4 V1 V1 virtual float Get(int a, int b); };
#pragma code_seg(".text$006F6FC0")
float __stdcall FUN_006f6fc0_006F6FC0(FObj_006F6FC0 **a, WObj_006F6FC0 **b, int x, int y)
{
    WObj_006F6FC0 *b0, *b1, *b2;
    b2 = b[2];
    b1 = b[1];
    b0 = b[0];
    unsigned short s = b0->Get(x, y) + b1->Get(x, y) + b2->Get(x, y);
    if (s)
    {
        WObj_006F6FC0 *c2 = b[2];
        FObj_006F6FC0 *a2 = a[2];
        WObj_006F6FC0 *c1 = b[1];
        WObj_006F6FC0 *c0 = b[0];
        FObj_006F6FC0 *a1 = a[1];
        FObj_006F6FC0 *a0 = a[0];
        float r_ip39 = (float)c1->Get(x, y) * a1->Get(x, y) + ((float)c2->Get(x, y) * a2->Get(x, y));
        r_ip39 = (float)c0->Get(x, y) * a0->Get(x, y) + r_ip39;
        return r_ip39 / (int)s;
    }
    return 0.0f;
}
#pragma code_seg()


