// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PowerSimulator_VT {        // vtable 00ab28b8, 53 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell(int, int, int, int);   // +0x14
    virtual int CellToPosition(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption();   // +0x24
    virtual int GetAnnualConsumptionByPowerType(int);   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int GetAsyncNotificationTarget();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x34
    virtual int GetCrimeGrid();   // +0x38
    virtual int GetMonthlyDemand();   // +0x3c
    virtual int GetMonthlyConsumption_x_z_(int, int);   // +0x40
    virtual int GetMonthlyConsumption();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr(int);   // +0x48
    virtual int GetSupplyValue();   // +0x4c
    virtual int GetSupplyValueMapPtr(int);   // +0x50
    virtual int GetResGroup();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x58
    virtual int GetPowerPlantCount_type_(int);   // +0x5c
    virtual int GetPowerPlantCount__();   // +0x60
    virtual int GetPowerPlants(int);   // +0x64
    virtual int GetPowerPoleCount();   // +0x68
    virtual int GetOverworkedPowerPlantCount();   // +0x6c
    virtual int GetAgedPowerPlantCount();   // +0x70
    virtual int GetDistressedPowerPlantCount();   // +0x74
    virtual int FindPowerPlants(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered(int);   // +0x7c
    virtual int GetOccupantPowerConsumed(int, int);   // +0x80
    virtual int GetOccupantPowerProduced(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced(int, int);   // +0x88
    virtual int GetPoweredGrid();   // +0x8c
    virtual int GetPoweredGrid_36();   // +0x90
    virtual int IsPowered(int, int);   // +0x94
    virtual int IsWired(int, int);   // +0x98
    virtual int OnMouseExit();   // +0x9c
    virtual int GetChanceOfStrike(int);   // +0xa0
    virtual int OnMouseExit_41();   // +0xa4
    virtual int OnMouseExit_42();   // +0xa8
    virtual int GetStrikeStartDate();   // +0xac
    virtual int GetStrikeLength();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent();   // +0xbc
    virtual int GetFundingPercent();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage(int, int);   // +0xcc
    virtual int slot52(int);   // +0xd0
};
struct cIGZMessageTarget2_Power__VT {        // interface of cSC4PowerSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Power__VT {        // interface of cSC4PowerSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PowerSimulator_VT {        // interface of cSC4PowerSimulator, 52 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell(int, int, int, int);   // +0x14
    virtual int CellToPosition(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption();   // +0x24
    virtual int GetAnnualConsumptionByPowerType(int);   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int GetAsyncNotificationTarget();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x34
    virtual int GetCrimeGrid();   // +0x38
    virtual int GetMonthlyDemand();   // +0x3c
    virtual int GetMonthlyConsumption_x_z_(int, int);   // +0x40
    virtual int GetMonthlyConsumption();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr(int);   // +0x48
    virtual int GetSupplyValue();   // +0x4c
    virtual int GetSupplyValueMapPtr(int);   // +0x50
    virtual int GetResGroup();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x58
    virtual int GetPowerPlantCount_type_(int);   // +0x5c
    virtual int GetPowerPlantCount__();   // +0x60
    virtual int GetPowerPlants(int);   // +0x64
    virtual int GetPowerPoleCount();   // +0x68
    virtual int GetOverworkedPowerPlantCount();   // +0x6c
    virtual int GetAgedPowerPlantCount();   // +0x70
    virtual int GetDistressedPowerPlantCount();   // +0x74
    virtual int FindPowerPlants(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered(int);   // +0x7c
    virtual int GetOccupantPowerConsumed(int, int);   // +0x80
    virtual int GetOccupantPowerProduced(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced(int, int);   // +0x88
    virtual int GetPoweredGrid();   // +0x8c
    virtual int GetPoweredGrid_36();   // +0x90
    virtual int IsPowered(int, int);   // +0x94
    virtual int IsWired(int, int);   // +0x98
    virtual int OnMouseExit();   // +0x9c
    virtual int GetChanceOfStrike(int);   // +0xa0
    virtual int OnMouseExit_41();   // +0xa4
    virtual int OnMouseExit_42();   // +0xa8
    virtual int GetStrikeStartDate();   // +0xac
    virtual int GetStrikeLength();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent();   // +0xbc
    virtual int GetFundingPercent();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage(int, int);   // +0xcc
};
// ---- end generated types ----
//@@block 006EB5F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pct17 { float v; };
struct Var17 { char pad[0x1c]; float v; };
struct Occ17 { V4 V1 V1 virtual void* GetProp(unsigned id, Var17* out); };
struct Helper17 { V16 V16 V16 V1 V1 V1 virtual bool Check(void* p); };
extern Helper17* DAT_00b43d64;
extern float DAT_00b4a5b0;
struct Curve17 { float GetOutputValue(float x); };
struct PS17 {
    V16 V16 V4 V4 V4 V1 V1
    virtual Pct17 m46(Occ17* o);
    char pad[0x374];
    Curve17 curve;
    Pct17 GetEff(Occ17* o);
};
#pragma code_seg(".text$006EB5F0")
Pct17 PS17::GetEff(Occ17* o)
{
    float e = DAT_00b4a5b0;
    if (o != 0)
    {
        {
            Var17 var;
            var.v = 0;
            Helper17* c_37 = DAT_00b43d64;
            if (c_37->Check(o->GetProp(0xca58e540, &var)))
            {
                e = curve.GetOutputValue(var.v * 100.0f) * 0.01f;
            }
        }
        Pct17 t;
        Occ17* c_38 = o;
        t.v = e * m46(c_38).v;
        return t;
    }
    return *(Pct17*)&e;
}
#pragma code_seg()








