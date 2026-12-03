// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ResidentialSimulator_00ab2be4_VT_006F8070 {        // vtable 00ab2be4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006F8070(int, int);   // +0x0
    virtual int slot1_006F8070();   // +0x4
    virtual int slot2_006F8070();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ResidentialSimulator_00ab2c10_VT_006F8070 {        // vtable 00ab2c10, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006F8070(int);   // +0x14
    virtual int SchoolIsOnStrike_006F8070();   // +0x18
    virtual int HealthIsOnStrike_006F8070();   // +0x1c
    virtual int EndSchoolStrike_006F8070();   // +0x20
    virtual int EndHealthStrike_006F8070();   // +0x24
    virtual int ChanceOfSchoolStrike_006F8070(int);   // +0x28
    virtual int ChanceOfHealthStrike_006F8070(int);   // +0x2c
    virtual int GetSchoolSystemRating_006F8070(int);   // +0x30
    virtual int GetHealthSystemRating_006F8070(int);   // +0x34
    virtual int GetSchoolSystemTotals_006F8070(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006F8070(int, int);   // +0x3c
    virtual int GetPopulation_006F8070();   // +0x40
    virtual int GetProjectionMatrixEntries_006F8070();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006F8070();   // +0x48
    virtual int SetOccupantFundingPercentages_006F8070(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006F8070(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006F8070(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006F8070(int, int, int);   // +0x58
    virtual int GetEQGrids_006F8070(int, int, int);   // +0x5c
    virtual int GetHQGrids_006F8070(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006F8070(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006F8070(int, int);   // +0x68
    virtual int GetHospitalQueryData_006F8070(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006F8070(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006F8070(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006F8070(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006F8070(int);   // +0x7c
    virtual int GetGlobalEQ_006F8070();   // +0x80
    virtual int GetGlobalHQ_006F8070();   // +0x84
    virtual int GetGlobalLE_006F8070();   // +0x88
    virtual int GetCellEQ_006F8070(int, int);   // +0x8c
    virtual int GetCellHQ_006F8070(int, int);   // +0x90
    virtual int GetCellEQByWealth_006F8070(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006F8070(int, int, int);   // +0x98
    virtual int GetResGroup_006F8070();   // +0x9c
    virtual int GetVisualTimeMode_006F8070();   // +0xa0
    virtual int GetMonthlyConsumption_006F8070();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006F8070(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006F8070(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006F8070(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006F8070(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006F8070();   // +0xb8
    virtual int GetSchoolBuildings_006F8070(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006F8070();   // +0xc0
    virtual int GetHospitalBuildings_006F8070(int, int);   // +0xc4
    virtual int GetMaxEQ_006F8070();   // +0xc8
    virtual int GetMaxEQ_51_006F8070();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006F8070();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006F8070(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006F8070();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006F8070(int);   // +0xdc
    virtual int GetAutoBudget_006F8070(int);   // +0xe0
    virtual int SetAutoBudget_006F8070(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006F8070(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006F8070(int, int);   // +0xec
    virtual int slot60_006F8070(int);   // +0xf0
    virtual int Write(int);   // +0xf4
    virtual int slot62_006F8070();   // +0xf8
    virtual int CheckTimeOfDay_63_006F8070(int, int);   // +0xfc
};
struct cIGZMessageTarget2_Residential__VT_006F8070 {        // interface of cSC4ResidentialSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006F8070(int, int);   // +0x0
    virtual int slot1_006F8070();   // +0x4
    virtual int slot2_006F8070();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Residential__VT_006F8070 {        // interface of cSC4ResidentialSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006F8070(int, int);   // +0x0
    virtual int slot1_006F8070();   // +0x4
    virtual int slot2_006F8070();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ResidentialSimulator_VT_006F8070 {        // interface of cSC4ResidentialSimulator, 60 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006F8070(int);   // +0x14
    virtual int SchoolIsOnStrike_006F8070();   // +0x18
    virtual int HealthIsOnStrike_006F8070();   // +0x1c
    virtual int EndSchoolStrike_006F8070();   // +0x20
    virtual int EndHealthStrike_006F8070();   // +0x24
    virtual int ChanceOfSchoolStrike_006F8070(int);   // +0x28
    virtual int ChanceOfHealthStrike_006F8070(int);   // +0x2c
    virtual int GetSchoolSystemRating_006F8070(int);   // +0x30
    virtual int GetHealthSystemRating_006F8070(int);   // +0x34
    virtual int GetSchoolSystemTotals_006F8070(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006F8070(int, int);   // +0x3c
    virtual int GetPopulation_006F8070();   // +0x40
    virtual int GetProjectionMatrixEntries_006F8070();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006F8070();   // +0x48
    virtual int SetOccupantFundingPercentages_006F8070(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006F8070(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006F8070(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006F8070(int, int, int);   // +0x58
    virtual int GetEQGrids_006F8070(int, int, int);   // +0x5c
    virtual int GetHQGrids_006F8070(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006F8070(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006F8070(int, int);   // +0x68
    virtual int GetHospitalQueryData_006F8070(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006F8070(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006F8070(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006F8070(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006F8070(int);   // +0x7c
    virtual int GetGlobalEQ_006F8070();   // +0x80
    virtual int GetGlobalHQ_006F8070();   // +0x84
    virtual int GetGlobalLE_006F8070();   // +0x88
    virtual int GetCellEQ_006F8070(int, int);   // +0x8c
    virtual int GetCellHQ_006F8070(int, int);   // +0x90
    virtual int GetCellEQByWealth_006F8070(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006F8070(int, int, int);   // +0x98
    virtual int GetResGroup_006F8070();   // +0x9c
    virtual int GetVisualTimeMode_006F8070();   // +0xa0
    virtual int GetMonthlyConsumption_006F8070();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006F8070(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006F8070(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006F8070(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006F8070(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006F8070();   // +0xb8
    virtual int GetSchoolBuildings_006F8070(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006F8070();   // +0xc0
    virtual int GetHospitalBuildings_006F8070(int, int);   // +0xc4
    virtual int GetMaxEQ_006F8070();   // +0xc8
    virtual int GetMaxEQ_51_006F8070();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006F8070();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006F8070(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006F8070();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006F8070(int);   // +0xdc
    virtual int GetAutoBudget_006F8070(int);   // +0xe0
    virtual int SetAutoBudget_006F8070(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006F8070(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006F8070(int, int);   // +0xec
};
// ---- end generated types ----
//@@block 006F8070
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void * __cdecl FUN_009133da_006F8070(unsigned);
struct Msg712_006F8070 {
    V1 virtual void AddRef();
    virtual void Release();
    V1 V1 virtual void SetType(unsigned);
    V4 V1 virtual void SetA(int);
    V4 virtual void SetB(int);
    Msg712_006F8070 *FUN_009134d6();
};
struct Srv712_006F8070 { V1 V1 V1 virtual void Send(Msg712_006F8070 *); };
struct Curve712_006F8070 { float FUN_005f4250(float); char pad[0x10]; };
extern const float DAT_00a823a4_006F8070;
struct Sim712_006F8070 {
    char p0[0x14];
    Srv712_006F8070 *srv;
    char p1[0xa4 - 0x18];
    int fa4, fa8;
    char p2[0x1c4 - 0xac];
    unsigned A[20];
    unsigned B[20];
    Curve712_006F8070 curves[9];
    char p3[0x348 - 0x2f4];
    unsigned __int64 total;
    void FUN_006f7d00_006F8070(unsigned, unsigned);
    void Post();
};
#pragma code_seg(".text$006F8070")
void Sim712_006F8070::Post()
{
    int avg;
    int n = fa8;
    unsigned a;
    fa4 = n;
    if (n)
        FUN_006f7d00_006F8070(0x2a5e7009, (unsigned)(total / n));
    else
        FUN_006f7d00_006F8070(0x2a5e7009, 0);
    {
        float r[20];
        unsigned i;
        for (i = 0; i < 20; i++)
        {
            if (A[i] > 0)
            {
                r[i] = (float)B[i] / (float)A[i];
            }
            else
            {
                r[i] = 0.0f;
            }
        }
        {
            unsigned id = 0xca545cca;
            {
                Curve712_006F8070 *c;
                c = curves;
                int k = 9;
                do
                {
                    int sum = 0;
                    long w = 0;
                    for (i = 0; i < 20; i++)
                    {
                        if (A[i] > 0)
                        {
                            Curve712_006F8070 * c_412 = c;
                            Curve712_006F8070 * c_227 = c_412;
                            {
                                int m = (int)(c_227->FUN_005f4250((float)(int)(i * 3 + 21)) * (float)A[i] * DAT_00a823a4_006F8070);
                                sum += m;
                                w = (int)((float)m * r[i] + w);
                            }
                        }
                    }
                    if (srv != 0)
                    {
                        void *mem = FUN_009133da_006F8070(0x2c);
                        void * c_395 = mem;
                        Msg712_006F8070 *p = c_395 != 0 ? ((Msg712_006F8070 *)c_395)->FUN_009134d6() : 0;
                        p->AddRef();
                        Msg712_006F8070 * c_378 = p;
                        c_378->SetType(0x89efa536);
                        c_378->SetA(id - 0x1f);
                        c_378->SetB(sum);
                        srv->Send(c_378);
                        c_378->Release();
                    }
                    avg = sum > 0 ? w / sum : 0;
                    if (srv != 0)
                    {
                        void *mem = FUN_009133da_006F8070(0x2c);
                        Msg712_006F8070 *p = mem != 0 ? ((Msg712_006F8070 *)mem)->FUN_009134d6() : 0;
                        Msg712_006F8070 * c_457 = p;
                        c_457->AddRef();
                        c_457->SetType(0x89efa536);
                        Msg712_006F8070 * c_325 = c_457;
                        c_325->SetA(id);
                        c_457->SetB(avg);
                        Srv712_006F8070 * c_437 = srv;
                        Srv712_006F8070 * c_294 = *(Srv712_006F8070 * *)&srv;
                        c_294->Send(c_457);
                        c_457->Release();
                    }
                    c++;
                    id++;
                    k--;
                }
                while (k != 0);
            }
        }
    }
}
#pragma code_seg()


