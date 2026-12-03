struct G154_B_0075CAD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();  virtual void V8(int h); virtual void V9(); virtual void V10(int h, int a, int n, int b); };
extern int DAT_00b4c8ac;
extern G154_B_0075CAD0 *DAT_00b4c8b0;
extern int DAT_00b4c8a8;
extern int DAT_00b4c89c;
extern int DAT_00b4c8a0;
extern int DAT_00b4c8bc;
void __cdecl G154_F_0075CAD0();
#pragma code_seg(".text$0075CAD0")
void __cdecl G154_F_0075CAD0()
{
    if (DAT_00b4c8ac) {
        DAT_00b4c8b0->V8(DAT_00b4c8a8);
        DAT_00b4c8ac = 0;
        if (DAT_00b4c89c > 0)
            DAT_00b4c8b0->V10(DAT_00b4c8a8, 0, DAT_00b4c89c / 3 * 3, DAT_00b4c8bc);
        DAT_00b4c8a0 = 0;
        DAT_00b4c89c = 0;
    }
}
#pragma code_seg()
