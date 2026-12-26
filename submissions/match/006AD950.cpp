// Chance that the fire budgetSimulator strike: 1 - product of (1 - chance) over all budgetSimulator (names inferred).
#include <list>
class cISCPropertyHolder;
struct SC4Percentage { float value; SC4Percentage() : value(0) {} };
struct sStationInfo { unsigned long id; int field_0x04[3]; long funding; int field_0x14[2]; SC4Percentage strength; };
#define V(n) virtual void vfn_##n();
#define V4(n) V(n##0) V(n##1) V(n##2) V(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
class cISC4Occupant { public: V4(a) V(b) V(c) virtual cISCPropertyHolder *AsPropertyHolder(); };
class cISC4BudgetSimulator { public: V16(a) V16(b) V16(c) V(d) V(e) V(f) virtual bool GetBudgetItemForPurpose(cISCPropertyHolder *holder, unsigned long type, sStationInfo *info); };
class cSC4ResponseCurve { public: float GetOutputValue(float x); };
extern SC4Percentage gNone;      // 0xB49034
extern SC4Percentage gFull;      // 0xB0D28C
class cSC4FireProtectionSimulator
{
public:
    char pad_0x00[0x74];
    cISC4BudgetSimulator *budgetSimulator;
    char pad_0x78[0x88 - 0x78];
    std::list<cISC4Occupant *> occupants;
    char pad_0x8c[0xa4 - 0x8c];
    bool strike;
    char pad_0xa5[0xb0 - 0xa5];
    unsigned long type;
    char pad_0xb4[0xf0 - 0xb4];
    cSC4ResponseCurve curve;
    SC4Percentage GetChanceOfStrike();
};
#pragma code_seg(".text$006AD950")
SC4Percentage cSC4FireProtectionSimulator::GetChanceOfStrike()
{
    SC4Percentage chance = gNone;
    if (strike)
        chance = gFull;
    else
    {
        for (std::list<cISC4Occupant *>::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
        {
            SC4Percentage strength = gFull;
            sStationInfo info;
            if (budgetSimulator->GetBudgetItemForPurpose((*it)->AsPropertyHolder(), type, &info))
                strength = info.strength;
            float response = curve.GetOutputValue(strength.value * 100.0f);
            strength.value = response * 0.01f;
            chance.value = chance.value + strength.value - chance.value * strength.value;
        }
    }
    return chance;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
