// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ResidentialSimulator_00ab2be4_VT_006FC6E0 {        // vtable 00ab2be4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006FC6E0(int, int);   // +0x0
    virtual int slot1_006FC6E0();   // +0x4
    virtual int slot2_006FC6E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ResidentialSimulator_00ab2c10_VT_006FC6E0 {        // vtable 00ab2c10, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006FC6E0(int);   // +0x14
    virtual int SchoolIsOnStrike_006FC6E0();   // +0x18
    virtual int HealthIsOnStrike_006FC6E0();   // +0x1c
    virtual int EndSchoolStrike_006FC6E0();   // +0x20
    virtual int EndHealthStrike_006FC6E0();   // +0x24
    virtual int ChanceOfSchoolStrike_006FC6E0(int);   // +0x28
    virtual int ChanceOfHealthStrike_006FC6E0(int);   // +0x2c
    virtual int GetSchoolSystemRating_006FC6E0(int);   // +0x30
    virtual int GetHealthSystemRating_006FC6E0(int);   // +0x34
    virtual int GetSchoolSystemTotals_006FC6E0(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006FC6E0(int, int);   // +0x3c
    virtual int GetPopulation_006FC6E0();   // +0x40
    virtual int GetProjectionMatrixEntries_006FC6E0();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006FC6E0();   // +0x48
    virtual int SetOccupantFundingPercentages_006FC6E0(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006FC6E0(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006FC6E0(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006FC6E0(int, int, int);   // +0x58
    virtual int GetEQGrids_006FC6E0(int, int, int);   // +0x5c
    virtual int GetHQGrids_006FC6E0(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006FC6E0(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006FC6E0(int, int);   // +0x68
    virtual int GetHospitalQueryData_006FC6E0(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006FC6E0(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006FC6E0(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006FC6E0(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006FC6E0(int);   // +0x7c
    virtual int GetGlobalEQ_006FC6E0();   // +0x80
    virtual int GetGlobalHQ_006FC6E0();   // +0x84
    virtual int GetGlobalLE_006FC6E0();   // +0x88
    virtual int GetCellEQ_006FC6E0(int, int);   // +0x8c
    virtual int GetCellHQ_006FC6E0(int, int);   // +0x90
    virtual int GetCellEQByWealth_006FC6E0(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006FC6E0(int, int, int);   // +0x98
    virtual int GetResGroup_006FC6E0();   // +0x9c
    virtual int GetVisualTimeMode_006FC6E0();   // +0xa0
    virtual int GetMonthlyConsumption_006FC6E0();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006FC6E0(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006FC6E0(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006FC6E0(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006FC6E0(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006FC6E0();   // +0xb8
    virtual int GetSchoolBuildings_006FC6E0(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006FC6E0();   // +0xc0
    virtual int GetHospitalBuildings_006FC6E0(int, int);   // +0xc4
    virtual int GetMaxEQ_006FC6E0();   // +0xc8
    virtual int GetMaxEQ_51_006FC6E0();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006FC6E0();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006FC6E0(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006FC6E0();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006FC6E0(int);   // +0xdc
    virtual int GetAutoBudget_006FC6E0(int);   // +0xe0
    virtual int SetAutoBudget_006FC6E0(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006FC6E0(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006FC6E0(int, int);   // +0xec
    virtual int slot60_006FC6E0(int);   // +0xf0
    virtual int Write(int);   // +0xf4
    virtual int slot62_006FC6E0();   // +0xf8
    virtual int CheckTimeOfDay_63_006FC6E0(int, int);   // +0xfc
};
struct cIGZMessageTarget2_Residential__VT_006FC6E0 {        // interface of cSC4ResidentialSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006FC6E0(int, int);   // +0x0
    virtual int slot1_006FC6E0();   // +0x4
    virtual int slot2_006FC6E0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Residential__VT_006FC6E0 {        // interface of cSC4ResidentialSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006FC6E0(int, int);   // +0x0
    virtual int slot1_006FC6E0();   // +0x4
    virtual int slot2_006FC6E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ResidentialSimulator_VT_006FC6E0 {        // interface of cSC4ResidentialSimulator, 60 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap_006FC6E0(int);   // +0x14
    virtual int SchoolIsOnStrike_006FC6E0();   // +0x18
    virtual int HealthIsOnStrike_006FC6E0();   // +0x1c
    virtual int EndSchoolStrike_006FC6E0();   // +0x20
    virtual int EndHealthStrike_006FC6E0();   // +0x24
    virtual int ChanceOfSchoolStrike_006FC6E0(int);   // +0x28
    virtual int ChanceOfHealthStrike_006FC6E0(int);   // +0x2c
    virtual int GetSchoolSystemRating_006FC6E0(int);   // +0x30
    virtual int GetHealthSystemRating_006FC6E0(int);   // +0x34
    virtual int GetSchoolSystemTotals_006FC6E0(int, int);   // +0x38
    virtual int GetHospitalSystemTotals_006FC6E0(int, int);   // +0x3c
    virtual int GetPopulation_006FC6E0();   // +0x40
    virtual int GetProjectionMatrixEntries_006FC6E0();   // +0x44
    virtual int GetProjectionMatrixEntries_18_006FC6E0();   // +0x48
    virtual int SetOccupantFundingPercentages_006FC6E0(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages_006FC6E0(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid_006FC6E0(int, int, int);   // +0x54
    virtual int GetAverageHQGrid_006FC6E0(int, int, int);   // +0x58
    virtual int GetEQGrids_006FC6E0(int, int, int);   // +0x5c
    virtual int GetHQGrids_006FC6E0(int, int, int);   // +0x60
    virtual int GetPopulationGrids_006FC6E0(int, int, int);   // +0x64
    virtual int GetSchoolQueryData_006FC6E0(int, int);   // +0x68
    virtual int GetHospitalQueryData_006FC6E0(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity_006FC6E0(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy_006FC6E0(int, int);   // +0x74
    virtual int GetCellWorkforcePercent_006FC6E0(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent_006FC6E0(int);   // +0x7c
    virtual int GetGlobalEQ_006FC6E0();   // +0x80
    virtual int GetGlobalHQ_006FC6E0();   // +0x84
    virtual int GetGlobalLE_006FC6E0();   // +0x88
    virtual int GetCellEQ_006FC6E0(int, int);   // +0x8c
    virtual int GetCellHQ_006FC6E0(int, int);   // +0x90
    virtual int GetCellEQByWealth_006FC6E0(int, int, int);   // +0x94
    virtual int GetCellHQByWealth_006FC6E0(int, int, int);   // +0x98
    virtual int GetResGroup_006FC6E0();   // +0x9c
    virtual int GetVisualTimeMode_006FC6E0();   // +0xa0
    virtual int GetMonthlyConsumption_006FC6E0();   // +0xa4
    virtual int GetAverageNewAgeByWealth_006FC6E0(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords_006FC6E0(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords_006FC6E0(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage_006FC6E0(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount_006FC6E0();   // +0xb8
    virtual int GetSchoolBuildings_006FC6E0(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount_006FC6E0();   // +0xc0
    virtual int GetHospitalBuildings_006FC6E0(int, int);   // +0xc4
    virtual int GetMaxEQ_006FC6E0();   // +0xc8
    virtual int GetMaxEQ_51_006FC6E0();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools_006FC6E0();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools_006FC6E0(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals_006FC6E0();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals_006FC6E0(int);   // +0xdc
    virtual int GetAutoBudget_006FC6E0(int);   // +0xe0
    virtual int SetAutoBudget_006FC6E0(int, int);   // +0xe4
    virtual int EstimateIdealFunding_006FC6E0(int, int);   // +0xe8
    virtual int CheckTimeOfDay_006FC6E0(int, int);   // +0xec
};
// ---- end generated types ----
//@@block 006FC6E0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned char uchar; typedef unsigned int uint;
struct Res_006FC6E0 { V1 V1 virtual void s2(); };
struct Reg_006FC6E0 { V1 V1 V1 virtual char s3(uint* key, uint id, Res_006FC6E0** out, int a, int b); };
struct G1264Pt_006FC6E0_006FC6E0 { float x, y; };
struct G1264PV_006FC6E0_006FC6E0 : std::vector<G1264Pt_006FC6E0_006FC6E0> {
  void Push200(const G1264Pt_006FC6E0_006FC6E0& x) {
    G1264Pt_006FC6E0_006FC6E0* e = this->_M_finish;
    if (e != this->_M_end_of_storage._M_data) {
      if (e) { e->x = 200.0f; e->y = 100.0f; e = this->_M_finish; }
      this->_M_finish = e + 1;
    } else
      _M_insert_overflow(e, x, _IsPODType(), 1UL, true);
  }
};
void FUN_0090cf63_006FC6E0(void* p);
struct Curve_006FC6E0 {
  void* p; int a; int b; int c;
  ~Curve_006FC6E0() { if (p) FUN_0090cf63_006FC6E0(p); }
  void FUN_007d0410();
  void FUN_005f4480(std::vector<G1264Pt_006FC6E0_006FC6E0>* v);
  void FUN_005f4700(uint* key, uint id);
  float FUN_005f4250(float x);
};
struct Sim_006FC6E0 {
  V16 V4 V4 V4 V1 virtual uchar s29_006FC6E0(int, int);
  float* FUN_006fc6e0(float* out, int a, int b);
};
extern Reg_006FC6E0* DAT_00b43ca8_006FC6E0;
extern int DAT_00b4af90_006FC6E0;
void FUN_0090cf63_006FC6E0(void* p);
#pragma code_seg(".text$006FC6E0")
float* Sim_006FC6E0::FUN_006fc6e0(float* out, int a, int b)
{
  uint key[3];
  Res_006FC6E0* res;
  key[0] = 0x6534284a;
  key[1] = 0xe7e2c2db;
  key[2] = 0x69189c84;
  if (DAT_00b43ca8_006FC6E0->s3(key, 0xa52160f5, &res, 0, 0)) {
    Curve_006FC6E0 cv;
    cv.FUN_007d0410();
    G1264PV_006FC6E0_006FC6E0 v;
    G1264Pt_006FC6E0_006FC6E0 p;
    p.x = 0; p.y = 0;
    v.push_back(p);
    p.x = 200.0f; p.y = 100.0f;
    v.Push200(p);
    cv.FUN_005f4480(&v);
    cv.FUN_005f4700(key, 0x4941a92b);
    uchar r = s29_006FC6E0(a, b);
    res->s2();
    float fv = cv.FUN_005f4250((float)(int)r);
    *out = fv * 0.01f;
    return out;
  }
  *(int*)out = DAT_00b4af90_006FC6E0;
  return out;
}
#pragma code_seg()










