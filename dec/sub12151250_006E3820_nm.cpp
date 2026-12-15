// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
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
//@@block 006E3820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct G4k_Src { V4 V4 V1 V1 virtual void GetRange(int* lo, int* hi); virtual int GetPop(); };
struct G4k_Curve { float GetOutputValue(float); };
extern G4k_Curve* g4k_curve;
extern int g4k_max;
__forceinline int G4k_Floor(float x)
{
    float t = x - 0.5f + 12582912.0f;
    int i = *(int*)&t - 0x4b400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
__forceinline int G4k_Round(float x) { float t = x + 12582912.0f; return *(int*)&t - 0x4b400000; }
__forceinline const int& G4k_Min(const int& a, const int& b) { return (b < a) ? b : a; }
#pragma pack(push, 4)
struct G4k_Sim {
    V16 V4 V4 V4 V1 virtual void Eat(int);
    char p4[0x3c - 4]; G4k_Src* src; char p40[0x150 - 0x40]; __int64 f150; char p158[0x160 - 0x158]; __int64 f160; __int64 f168;
    char p170[0x1b0 - 0x170]; long f1b0; W_prmw<unsigned int> f1b4; char p1b8[0x228 - 0x1b8]; float f228; int f22c;
    float eatGarbage(float amount, unsigned int* a, unsigned int* b);
};
#pragma pack(pop)
extern const float DAT_00a81054;
#pragma code_seg(".text$006E3820")
float G4k_Sim::eatGarbage(float amount, unsigned int* a, unsigned int* b)
{
    float rate;
    float eaten = 0.0f;
    if (amount <= 0.0f)
    {
        return 0.0f;
    }
    int room = f1b0 - (int)f150;
    if (amount > 0.0f)
    {
        if (room > 0)
        {
            float r = (float)room;
            float take;
            if (amount <= r)
            {
                take = amount;
                amount = 0.0f;
            }
            else
            {
                amount = amount - r;
                take = r;
            }
            f150 = (__int64)(f150 + take);
            eaten = take;
        }
        if (amount > 0.0f)
        {
            unsigned int n = *b;
            if (n > 0)
            {
                float take;
                if ((float)n > amount)
                {
                    *b = n - G4k_Floor(amount);
                    take = amount;
                    amount = 0.0f;
                }
                else
                {
                    unsigned int* c_83 = b;
                    unsigned int* c_56 = c_83;
                    *b = 0;
                    take = (float)*b;
                    amount = amount - take;
                }
                f168 = (__int64)(f168 + take);
                eaten = eaten + take;
            }
            if (amount > 0.0f)
            {
                unsigned int n2 = *a;
                if (n2 > 0)
                {
                    float take;
                    if ((float)n2 > amount)
                    {
                        *a = n2 - G4k_Floor(amount);
                        take = amount;
                        amount = 0.0f;
                    }
                    else
                    {
                        *a = 0;
                        take = (float)*a;
                        amount = amount - take;
                    }
                    f160 = (__int64)(f160 + take);
                    eaten = eaten + take;
                }
                if (amount > 0.0f)
                {
                    int lo = 0, hi = 0;
                    src->GetRange(&lo, &hi);
                    room = hi - lo;
                    rate = f228;
                    {
                        int cap = G4k_Round(g4k_curve->GetOutputValue(((float)src->GetPop())) * rate) - f22c;
                        {
                            room = G4k_Min(room, cap);
                            if (room > 0)
                            {
                                float fl = (float)room;

                                if (amount <= fl)
                                {
                                    Eat(G4k_Round(amount));
                                    float t = amount;
                                    amount = 0.0f;
                                    eaten = t + eaten;
                                }
                                else
                                {
                                    Eat(room);
                                    float t = fl;
                                    amount = amount - fl;
                                    eaten = t + eaten;
                                }
                            }
                        }
                    }
                    if (amount > DAT_00a81054)
                    {
                        room = g4k_max - (int)f1b4;
                        if (room > 0)
                        {
                            float take = (float)room;
                            if (amount <= take)
                            {
                                take = amount;
                            }
                            unsigned int c_20 = f1b4;
                            f1b4 = (unsigned int)(c_20 + take);
                            eaten = take + eaten;
                        }
                    }
                }
            }
        }
    }
    return eaten;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006E3820
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006E3820
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006E3820
