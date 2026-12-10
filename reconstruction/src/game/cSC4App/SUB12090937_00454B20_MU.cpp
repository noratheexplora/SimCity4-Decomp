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
    virtual void v1_00454B20(); virtual void v2_00454B20(); virtual void v3(); virtual void v4(); virtual void v5_00454B20(); virtual void v6_00454B20(); virtual void v7_00454B20();
    virtual void v8_00454B20(); virtual void v9_00454B20(); virtual void v10_00454B20(); virtual void v11_00454B20(); virtual void v12_00454B20(); virtual void v13_00454B20(); virtual void v14_00454B20();
    virtual void v15_00454B20(); virtual void v16_00454B20(); virtual void v17_00454B20(); virtual void v18_00454B20(); virtual void v19_00454B20(); virtual void v20_00454B20(); virtual void v21_00454B20();
    virtual void v22_00454B20(); virtual void v23_00454B20(); virtual void v24_00454B20(); virtual void v25_00454B20(); virtual void v26_00454B20(); virtual void v27_00454B20();
    virtual void S28(G129_X_00454B20_00454B20* x);
};
extern G129_R_00454B20_00454B20* DAT_00b43ca8_00454B20;
void* __cdecl G129_Alloc_005E55E0_00454B20(unsigned n);
struct G129_C_00454B20_00454B20 {
    char pad[0x654];
    G129_X_00454B20_00454B20* seg;
    void F(int a1);
};
#pragma code_seg(".text$00454B20")
void G129_C_00454B20_00454B20::F(int a1)
{
    G129_O_00454B20_00454B20 *p = (G129_O_00454B20_00454B20 *)G129_Alloc_005E55E0_00454B20(0x1dc);
    G129_O_00454B20_00454B20 *o = p ? p->Ctor() : 0;
    G129_X_00454B20_00454B20 *x = o->V3();
    x->AddRef();
    x->V4();
    x->V11(a1);
    if (x->V6(1, 0))
    {
        seg = x;
        x->AddRef();
        DAT_00b43ca8_00454B20->S28(x);
    }
    else
        x->V5();
    x->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
