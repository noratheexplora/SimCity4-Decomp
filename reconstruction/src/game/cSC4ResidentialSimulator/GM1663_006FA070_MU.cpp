// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ResidentialSimulator_00ab2be4_VT_006FA070 {        // vtable 00ab2be4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006FA070(int, int);   // +0x0
    virtual int slot1_006FA070();   // +0x4
    virtual int slot2_006FA070();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ResidentialSimulator_00ab2c10_VT_006FA070 {        // vtable 00ab2c10, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006FA070(int);   // +0x14
    virtual int SchoolIsOnStrike_006FA070();   // +0x18
    virtual int HealthIsOnStrike_006FA070();   // +0x1c
    virtual int EndSchoolStrike_006FA070();   // +0x20
    virtual int EndHealthStrike_006FA070();   // +0x24
    virtual int ChanceOfSchoolStrike_006FA070(int);   // +0x28
    virtual int ChanceOfHealthStrike_006FA070(int);   // +0x2c
    virtual int GetSchoolSystemRating_006FA070(int);   // +0x30
    virtual int GetHealthSystemRating_006FA070(int);   // +0x34
    virtual int GetSchoolSystemTotals_006FA070(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006FA070(int, int);   // +0x3c
    virtual int GetPopulation_006FA070();   // +0x40
    virtual int GetProjectionMatrixEntries_006FA070();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006FA070();   // +0x48
    virtual int SetOccupantFundingPercentages_006FA070(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006FA070(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006FA070(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006FA070(int, int, int);   // +0x58
    virtual int GetEQGrids_006FA070(int, int, int);   // +0x5c
    virtual int GetHQGrids_006FA070(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006FA070(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006FA070(int, int);   // +0x68
    virtual int GetHospitalQueryData_006FA070(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006FA070(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006FA070(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006FA070(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006FA070(int);   // +0x7c
    virtual int GetGlobalEQ_006FA070();   // +0x80
    virtual int GetGlobalHQ_006FA070();   // +0x84
    virtual int GetGlobalLE_006FA070();   // +0x88
    virtual int GetCellEQ_006FA070(int, int);   // +0x8c
    virtual int GetCellHQ_006FA070(int, int);   // +0x90
    virtual int GetCellEQByWealth_006FA070(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006FA070(int, int, int);   // +0x98
    virtual int GetResGroup_006FA070();   // +0x9c
    virtual int GetVisualTimeMode_006FA070();   // +0xa0
    virtual int GetMonthlyConsumption_006FA070();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006FA070(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006FA070(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006FA070(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006FA070(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006FA070();   // +0xb8
    virtual int GetSchoolBuildings_006FA070(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006FA070();   // +0xc0
    virtual int GetHospitalBuildings_006FA070(int, int);   // +0xc4
    virtual int GetMaxEQ_006FA070();   // +0xc8
    virtual int GetMaxEQ_51_006FA070();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006FA070();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006FA070(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006FA070();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006FA070(int);   // +0xdc
    virtual int GetAutoBudget_006FA070(int);   // +0xe0
    virtual int SetAutoBudget_006FA070(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006FA070(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006FA070(int, int);   // +0xec
    virtual int slot60_006FA070(int);   // +0xf0
    virtual int Write(int);   // +0xf4
    virtual int slot62_006FA070();   // +0xf8
    virtual int CheckTimeOfDay_63_006FA070(int, int);   // +0xfc
};
struct cIGZMessageTarget2_Residential__VT_006FA070 {        // interface of cSC4ResidentialSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006FA070(int, int);   // +0x0
    virtual int slot1_006FA070();   // +0x4
    virtual int slot2_006FA070();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Residential__VT_006FA070 {        // interface of cSC4ResidentialSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006FA070(int, int);   // +0x0
    virtual int slot1_006FA070();   // +0x4
    virtual int slot2_006FA070();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ResidentialSimulator_VT_006FA070 {        // interface of cSC4ResidentialSimulator, 60 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006FA070(int);   // +0x14
    virtual int SchoolIsOnStrike_006FA070();   // +0x18
    virtual int HealthIsOnStrike_006FA070();   // +0x1c
    virtual int EndSchoolStrike_006FA070();   // +0x20
    virtual int EndHealthStrike_006FA070();   // +0x24
    virtual int ChanceOfSchoolStrike_006FA070(int);   // +0x28
    virtual int ChanceOfHealthStrike_006FA070(int);   // +0x2c
    virtual int GetSchoolSystemRating_006FA070(int);   // +0x30
    virtual int GetHealthSystemRating_006FA070(int);   // +0x34
    virtual int GetSchoolSystemTotals_006FA070(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006FA070(int, int);   // +0x3c
    virtual int GetPopulation_006FA070();   // +0x40
    virtual int GetProjectionMatrixEntries_006FA070();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006FA070();   // +0x48
    virtual int SetOccupantFundingPercentages_006FA070(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006FA070(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006FA070(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006FA070(int, int, int);   // +0x58
    virtual int GetEQGrids_006FA070(int, int, int);   // +0x5c
    virtual int GetHQGrids_006FA070(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006FA070(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006FA070(int, int);   // +0x68
    virtual int GetHospitalQueryData_006FA070(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006FA070(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006FA070(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006FA070(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006FA070(int);   // +0x7c
    virtual int GetGlobalEQ_006FA070();   // +0x80
    virtual int GetGlobalHQ_006FA070();   // +0x84
    virtual int GetGlobalLE_006FA070();   // +0x88
    virtual int GetCellEQ_006FA070(int, int);   // +0x8c
    virtual int GetCellHQ_006FA070(int, int);   // +0x90
    virtual int GetCellEQByWealth_006FA070(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006FA070(int, int, int);   // +0x98
    virtual int GetResGroup_006FA070();   // +0x9c
    virtual int GetVisualTimeMode_006FA070();   // +0xa0
    virtual int GetMonthlyConsumption_006FA070();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006FA070(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006FA070(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006FA070(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006FA070(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006FA070();   // +0xb8
    virtual int GetSchoolBuildings_006FA070(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006FA070();   // +0xc0
    virtual int GetHospitalBuildings_006FA070(int, int);   // +0xc4
    virtual int GetMaxEQ_006FA070();   // +0xc8
    virtual int GetMaxEQ_51_006FA070();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006FA070();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006FA070(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006FA070();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006FA070(int);   // +0xdc
    virtual int GetAutoBudget_006FA070(int);   // +0xe0
    virtual int SetAutoBudget_006FA070(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006FA070(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006FA070(int, int);   // +0xec
};
// ---- end generated types ----
//@@block 006FA070
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* FUN_0090cf54_006FA070(unsigned);
extern "C" void FUN_0090cf63_006FA070(void*);
extern void* PTR_FUN_00a80810_006FA070[];
extern int DAT_00b4af90_006FA070;
template <class T> struct W_prmw_006FA070 { T v; W_prmw_006FA070() {} W_prmw_006FA070(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_006FA070 &operator=(T x) { v = x; return *this; } };
struct Stats_006FA070 { int a, b, c, d, e; W_prmw_006FA070<float> f; };
struct ZS_006FA070 {
    void* vt; char* b; char* e; char* c; int x;
    __forceinline ZS_006FA070() {
        b = 0; e = 0; c = 0;
        char* p = (char*)FUN_0090cf54_006FA070(8);
        b = p; e = p; c = p + 8; *p = 0;
        vt = PTR_FUN_00a80810_006FA070; x = 0;
    }
    __forceinline ~ZS_006FA070() { vt = PTR_FUN_00a80810_006FA070; if (b) FUN_0090cf63_006FA070(b); }
};
struct Info : ZS_006FA070 { Stats_006FA070 st; int m2c, m30, m34; int pad[2]; };
struct Item_006FA070 { V16 V4 V1 V1 virtual char f22(int); };
struct LNode_006FA070 { LNode_006FA070* next; LNode_006FA070* prev; Item_006FA070* val; };
struct LVec_006FA070 { LNode_006FA070** b; LNode_006FA070** e; };
struct IVec_006FA070 { int* b; int* e; };
struct Res_006FA070 { char p[0x14]; Stats_006FA070 st; };
struct Sim6_006FA070 {
    V16 V4 V4 V1 V1 virtual void f26_006FA070(Item_006FA070*, Info*);
    virtual void f27_006FA070(Item_006FA070*, Info*);
    int Collect(LVec_006FA070* lists, Res_006FA070* res, char flag, IVec_006FA070* types);
};
#pragma code_seg(".text$006FA070")
int Sim6_006FA070::Collect(LVec_006FA070* lists, Res_006FA070* res, char flag, IVec_006FA070* types)
{
    Info info;
    res->st.a = 0;
    res->st.b = 0;
    res->st.c = 0;
    res->st.d = 0;
    res->st.e = 0;
    *(int*)&res->st.f = DAT_00b4af90_006FA070;
    *(int*)&info.st.f = 0;
    info.m2c = 0;
    info.m34 = 0;
    int count = 0;
    for (unsigned i = 0; i < (unsigned)(lists->e - lists->b); ++i)
    {
        LNode_006FA070* h = lists->b[i];
        for (LNode_006FA070* n = h->next; n != h; n = n->next)
        {
            Item_006FA070* it = n->val;
            char found = 0;
            for (unsigned j = 0; j < (unsigned)(types->e - types->b); ++j)
            {
                if (found)
                {
                    break;
                }
                if (it->f22(types->b[j]))
                {
                    found = 1;
                }
            }
            if (found)
            {
                if (flag)
                {
                    f26_006FA070(it, &info);
                }
                else
                {
                    f27_006FA070(it, &info);
                }
                res->st.a += info.st.a;
                res->st.b += info.st.b;
                res->st.c += info.st.c;
                res->st.d += info.st.d;
                res->st.e += info.st.e;
                res->st.f += info.st.f;
                ++count;
            }
        }
    }
    return count;
}
#pragma code_seg()


