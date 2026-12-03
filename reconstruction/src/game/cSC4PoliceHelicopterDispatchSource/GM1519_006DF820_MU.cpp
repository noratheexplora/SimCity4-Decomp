//@@block 006DF820
struct G1519P_006DF820_006DF820;
struct G1519O_006DF820_006DF820 {
    virtual void v0_006DF820(); virtual void v1_006DF820(); virtual void v2_006DF820(); virtual void v3(); virtual void v4(); virtual void v5_006DF820();
    virtual G1519P_006DF820_006DF820 *GetProps();
};
void __cdecl SetProp_005FE3C0_006DF820(G1519P_006DF820_006DF820 *, unsigned int, unsigned int);
struct G1519S_006DF820_006DF820 {
    virtual void v0_006DF820(); virtual void v1_006DF820(); virtual void v2_006DF820(); virtual void v3(); virtual void v4(); virtual void v5_006DF820(); virtual void v6_006DF820();
    virtual void GetFlags_006DF820(G1519O_006DF820_006DF820 *occ, unsigned *mask, unsigned *base, unsigned *maxCount);
    bool SetFlag(G1519O_006DF820_006DF820 *occ, unsigned id);
};
#pragma code_seg(".text$006DF820")
bool G1519S_006DF820_006DF820::SetFlag(G1519O_006DF820_006DF820 *occ, unsigned id)
{
    unsigned mask;
    unsigned base = 0;
    unsigned maxCount;
    GetFlags_006DF820(occ, &mask, &base, &maxCount);
    unsigned n = 0;
    for (unsigned m = 1; m; m <<= 1)
    {
        if (mask & m)
            n++;
    }
    if (n >= maxCount)
        return false;
    unsigned bit = 1 << (id - base);
    if (mask & bit)
        return false;
    mask |= bit;
    SetProp_005FE3C0_006DF820(occ->GetProps(), 0xec0b0709, mask);
    return true;
}
#pragma code_seg()



