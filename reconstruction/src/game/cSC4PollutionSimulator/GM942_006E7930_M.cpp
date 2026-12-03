// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PollutionSimulator_00ab25e8_VT {        // vtable 00ab25e8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PollutionSimulator_00ab2600_VT {        // vtable 00ab2600, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetRequestedShare(int);   // +0xc
    virtual int GetRequesterSatisfactionId();   // +0x10
    virtual int OnMouseExit();   // +0x14
    virtual int SelectProp(int, int, int);   // +0x18
};
struct cSC4PollutionSimulator_00ab2630_VT {        // vtable 00ab2630, 71 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPollutionGrid(int);   // +0x14
    virtual int GetPollutionValue(int, int, int);   // +0x18
    virtual int GetAirValue(int, int, int);   // +0x1c
    virtual int GetWaterValue(int, int, int);   // +0x20
    virtual int GetGarbageValue(int, int, int);   // +0x24
    virtual int GetAverageAirValue();   // +0x28
    virtual int GetAverageWaterValue();   // +0x2c
    virtual int GetAverageGarbageValue();   // +0x30
    virtual int IsAirPolluted(int, int);   // +0x34
    virtual int IsWaterPolluted(int, int);   // +0x38
    virtual int IsGarbageAccumulated(int, int);   // +0x3c
    virtual int IsRadioactive(int, int);   // +0x40
    virtual int GetWorstAirTract(int, int, int);   // +0x44
    virtual int GetWorstWaterTract(int, int, int);   // +0x48
    virtual int GetWorstGarbageTract(int, int, int);   // +0x4c
    virtual int GetGarbageSupply();   // +0x50
    virtual int GetLandfillTileCapacity();   // +0x54
    virtual int GetGarbageCapacity();   // +0x58
    virtual int IsGarbageUncollected();   // +0x5c
    virtual int GetTotalGarbageUncollected();   // +0x60
    virtual int SetIsRadioactive(int, int, int);   // +0x64
    virtual int SetAirValue(int, int, int);   // +0x68
    virtual int SetWaterValue(int, int, int);   // +0x6c
    virtual int SetGarbageValue(int, int, int);   // +0x70
    virtual int AddToGarbageSupply(int);   // +0x74
    virtual int SetGarbageCapacity(int);   // +0x78
    virtual int GetOccupantManager();   // +0x7c
    virtual int GetPropManager();   // +0x80
    virtual int GetRecyclingCenterEffect();   // +0x84
    virtual int GetGarbageAbductedPrevMonth();   // +0x88
    virtual int GetGarbageProducedLastMonth();   // +0x8c
    virtual int GetGarbageImportedLastMonth();   // +0x90
    virtual int GetGarbageExportedLastMonth();   // +0x94
    virtual int GetGarbageRecycledLastMonth();   // +0x98
    virtual int GetGarbageIncineratedLastMonth();   // +0x9c
    virtual int GetGarbageConvertedToEnergyLastMonth();   // +0xa0
    virtual int GetGarbageLandfilledLastMonth();   // +0xa4
    virtual int GetIncineratorCount();   // +0xa8
    virtual int GetWasteToEnergyBuildingCount();   // +0xac
    virtual int GetRecyclingCenterCount();   // +0xb0
    virtual int GetWaterTreatmentPlantCount();   // +0xb4
    virtual int GetGarbageBuildings(int);   // +0xb8
    virtual int GetBuildingGarbageCapacity(int);   // +0xbc
    virtual int GetGarbageScalingFactor();   // +0xc0
    virtual int IsActiveLandfill(int, int);   // +0xc4
    virtual int SetIsActiveLandfill(int, int, int);   // +0xc8
    virtual int GarbagePutInLandfill(int);   // +0xcc
    virtual int GetMaxCapacity(int, int, int);   // +0xd0
    virtual int GetCurrentCapacity(int, int, int);   // +0xd4
    virtual int GetRecyclingCenterMaxCapacity(int, int);   // +0xd8
    virtual int GetRecyclingCenterCurrentCapacity(int, int);   // +0xdc
    virtual int GetCurrentOccupantCondition(int, int);   // +0xe0
    virtual int GetCurrentOccupantEfficiency(int, int);   // +0xe4
    virtual int GetIncineratorUsedCapacity(int, int);   // +0xe8
    virtual int GetWasteToEnergyUsedCapacity(int, int);   // +0xec
    virtual int GetIncineratorCurrentCapacity(int, int);   // +0xf0
    virtual int GetWasteToEnergyCurrentCapacity(int, int);   // +0xf4
    virtual int GetWaterTreatmentMaxCapacity(int, int);   // +0xf8
    virtual int GetWaterTreatmentCurrentCapacity(int, int);   // +0xfc
    virtual int GetWaterTreatmentUsedCapacity(int, int);   // +0x100
    virtual int CalcOccupantMaintenanceCost(int, int);   // +0x104
    virtual int AddRadiationToCity(int, int, int);   // +0x108
    virtual int GetMaxAirPollutionLevelForUI();   // +0x10c
    virtual int GetMaxWaterPollutionLevelForUI();   // +0x110
    virtual int GetMaxGarbagePollutionLevelForUI();   // +0x114
    virtual int GetMaxRadiationPollutionLevelForUI();   // +0x118
};
struct cIGZMessageTarget2_Pollution__VT {        // interface of cSC4PollutionSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Pollution__VT {        // interface of cSC4PollutionSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropRequester_Pollution__VT {        // interface of cSC4PollutionSimulator, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetRequestedShare(int);   // +0xc
    virtual int GetRequesterSatisfactionId();   // +0x10
    virtual int OnMouseExit();   // +0x14
    virtual int SelectProp(int, int, int);   // +0x18
};
// ---- end generated types ----
//@@block 006E7930
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct F6Srv { V4 V4 V4 virtual void Set(unsigned, unsigned); };
struct F6Air { V4 V4 V1 V1 virtual float* Value(); };
struct F6Curve { float* data; char pad[12]; F6Curve(); __forceinline ~F6Curve(); char Setup(unsigned*, unsigned); float Get(float); };
extern "C" void FUN_0090cf63(void*);
__forceinline F6Curve::~F6Curve() { if (data) FUN_0090cf63(data); }
extern F6Srv* DAT_00b43dc0;
extern "C" char FUN_005f98c0(unsigned, int, int, int, int, int);
struct F6Sim {
    char pad0[0xd8]; F6Air* m_d8; char pad1[0x100 - 0xdc];
    unsigned m_100, m_104, m_108, m_10c, m_110, m_114, m_118, m_11c, m_120, m_124; unsigned short m_128; char pad2[0x138 - 0x12a]; char m_138; char pad3[3]; unsigned m_13c;
    char pad4[0x208 - 0x140]; char m_208, m_209, m_20a, m_20b; char pad5[0x228 - 0x20c]; float m_228;
    void CalcRecycling();
    void EndOfCycle();
};
#pragma code_seg(".text$006E7930")
void F6Sim::EndOfCycle()
{
    unsigned avg = 0;
    CalcRecycling();
    unsigned x = m_13c;
    unsigned n = m_120;
    m_138 = x != 0;
    if (n > 0)
    {
        m_100 = m_108 / n;
        m_104 = m_10c / n;
        m_128 = (unsigned short)(x / n);
        avg = m_124 * 100 / n;
    }
    else
    {
        m_100 = 0;
        m_104 = 0;
        m_128 = 0;
    }
    m_118 = m_110;
    m_11c = m_114;
    F6Srv* srv = DAT_00b43dc0;
    srv->Set(0xa1100e8, m_100);
    srv->Set(0xea110130, m_104);
    srv->Set(0xea110134, m_128);
    srv->Set(0xea110137, m_124);
    srv->Set(0xea110138, m_100 + avg);
    m_124 = 0;
    m_120 = 0;
    m_114 = 0;
    m_110 = 0;
    m_10c = 0;
    m_108 = 0;
    if (m_208)
        FUN_005f98c0(0xda6dd35d, 0, 0, 0, 0, 0);
    if (m_209)
        FUN_005f98c0(0xfa6dd0bb, 0, 0, 0, 0, 0);
    if (m_20a)
        FUN_005f98c0(0x5a6dd1aa, 0, 0, 0, 0, 0);
    if (m_20b)
        FUN_005f98c0(0xda6dd2cb, 0, 0, 0, 0, 0);
    m_208 = 0;
    m_209 = 0;
    m_20a = 0;
    m_20b = 0;
    F6Curve c;
    unsigned key[3];
    key[0] = 0x6534284a;
    key[1] = 0xe7e2c2db;
    key[2] = 0xc911e35b;
    c.Setup(key, 0x6911e2df);
    float g = c.Get(*m_d8->Value() * 100.0f);
    m_228 = g * 0.01f;
    FUN_005f98c0(0xea418d8f, 8, 0, 0, 0, 0);
}
#pragma code_seg()






