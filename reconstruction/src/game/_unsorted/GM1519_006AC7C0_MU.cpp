//@@block 006AC7C0
struct G1519P_006AC7C0_006AC7C0;
struct G1519O_006AC7C0_006AC7C0 {
    virtual void v0_006AC7C0(); virtual void v1_006AC7C0(); virtual void v2_006AC7C0(); virtual void v3(); virtual void v4(); virtual void v5_006AC7C0();
    virtual G1519P_006AC7C0_006AC7C0 *GetProps();
};
void __cdecl SetProp_005FE3C0_006AC7C0(G1519P_006AC7C0_006AC7C0 *, unsigned int, unsigned int);
struct G1519S_006AC7C0_006AC7C0 {
    virtual void v0_006AC7C0(); virtual void v1_006AC7C0(); virtual void v2_006AC7C0(); virtual void v3(); virtual void v4(); virtual void v5_006AC7C0(); virtual void v6_006AC7C0();
    virtual void GetFlags_006AC7C0(G1519O_006AC7C0_006AC7C0 *occ, unsigned *mask, unsigned *base, unsigned *maxCount);
    bool SetFlag(G1519O_006AC7C0_006AC7C0 *occ, unsigned id);
};
#pragma code_seg(".text$006AC7C0")
bool G1519S_006AC7C0_006AC7C0::SetFlag(G1519O_006AC7C0_006AC7C0 *occ, unsigned id)
{
    unsigned mask;
    unsigned base = 0;
    unsigned maxCount;
    GetFlags_006AC7C0(occ, &mask, &base, &maxCount);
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
    SetProp_005FE3C0_006AC7C0(occ->GetProps(), 0xcc0afddb, mask);
    return true;
}
#pragma code_seg()



