//@@block 006BB830
struct G152X_006BB830_006BB830 {
    virtual void vfn_0x00_006BB830();
    virtual void vfn_0x04_006BB830();
    virtual void vfn_0x08_006BB830();
    virtual void vfn_0x0c_006BB830();
    virtual void vfn_0x10_006BB830();
    virtual void vfn_0x14_006BB830();
    virtual void vfn_0x18_006BB830();
    virtual void vfn_0x1c_006BB830();
    virtual void vfn_0x20_006BB830();
    virtual void vfn_0x24_006BB830();
    virtual void vfn_0x28_006BB830();
    virtual void vfn_0x2c_006BB830();
    virtual void vfn_0x30_006BB830();
    virtual void vfn_0x34_006BB830();
    virtual void vfn_0x38_006BB830();
    virtual void vfn_0x3c_006BB830();
    virtual void vfn_0x40_006BB830();
    virtual void vfn_0x44_006BB830();
    virtual void vfn_0x48_006BB830();
    virtual void vfn_0x4c_006BB830();
    virtual void vfn_0x50_006BB830();
    virtual void vfn_0x54_006BB830();
    virtual void vfn_0x58_006BB830();
    virtual void vfn_0x5c_006BB830();
    virtual void vfn_0x60_006BB830();
    virtual void vfn_0x64_006BB830();
    virtual void vfn_0x68_006BB830();
    virtual void vfn_0x6c_006BB830();
    virtual void vfn_0x70_006BB830();
    virtual void Sub(unsigned n);
};
struct G152E_006BB830_006BB830 { char p0[0xc]; char active; char p1[7]; unsigned f14; unsigned f18; char p2[4]; };
struct G152L_006BB830_006BB830 {
    char pad[0x10]; int n; char p1[0x1c-0x14]; G152E_006BB830_006BB830 *b; G152E_006BB830_006BB830 *e; char p2[0x34-0x24]; unsigned total;
    char p3[0x64-0x38]; G152X_006BB830_006BB830 *x;
    unsigned Fn_006BB180_006BB830(int n);
    unsigned Recalc();
};
#pragma code_seg(".text$006BB830")
unsigned G152L_006BB830_006BB830::Recalc()
{
    unsigned unitValue = 0;
    unsigned count = 0;
    for (int i = 0; i < n; i++)
        if (b[i].active) count++;
    unitValue = Fn_006BB180_006BB830(count);
    for (G152E_006BB830_006BB830 *entry = b; entry != e; entry++) {
        unsigned target = (entry->active ? 0xffffffffu : 0u) & unitValue;
        entry->f14 = target;
        if (entry->f18 > target) {
            x->Sub(entry->f18 - target);
            entry->f18 = entry->f14;
        }
    }
    count *= unitValue;
    total = count;
    return count;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
