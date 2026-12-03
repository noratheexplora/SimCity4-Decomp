//@@block 0043E810
bool __cdecl GetPropVal_004E2A40_0043E810(void *, unsigned int, bool *);
struct Props_43E810_0043E810 { virtual void a0_0043E810(); virtual void a1_0043E810(); virtual void a2(); virtual void a3_0043E810(); virtual void a4_0043E810(); virtual void a5_0043E810(); virtual void *GetProps(); };
struct Occ_43E810_0043E810 { virtual void a0_0043E810(); virtual void a1_0043E810(); virtual void a2(); virtual void a3_0043E810(); virtual void a4_0043E810(); virtual Props_43E810_0043E810 *GetPropHolder(); };
struct Mgr_43E810_0043E810 { virtual void a0_0043E810(); virtual void a1_0043E810(); virtual void a2(); virtual void Remove(Occ_43E810_0043E810 *); };
struct View_43E810_0043E810;
struct ARC_43E810_0043E810 { Occ_43E810_0043E810 *p; operator Occ_43E810_0043E810 *() const { return p; } Occ_43E810_0043E810 *operator->() const { return p; } };
struct Win_43E810_0043E810 { virtual void a0_0043E810(); virtual void a1_0043E810(); virtual void a2(); virtual void a3_0043E810(); virtual void a4_0043E810(); virtual void a5_0043E810(); virtual void a6_0043E810(); virtual void a7_0043E810(); virtual void a8(); virtual void a9_0043E810(); virtual void a10_0043E810(); virtual void a11_0043E810(); virtual void a12_0043E810(); virtual void a13_0043E810(); virtual void a14_0043E810(); virtual void a15_0043E810(); virtual void a16_0043E810(); virtual void a17_0043E810(); virtual void a18_0043E810(); virtual void a19_0043E810(); virtual void a20_0043E810(); virtual void a21_0043E810(); virtual void a22_0043E810(); virtual void a23_0043E810(); virtual View_43E810_0043E810 *GetControl(); };
struct View_43E810_0043E810 {
    int pad[7];
    Win_43E810_0043E810 *m1c;
    int pad2[2];
    Mgr_43E810_0043E810 *m28;
    ARC_43E810_0043E810 m2c;
    bool OnMouseDownL(int x, int z, unsigned mods);
};
#pragma code_seg(".text$0043E810")
bool View_43E810_0043E810::OnMouseDownL(int x, int z, unsigned mods)
{
    if (m1c->GetControl() != this)
        return false;
    if (m2c)
    {
        bool b = false;
        if (!GetPropVal_004E2A40_0043E810(m2c->GetPropHolder()->GetProps(), 0x1bc42c49, &b))
            m28->Remove(m2c);
    }
    return true;
}
#pragma code_seg()



