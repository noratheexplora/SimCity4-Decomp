struct cISCPropertyHolder;
class cISC4Occupant {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cISCPropertyHolder* AsPropertyHolder();
};
struct SC4Percentage {
    float value;
    SC4Percentage(float v) : value(v) {}
    operator float() const { return value; }
};
#define V4(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
class cSC4PowerSimulator {
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a)
    virtual void vb0();
    virtual SC4Percentage GetCurrentPlantEfficiencyPercent(cISC4Occupant* occupant);   // +0xb4
    unsigned long GetCurrentPowerProduced(cISC4Occupant* occupant);
};
bool __cdecl GetPropertyValue(cISCPropertyHolder* holder, unsigned long id, unsigned long& value);   // 0x5FD480
#pragma code_seg(".text$006EB1C0")
unsigned long cSC4PowerSimulator::GetCurrentPowerProduced(cISC4Occupant* occupant)
{
    unsigned long power = 0;
    if (occupant) {
        cISCPropertyHolder* holder = occupant->AsPropertyHolder();
        if (GetPropertyValue(holder, 0x27812852, power))
            power = (unsigned long)(power * (float)GetCurrentPlantEfficiencyPercent(occupant));
    }
    return power;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
