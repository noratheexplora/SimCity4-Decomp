// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PollutionSimulator_00ab25e8_VT_006E8E20 {        // vtable 00ab25e8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006E8E20(int, int);   // +0x0
    virtual int slot1_006E8E20();   // +0x4
    virtual int slot2_006E8E20();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PollutionSimulator_00ab2600_VT_006E8E20 {        // vtable 00ab2600, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_006E8E20(int, int);   // +0x0
    virtual int slot1_006E8E20();   // +0x4
    virtual int slot2_006E8E20();   // +0x8
    virtual int GetRequestedShare_006E8E20(int);   // +0xc
    virtual int GetRequesterSatisfactionId_006E8E20();   // +0x10
    virtual int OnMouseExit_006E8E20();   // +0x14
    virtual int SelectProp_006E8E20(int, int, int);   // +0x18
};
struct cSC4PollutionSimulator_00ab2630_VT_006E8E20 {        // vtable 00ab2630, 71 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPollutionGrid_006E8E20(int);   // +0x14
    virtual int GetPollutionValue_006E8E20(int, int, int);   // +0x18
    virtual int GetAirValue_006E8E20(int, int, int);   // +0x1c
    virtual int GetWaterValue_006E8E20(int, int, int);   // +0x20
    virtual int GetGarbageValue_006E8E20(int, int, int);   // +0x24
    virtual int GetAverageAirValue_006E8E20();   // +0x28
    virtual int GetAverageWaterValue_006E8E20();   // +0x2c
    virtual int GetAverageGarbageValue_006E8E20();   // +0x30
    virtual int IsAirPolluted_006E8E20(int, int);   // +0x34
    virtual int IsWaterPolluted_006E8E20(int, int);   // +0x38
    virtual int IsGarbageAccumulated_006E8E20(int, int);   // +0x3c
    virtual int IsRadioactive_006E8E20(int, int);   // +0x40
    virtual int GetWorstAirTract_006E8E20(int, int, int);   // +0x44
    virtual int GetWorstWaterTract_006E8E20(int, int, int);   // +0x48
    virtual int GetWorstGarbageTract_006E8E20(int, int, int);   // +0x4c
    virtual int GetGarbageSupply_006E8E20();   // +0x50
    virtual int GetLandfillTileCapacity_006E8E20();   // +0x54
    virtual int GetGarbageCapacity_006E8E20();   // +0x58
    virtual int IsGarbageUncollected_006E8E20();   // +0x5c
    virtual int GetTotalGarbageUncollected_006E8E20();   // +0x60
    virtual int SetIsRadioactive_006E8E20(int, int, int);   // +0x64
    virtual int SetAirValue_006E8E20(int, int, int);   // +0x68
    virtual int SetWaterValue_006E8E20(int, int, int);   // +0x6c
    virtual int SetGarbageValue_006E8E20(int, int, int);   // +0x70
    virtual int AddToGarbageSupply_006E8E20(int);   // +0x74
    virtual int SetGarbageCapacity_006E8E20(int);   // +0x78
    virtual int GetOccupantManager_006E8E20();   // +0x7c
    virtual int GetPropManager_006E8E20();   // +0x80
    virtual int GetRecyclingCenterEffect_006E8E20();   // +0x84
    virtual int GetGarbageAbductedPrevMonth_006E8E20();   // +0x88
    virtual int GetGarbageProducedLastMonth_006E8E20();   // +0x8c
    virtual int GetGarbageImportedLastMonth_006E8E20();   // +0x90
    virtual int GetGarbageExportedLastMonth_006E8E20();   // +0x94
    virtual int GetGarbageRecycledLastMonth_006E8E20();   // +0x98
    virtual int GetGarbageIncineratedLastMonth_006E8E20();   // +0x9c
    virtual int GetGarbageConvertedToEnergyLastMonth_006E8E20();   // +0xa0
    virtual int GetGarbageLandfilledLastMonth_006E8E20();   // +0xa4
    virtual int GetIncineratorCount_006E8E20();   // +0xa8
    virtual int GetWasteToEnergyBuildingCount_006E8E20();   // +0xac
    virtual int GetRecyclingCenterCount_006E8E20();   // +0xb0
    virtual int GetWaterTreatmentPlantCount_006E8E20();   // +0xb4
    virtual int GetGarbageBuildings_006E8E20(int);   // +0xb8
    virtual int GetBuildingGarbageCapacity_006E8E20(int);   // +0xbc
    virtual int GetGarbageScalingFactor_006E8E20();   // +0xc0
    virtual int IsActiveLandfill_006E8E20(int, int);   // +0xc4
    virtual int SetIsActiveLandfill_006E8E20(int, int, int);   // +0xc8
    virtual int GarbagePutInLandfill_006E8E20(int);   // +0xcc
    virtual int GetMaxCapacity_006E8E20(int, int, int);   // +0xd0
    virtual int GetCurrentCapacity_006E8E20(int, int, int);   // +0xd4
    virtual int GetRecyclingCenterMaxCapacity_006E8E20(int, int);   // +0xd8
    virtual int GetRecyclingCenterCurrentCapacity_006E8E20(int, int);   // +0xdc
    virtual int GetCurrentOccupantCondition_006E8E20(int, int);   // +0xe0
    virtual int GetCurrentOccupantEfficiency_006E8E20(int, int);   // +0xe4
    virtual int GetIncineratorUsedCapacity_006E8E20(int, int);   // +0xe8
    virtual int GetWasteToEnergyUsedCapacity_006E8E20(int, int);   // +0xec
    virtual int GetIncineratorCurrentCapacity_006E8E20(int, int);   // +0xf0
    virtual int GetWasteToEnergyCurrentCapacity_006E8E20(int, int);   // +0xf4
    virtual int GetWaterTreatmentMaxCapacity_006E8E20(int, int);   // +0xf8
    virtual int GetWaterTreatmentCurrentCapacity_006E8E20(int, int);   // +0xfc
    virtual int GetWaterTreatmentUsedCapacity_006E8E20(int, int);   // +0x100
    virtual int CalcOccupantMaintenanceCost_006E8E20(int, int);   // +0x104
    virtual int AddRadiationToCity_006E8E20(int, int, int);   // +0x108
    virtual int GetMaxAirPollutionLevelForUI_006E8E20();   // +0x10c
    virtual int GetMaxWaterPollutionLevelForUI_006E8E20();   // +0x110
    virtual int GetMaxGarbagePollutionLevelForUI_006E8E20();   // +0x114
    virtual int GetMaxRadiationPollutionLevelForUI_006E8E20();   // +0x118
};
struct cIGZMessageTarget2_Pollution__VT_006E8E20 {        // interface of cSC4PollutionSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006E8E20(int, int);   // +0x0
    virtual int slot1_006E8E20();   // +0x4
    virtual int slot2_006E8E20();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Pollution__VT_006E8E20 {        // interface of cSC4PollutionSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006E8E20(int, int);   // +0x0
    virtual int slot1_006E8E20();   // +0x4
    virtual int slot2_006E8E20();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropRequester_Pollution__VT_006E8E20 {        // interface of cSC4PollutionSimulator, 7 slots (OpenSC4 ABI tables)
    virtual int slot0_006E8E20(int, int);   // +0x0
    virtual int slot1_006E8E20();   // +0x4
    virtual int slot2_006E8E20();   // +0x8
    virtual int GetRequestedShare_006E8E20(int);   // +0xc
    virtual int GetRequesterSatisfactionId_006E8E20();   // +0x10
    virtual int OnMouseExit_006E8E20();   // +0x14
    virtual int SelectProp_006E8E20(int, int, int);   // +0x18
};
// ---- end generated types ----
//@@block 006E8E20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Msg10_006E8E20 { V4 virtual unsigned GetType();  V4 V1 virtual void* Get10(); V4 virtual int* Get15(); };
struct Sim10_006E8E20 { void Daily(); void Begin(); void Monthly(); void OccChanged(void* o, bool added); void Update(); void ReadTun(); };
struct Sub10_006E8E20 { char p[0x208]; bool flag; bool DoMessage(Msg10_006E8E20* m); };
#pragma code_seg(".text$006E8E20")
bool Sub10_006E8E20::DoMessage(Msg10_006E8E20* m)
{
    unsigned t = m->GetType();
    switch (t)
    {
    case 0x66956814:
        ((Sim10_006E8E20*)((char*)this - 4))->Daily();
        break;
    case 0x66956810:
        ((Sim10_006E8E20*)((char*)this - 4))->Begin();
        break;
    case 0x66956816:
        ((Sim10_006E8E20*)((char*)this - 4))->Monthly();
        break;
    case 0x99ef1142:
    case 0x99ef1143:
    {
        void* o = m->Get10();
        ((Sim10_006E8E20*)((char*)this - 4))->OccChanged(o, t == 0x99ef1142);
    }
        break;
    case 0xc6cdbf1a:
    {
        bool b = *m->Get15() == 1;
        if (flag == b)
            break;
        flag = b;
    }
    case 0x26d31ec1:
        ((Sim10_006E8E20*)((char*)this - 4))->Update();
        break;
    case 0xca1b151c:
        ((Sim10_006E8E20*)((char*)this - 4))->ReadTun();
        break;
    }
    return true;
}
#pragma code_seg()




