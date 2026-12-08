//@@block 006F94F0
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
#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define D16(n) D4(n##0) D4(n##1) D4(n##2) D4(n##3)
struct G183_O3_006F94F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual unsigned Count();
    D16(p) D16(q) D16(r) D16(s) D16(t) D16(u) D4(w)
    virtual int *Data();
};
struct G183_O2_006F94F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual G183_O3_006F94F0 *Get();
};
struct G183_O1_006F94F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual G183_O2_006F94F0 *Find(int c);
};
struct G183_A_006F94F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual G183_O1_006F94F0 *Get();
};
struct G183_LN_006F94F0 { G183_LN_006F94F0 *next, *prev; int data; };
struct G183_B_006F94F0 {
    char pad[0x2c];
    G183_LN_006F94F0 *head;
};
__forceinline G183_LN_006F94F0 *Find_006F94F0(G183_LN_006F94F0 *first, G183_LN_006F94F0 * const &last, const int &v)
{
    while (first != last && first->data != v) first = first->next;
    return first;
}
struct G183_C_006F94F0 {
    static bool __stdcall F(G183_A_006F94F0 *a, G183_B_006F94F0 *b, int c);
};
#pragma code_seg(".text$006F94F0")
bool __stdcall G183_C_006F94F0::F(G183_A_006F94F0 *a, G183_B_006F94F0 *b, int c)
{
    G183_O1_006F94F0 *o1 = a->Get();
    if (b->head->next != b->head) {
        G183_O2_006F94F0 *o2 = o1->Find(c);
        if (o2) {
            G183_O3_006F94F0 *o3 = o2->Get();
            int *arr = o3->Data();
            for (unsigned i = 0; i < o3->Count(); i++) {
                G183_LN_006F94F0 *n;
                for (n = b->head->next; n != b->head && n->data != arr[i]; n = n->next) {}
                if (n != b->head)
                    return true;
            }
            return false;
        }
        return false;
    }
    return true;
}
#pragma code_seg()




