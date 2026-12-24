// Resets the aura effect table to its base values, then adds the effect of every tax rate that differs from the neutral rate (names inferred).
struct sAuraEffect { int id; int field_0x04; int tax; int baseEffect; int effect; };
extern sAuraEffect gAuraEffects[];      // 0xB0D150, ends with id 0
extern const float DAT_00a81054;
class cISC4BudgetSimulator { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual float GetTaxRate(int tax); };
extern cISC4BudgetSimulator *gBudget;   // 0xB43D64
class cSC4ResponseCurve { public: float GetOutputValue(float x); };   // 0x5F4250
class cSC4AuraSimulator
{
public:
    char pad_0x00[0x94];
    float taxRates[12];
    char pad_0xc4[0xfc - 0xc4];
    cSC4ResponseCurve *taxCurve;
    void ComputeTaxRateChangeEffect();
};
#pragma code_seg(".text$0068C000")
void cSC4AuraSimulator::ComputeTaxRateChangeEffect()
{
    for (int j = 0; gAuraEffects[j].id != 0; j++)
        gAuraEffects[j].effect = gAuraEffects[j].baseEffect;
    if (taxCurve)
    {
        cISC4BudgetSimulator *budget = gBudget;
        for (int i = 0; i < 12; i++)
        {
            if (taxRates[i] == -1.0f)
                taxRates[i] = budget->GetTaxRate(i);
            else
            {
                float diff = budget->GetTaxRate(i) - taxRates[i];
                if (diff != 0.0f)
                {
                    int change = (int)taxCurve->GetOutputValue(diff);
                    for (int k = 0; gAuraEffects[k].id != 0; k++)
                        if (gAuraEffects[k].tax == i)
                            gAuraEffects[k].effect = gAuraEffects[k].baseEffect + change;
                }
            }
        }
    }
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
