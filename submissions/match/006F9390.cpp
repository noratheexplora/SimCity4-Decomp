#include <list>
struct cS3DFloat { float v; cS3DFloat() {} cS3DFloat(float f) : v(f) {}
  cS3DFloat operator+(const cS3DFloat &o) const { return cS3DFloat(v + o.v); }
  cS3DFloat operator-(const cS3DFloat &o) const { return cS3DFloat(v - o.v); }
  cS3DFloat operator*(const cS3DFloat &o) const { return cS3DFloat(v * o.v); } };
extern cS3DFloat g_b4af90;
extern cS3DFloat g_b0d440;
class cISCPropertyHolder;
class cISC4Occupant {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual cISCPropertyHolder *AsPropertyHolder(); // +0x18
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual bool IsOccupantGroup(unsigned int type); // +0x58
};
struct cSC4ResponseCurve { char data[0x20]; float GetValue(float x); };
struct DepartmentBudgetTuning {
    char pad_0x00[0x24];
    cSC4ResponseCurve strikeCurve; // +0x24
    bool strikesDisabled;          // +0x44
};
bool __cdecl GetPropertyValue(cISCPropertyHolder *holder, unsigned int id, cS3DFloat &value); // 0x5FD4F0
struct cSC4ResidentialSimulator {
    cS3DFloat GetChanceOfStrike(DepartmentBudgetTuning &tuning, std::list<cISC4Occupant *> &buildings, unsigned int fundingProperty, unsigned int type);
};
#pragma code_seg(".text$006F9390")
cS3DFloat cSC4ResidentialSimulator::GetChanceOfStrike(DepartmentBudgetTuning &tuning, std::list<cISC4Occupant *> &buildings, unsigned int fundingProperty, unsigned int type)
{
    cS3DFloat chance = g_b4af90;
    if (tuning.strikesDisabled)
        chance = g_b0d440;
    else
    {
        cS3DFloat buildingChance = g_b4af90;
        cS3DFloat funding = g_b4af90;
        for (std::list<cISC4Occupant *>::iterator it = buildings.begin(), end = buildings.end(); it != end; ++it)
        {
            cISC4Occupant *building = *it;
            if (building->IsOccupantGroup(type))
            {
                cS3DFloat value;
                if (GetPropertyValue(building->AsPropertyHolder(), fundingProperty, value))
                    funding = value;
                buildingChance = tuning.strikeCurve.GetValue(funding.v * 100.0f) * 0.01f;
            }
            chance = buildingChance + chance - buildingChance * chance;
        }
    }
    return chance;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
