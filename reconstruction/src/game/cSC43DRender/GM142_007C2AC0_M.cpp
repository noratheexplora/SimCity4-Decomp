struct G142V_007C2AC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Blt(void *g, int a, int b, int c, int d, int e, int f);
};
extern G142V_007C2AC0 *DAT_00b4e1f0;
extern void *DAT_00b4e1e4;
extern void *DAT_00b4e1e8;
#pragma code_seg(".text$007C2AC0")
bool __stdcall G142F_007C2AC0(int a, int b, int c, int d, int e, int f)
{
    bool r = false;
    if (DAT_00b4e1f0 && DAT_00b4e1e4 && DAT_00b4e1e8) {
        DAT_00b4e1f0->Blt(DAT_00b4e1e4, a, b, c, d, e, f);
        DAT_00b4e1f0->Blt(DAT_00b4e1e8, a, b, c, d, e, f);
        r = true;
    }
    return r;
}
#pragma code_seg()
