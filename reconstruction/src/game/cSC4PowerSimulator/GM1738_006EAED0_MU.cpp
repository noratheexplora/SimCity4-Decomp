//@@block 006EAED0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PowerSimulator_VT_006EAED0 {        // vtable 00ab28b8, 53 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell_006EAED0(int, int, int, int);   // +0x14
    virtual int CellToPosition_006EAED0(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell_006EAED0(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8_006EAED0(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption_006EAED0();   // +0x24
    virtual int GetAnnualConsumptionByPowerType_006EAED0(int);   // +0x28
    virtual int GetVisualTimeMode_006EAED0();   // +0x2c
    virtual int GetAsyncNotificationTarget_006EAED0();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___006EAED0();   // +0x34
    virtual int GetCrimeGrid_006EAED0();   // +0x38
    virtual int GetMonthlyDemand_006EAED0();   // +0x3c
    virtual int GetMonthlyConsumption_x_z__006EAED0(int, int);   // +0x40
    virtual int GetMonthlyConsumption_006EAED0();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr_006EAED0(int);   // +0x48
    virtual int GetSupplyValue_006EAED0();   // +0x4c
    virtual int GetSupplyValueMapPtr_006EAED0(int);   // +0x50
    virtual int GetResGroup_006EAED0();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch___006EAED0();   // +0x58
    virtual int GetPowerPlantCount_type__006EAED0(int);   // +0x5c
    virtual int GetPowerPlantCount___006EAED0();   // +0x60
    virtual int GetPowerPlants_006EAED0(int);   // +0x64
    virtual int GetPowerPoleCount_006EAED0();   // +0x68
    virtual int GetOverworkedPowerPlantCount_006EAED0();   // +0x6c
    virtual int GetAgedPowerPlantCount_006EAED0();   // +0x70
    virtual int GetDistressedPowerPlantCount_006EAED0();   // +0x74
    virtual int FindPowerPlants_006EAED0(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered_006EAED0(int);   // +0x7c
    virtual int GetOccupantPowerConsumed_006EAED0(int, int);   // +0x80
    virtual int GetOccupantPowerProduced_006EAED0(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced_006EAED0(int, int);   // +0x88
    virtual int GetPoweredGrid_006EAED0();   // +0x8c
    virtual int GetPoweredGrid_36_006EAED0();   // +0x90
    virtual int IsPowered_006EAED0(int, int);   // +0x94
    virtual int IsWired_006EAED0(int, int);   // +0x98
    virtual int OnMouseExit_006EAED0();   // +0x9c
    virtual int GetChanceOfStrike_006EAED0(int);   // +0xa0
    virtual int OnMouseExit_41_006EAED0();   // +0xa4
    virtual int OnMouseExit_42_006EAED0();   // +0xa8
    virtual int GetStrikeStartDate_006EAED0();   // +0xac
    virtual int GetStrikeLength_006EAED0();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent_006EAED0(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent_006EAED0(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent_006EAED0();   // +0xbc
    virtual int GetFundingPercent_006EAED0();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost_006EAED0(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage_006EAED0(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage_006EAED0(int, int);   // +0xcc
    virtual int slot52_006EAED0(int);   // +0xd0
};
struct cIGZMessageTarget2_Power__VT_006EAED0 {        // interface of cSC4PowerSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006EAED0(int, int);   // +0x0
    virtual int slot1_006EAED0();   // +0x4
    virtual int slot2_006EAED0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Power__VT_006EAED0 {        // interface of cSC4PowerSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006EAED0(int, int);   // +0x0
    virtual int slot1_006EAED0();   // +0x4
    virtual int slot2_006EAED0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PowerSimulator_VT_006EAED0 {        // interface of cSC4PowerSimulator, 52 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell_006EAED0(int, int, int, int);   // +0x14
    virtual int CellToPosition_006EAED0(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell_006EAED0(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8_006EAED0(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption_006EAED0();   // +0x24
    virtual int GetAnnualConsumptionByPowerType_006EAED0(int);   // +0x28
    virtual int GetVisualTimeMode_006EAED0();   // +0x2c
    virtual int GetAsyncNotificationTarget_006EAED0();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___006EAED0();   // +0x34
    virtual int GetCrimeGrid_006EAED0();   // +0x38
    virtual int GetMonthlyDemand_006EAED0();   // +0x3c
    virtual int GetMonthlyConsumption_x_z__006EAED0(int, int);   // +0x40
    virtual int GetMonthlyConsumption_006EAED0();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr_006EAED0(int);   // +0x48
    virtual int GetSupplyValue_006EAED0();   // +0x4c
    virtual int GetSupplyValueMapPtr_006EAED0(int);   // +0x50
    virtual int GetResGroup_006EAED0();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch___006EAED0();   // +0x58
    virtual int GetPowerPlantCount_type__006EAED0(int);   // +0x5c
    virtual int GetPowerPlantCount___006EAED0();   // +0x60
    virtual int GetPowerPlants_006EAED0(int);   // +0x64
    virtual int GetPowerPoleCount_006EAED0();   // +0x68
    virtual int GetOverworkedPowerPlantCount_006EAED0();   // +0x6c
    virtual int GetAgedPowerPlantCount_006EAED0();   // +0x70
    virtual int GetDistressedPowerPlantCount_006EAED0();   // +0x74
    virtual int FindPowerPlants_006EAED0(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered_006EAED0(int);   // +0x7c
    virtual int GetOccupantPowerConsumed_006EAED0(int, int);   // +0x80
    virtual int GetOccupantPowerProduced_006EAED0(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced_006EAED0(int, int);   // +0x88
    virtual int GetPoweredGrid_006EAED0();   // +0x8c
    virtual int GetPoweredGrid_36_006EAED0();   // +0x90
    virtual int IsPowered_006EAED0(int, int);   // +0x94
    virtual int IsWired_006EAED0(int, int);   // +0x98
    virtual int OnMouseExit_006EAED0();   // +0x9c
    virtual int GetChanceOfStrike_006EAED0(int);   // +0xa0
    virtual int OnMouseExit_41_006EAED0();   // +0xa4
    virtual int OnMouseExit_42_006EAED0();   // +0xa8
    virtual int GetStrikeStartDate_006EAED0();   // +0xac
    virtual int GetStrikeLength_006EAED0();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent_006EAED0(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent_006EAED0(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent_006EAED0();   // +0xbc
    virtual int GetFundingPercent_006EAED0();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost_006EAED0(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage_006EAED0(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage_006EAED0(int, int);   // +0xcc
};
// ---- end generated types ----
struct G192Q_006EAED0_006EAED0 {
  virtual void v0_006EAED0();
  virtual void v1_006EAED0();
  virtual void v2_006EAED0();
  virtual void v3();
  virtual void v4();
  virtual void v5_006EAED0();
  virtual void v6_006EAED0();
  virtual void v7_006EAED0();
  virtual void v8_006EAED0();
  virtual void v9_006EAED0();
  virtual void v10_006EAED0();
  virtual void v11_006EAED0();
  virtual void v12_006EAED0();
  virtual void v13_006EAED0();
  virtual void v14_006EAED0();
  virtual void v15_006EAED0();
  virtual void v16_006EAED0();
  virtual void v17_006EAED0();
  virtual void v18_006EAED0();
  virtual void v19_006EAED0();
  virtual void v20_006EAED0();
  virtual void v21_006EAED0();
  virtual void v22_006EAED0();
  virtual void v23_006EAED0();
  virtual void v24_006EAED0();
  virtual void v25_006EAED0();
  virtual void v26_006EAED0();
  virtual void v27_006EAED0();
  virtual void v28_006EAED0();
  virtual void v29_006EAED0();
  virtual void v30_006EAED0();
  virtual void v31_006EAED0();
  virtual void v32_006EAED0();
  virtual void v33_006EAED0();
  virtual void v34_006EAED0();
  virtual void v35_006EAED0();
  virtual void v36_006EAED0();
  virtual void v37_006EAED0();
  virtual void v38_006EAED0();
  virtual void v39_006EAED0();
  virtual void v40_006EAED0();
  virtual void v41_006EAED0();
  virtual void v42_006EAED0();
  virtual void v43_006EAED0();
  virtual void v44_006EAED0();
  virtual void v45_006EAED0();
  virtual void v46_006EAED0();
  virtual void v47_006EAED0();
  virtual void v48_006EAED0();
  virtual void v49_006EAED0();
  virtual void v50_006EAED0();
  virtual void v51_006EAED0();
  virtual void v52_006EAED0();
  virtual void v53_006EAED0();
  virtual void v54_006EAED0();
  virtual void v55_006EAED0();
  virtual void v56_006EAED0();
  virtual void v57_006EAED0();
  virtual void v58_006EAED0();
  virtual void v59_006EAED0();
  virtual void v60_006EAED0();
  virtual void v61_006EAED0();
  virtual void v62_006EAED0();
  virtual void v63_006EAED0();
  virtual void v64_006EAED0();
  virtual void v65_006EAED0();
  virtual void v66_006EAED0();
  virtual void v67_006EAED0();
  virtual void v68_006EAED0();
  virtual void v69_006EAED0();
  virtual void v70_006EAED0();
  virtual void v71_006EAED0();
  virtual void v72_006EAED0();
  virtual void v73_006EAED0();
  virtual void v74_006EAED0();
  virtual void v75_006EAED0();
  virtual void v76_006EAED0();
  virtual void v77_006EAED0();
  virtual void v78_006EAED0();
  virtual void v79_006EAED0();
  virtual void v80_006EAED0();
  virtual void v81_006EAED0();
  virtual void v82_006EAED0();
  virtual void v83_006EAED0();
  virtual void v84_006EAED0();
  virtual void v85_006EAED0();
  virtual void v86_006EAED0();
  virtual void v87_006EAED0();
  virtual void v88_006EAED0();
  virtual void v89_006EAED0();
  virtual void v90_006EAED0();
  virtual void v91_006EAED0();
  virtual void v92_006EAED0();
  virtual int V93();
  virtual int V94();
};
void *__cdecl G192Al_006EAED0_006EAED0(unsigned n);
void __cdecl G192Fl_006EAED0_006EAED0(void *p, int n);
struct G192W_006EAED0_006EAED0 { G192Q_006EAED0_006EAED0 *p; G192W_006EAED0_006EAED0(G192Q_006EAED0_006EAED0 *x) : p(x) {} G192W_006EAED0_006EAED0(const G192W_006EAED0_006EAED0 &o) : p(o.p) {} G192Q_006EAED0_006EAED0 *operator->() const { return p; } };
inline int Cells_6EAED0_006EAED0(G192Q_006EAED0_006EAED0 *const &q) { return q->V93() * q->V94(); }
struct G192T_006EAED0_006EAED0 {
  char pad0[0x16]; G192Q_006EAED0_006EAED0 *f18;
  char pad1[0x2c4 - 0x1c]; void *f2c4, *f2c8; int f2cc; void *f2d0, *f2d4;
  void Init();
};
#pragma code_seg(".text$006EAED0")
void G192T_006EAED0_006EAED0::Init()
{
    int n = Cells_6EAED0_006EAED0(f18) / 32;
    f2cc = n;
    f2c4 = G192Al_006EAED0_006EAED0(n * 4);
    G192Fl_006EAED0_006EAED0(f2c4, f18->V93());
    f2c8 = G192Al_006EAED0_006EAED0(f2cc * 4);
    G192Fl_006EAED0_006EAED0(f2c8, f18->V93());
    f2d4 = G192Al_006EAED0_006EAED0(f2cc * 4);
    G192Fl_006EAED0_006EAED0(f2d4, f18->V93());
    f2d0 = G192Al_006EAED0_006EAED0(f2cc * 4);
    G192Fl_006EAED0_006EAED0(f2d0, f18->V93());
}
#pragma code_seg()


