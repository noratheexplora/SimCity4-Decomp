// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ResidentialSimulator_00ab2be4_VT_006FC400 {        // vtable 00ab2be4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006FC400(int, int);   // +0x0
    virtual int slot1_006FC400();   // +0x4
    virtual int slot2_006FC400();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ResidentialSimulator_00ab2c10_VT_006FC400 {        // vtable 00ab2c10, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006FC400(int);   // +0x14
    virtual int SchoolIsOnStrike_006FC400();   // +0x18
    virtual int HealthIsOnStrike_006FC400();   // +0x1c
    virtual int EndSchoolStrike_006FC400();   // +0x20
    virtual int EndHealthStrike_006FC400();   // +0x24
    virtual int ChanceOfSchoolStrike_006FC400(int);   // +0x28
    virtual int ChanceOfHealthStrike_006FC400(int);   // +0x2c
    virtual int GetSchoolSystemRating_006FC400(int);   // +0x30
    virtual int GetHealthSystemRating_006FC400(int);   // +0x34
    virtual int GetSchoolSystemTotals_006FC400(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006FC400(int, int);   // +0x3c
    virtual int GetPopulation_006FC400();   // +0x40
    virtual int GetProjectionMatrixEntries_006FC400();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006FC400();   // +0x48
    virtual int SetOccupantFundingPercentages_006FC400(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006FC400(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006FC400(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006FC400(int, int, int);   // +0x58
    virtual int GetEQGrids_006FC400(int, int, int);   // +0x5c
    virtual int GetHQGrids_006FC400(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006FC400(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006FC400(int, int);   // +0x68
    virtual int GetHospitalQueryData_006FC400(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006FC400(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006FC400(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006FC400(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006FC400(int);   // +0x7c
    virtual int GetGlobalEQ_006FC400();   // +0x80
    virtual int GetGlobalHQ_006FC400();   // +0x84
    virtual int GetGlobalLE_006FC400();   // +0x88
    virtual int GetCellEQ_006FC400(int, int);   // +0x8c
    virtual int GetCellHQ_006FC400(int, int);   // +0x90
    virtual int GetCellEQByWealth_006FC400(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006FC400(int, int, int);   // +0x98
    virtual int GetResGroup_006FC400();   // +0x9c
    virtual int GetVisualTimeMode_006FC400();   // +0xa0
    virtual int GetMonthlyConsumption_006FC400();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006FC400(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006FC400(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006FC400(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006FC400(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006FC400();   // +0xb8
    virtual int GetSchoolBuildings_006FC400(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006FC400();   // +0xc0
    virtual int GetHospitalBuildings_006FC400(int, int);   // +0xc4
    virtual int GetMaxEQ_006FC400();   // +0xc8
    virtual int GetMaxEQ_51_006FC400();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006FC400();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006FC400(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006FC400();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006FC400(int);   // +0xdc
    virtual int GetAutoBudget_006FC400(int);   // +0xe0
    virtual int SetAutoBudget_006FC400(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006FC400(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006FC400(int, int);   // +0xec
    virtual int slot60_006FC400(int);   // +0xf0
    virtual int Write(int);   // +0xf4
    virtual int slot62_006FC400();   // +0xf8
    virtual int CheckTimeOfDay_63_006FC400(int, int);   // +0xfc
};
struct cIGZMessageTarget2_Residential__VT_006FC400 {        // interface of cSC4ResidentialSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006FC400(int, int);   // +0x0
    virtual int slot1_006FC400();   // +0x4
    virtual int slot2_006FC400();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Residential__VT_006FC400 {        // interface of cSC4ResidentialSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006FC400(int, int);   // +0x0
    virtual int slot1_006FC400();   // +0x4
    virtual int slot2_006FC400();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ResidentialSimulator_VT_006FC400 {        // interface of cSC4ResidentialSimulator, 60 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006FC400(int);   // +0x14
    virtual int SchoolIsOnStrike_006FC400();   // +0x18
    virtual int HealthIsOnStrike_006FC400();   // +0x1c
    virtual int EndSchoolStrike_006FC400();   // +0x20
    virtual int EndHealthStrike_006FC400();   // +0x24
    virtual int ChanceOfSchoolStrike_006FC400(int);   // +0x28
    virtual int ChanceOfHealthStrike_006FC400(int);   // +0x2c
    virtual int GetSchoolSystemRating_006FC400(int);   // +0x30
    virtual int GetHealthSystemRating_006FC400(int);   // +0x34
    virtual int GetSchoolSystemTotals_006FC400(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006FC400(int, int);   // +0x3c
    virtual int GetPopulation_006FC400();   // +0x40
    virtual int GetProjectionMatrixEntries_006FC400();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006FC400();   // +0x48
    virtual int SetOccupantFundingPercentages_006FC400(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006FC400(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006FC400(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006FC400(int, int, int);   // +0x58
    virtual int GetEQGrids_006FC400(int, int, int);   // +0x5c
    virtual int GetHQGrids_006FC400(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006FC400(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006FC400(int, int);   // +0x68
    virtual int GetHospitalQueryData_006FC400(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006FC400(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006FC400(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006FC400(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006FC400(int);   // +0x7c
    virtual int GetGlobalEQ_006FC400();   // +0x80
    virtual int GetGlobalHQ_006FC400();   // +0x84
    virtual int GetGlobalLE_006FC400();   // +0x88
    virtual int GetCellEQ_006FC400(int, int);   // +0x8c
    virtual int GetCellHQ_006FC400(int, int);   // +0x90
    virtual int GetCellEQByWealth_006FC400(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006FC400(int, int, int);   // +0x98
    virtual int GetResGroup_006FC400();   // +0x9c
    virtual int GetVisualTimeMode_006FC400();   // +0xa0
    virtual int GetMonthlyConsumption_006FC400();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006FC400(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006FC400(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006FC400(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006FC400(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006FC400();   // +0xb8
    virtual int GetSchoolBuildings_006FC400(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006FC400();   // +0xc0
    virtual int GetHospitalBuildings_006FC400(int, int);   // +0xc4
    virtual int GetMaxEQ_006FC400();   // +0xc8
    virtual int GetMaxEQ_51_006FC400();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006FC400();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006FC400(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006FC400();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006FC400(int);   // +0xdc
    virtual int GetAutoBudget_006FC400(int);   // +0xe0
    virtual int SetAutoBudget_006FC400(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006FC400(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006FC400(int, int);   // +0xec
};
// ---- end generated types ----
//@@block 006FC400
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
struct Pt_006FC400 { float x, y; Pt_006FC400(float a, float b) : x(a), y(b) {} Pt_006FC400(const Pt_006FC400 &o) : x(o.x), y(o.y) {} };
typedef std::vector<Pt_006FC400> PV_006FC400;
struct Curve_006FC400 { char FUN_005f4620(void *); void FUN_005f4480(PV_006FC400 *); };
struct IRes_006FC400 { V4 V4 V1 virtual void *s9(uint); };
struct ResSim_006FC400 { void Get(IRes_006FC400 *r, Curve_006FC400 *c1, Curve_006FC400 *c2, Curve_006FC400 *c3, bool flag); };
#pragma code_seg(".text$006FC400")
void ResSim_006FC400::Get(IRes_006FC400 *r, Curve_006FC400 *c1, Curve_006FC400 *c2, Curve_006FC400 *c3, bool flag)
{
    uint ids[6];
    ids[0] = 0xc9299662;
    ids[1] = 0xc92d7ec0;
    ids[2] = 0xe921a936;
    ids[3] = 0xa92ae3bd;
    ids[4] = 0xa92d9fcd;
    ids[5] = 0x2921a9cc;
    PV_006FC400 v;
    v.push_back(Pt_006FC400(0.0f, 100.0f));
    v.push_back(Pt_006FC400(100.0f, 100.0f));
    uint *k = flag ? &ids[0] : &ids[3];
    void *o = r->s9(k[0]);
    if (o)
        c1->FUN_005f4620(o);
    else
        c1->FUN_005f4480(&v);
    o = r->s9(k[1]);
    if (o)
        c2->FUN_005f4620(o);
    else
        c2->FUN_005f4480(&v);
    o = r->s9(k[2]);
    if (o)
        c3->FUN_005f4620(o);
    else
        c3->FUN_005f4480(&v);
}
#pragma code_seg()








