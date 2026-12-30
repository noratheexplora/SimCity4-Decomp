struct G129_X_00454B20_00454B20 {
    virtual void v0_00454B20(); virtual void AddRef(); virtual void Release();
    virtual G129_X_00454B20_00454B20* V3();
    virtual void V4(); virtual void V5(); virtual char V6(int a, int b); virtual void V7_00454B20(); virtual void V8_00454B20(); virtual void V9_00454B20(); virtual void V10_00454B20();
    virtual void V11(int a);
    virtual void V12_00454B20();
    virtual void V13_00454B20(); virtual void V14_00454B20(); virtual void V15_00454B20(); virtual void V16_00454B20(); virtual void V17_00454B20(); virtual void V18_00454B20(); virtual void V19_00454B20(); virtual void V20_00454B20();
    virtual void V21_00454B20(); virtual void V22_00454B20(); virtual void V23_00454B20(); virtual void V24_00454B20(); virtual void V25_00454B20(); virtual void V26_00454B20();
};
struct G129_O_00454B20_00454B20 : G129_X_00454B20_00454B20 {
    G129_O_00454B20_00454B20* Ctor();
};
struct G129_R_00454B20_00454B20 {
    virtual void v0_00454B20();
    virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
    virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(G129_X_00454B20_00454B20* x);
};
extern G129_R_00454B20_00454B20* DAT_00b43ca8_00454B20;
struct G129_C_00454B20_00454B20 {
    char pad_0xad[0x654];
    G129_X_00454B20_00454B20* seg;
    void F(int a1);
};
#pragma code_seg(".text$00454B20")
void G129_C_00454B20_00454B20::F(int a1)
{
    G129_O_00454B20_00454B20 *p = (G129_O_00454B20_00454B20 *)operator new(0x1dc);
    G129_O_00454B20_00454B20 *o = p ? p->Ctor() : 0;
    G129_X_00454B20_00454B20 *x = o->V3();
    x->AddRef();
    x->V4();
    x->V11(a1);
    if (x->V6(1, 0))
    {
        seg = x;
        x->AddRef();
        DAT_00b43ca8_00454B20->vfn_0x70(x);
    }
    else
        x->V5();
    x->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
