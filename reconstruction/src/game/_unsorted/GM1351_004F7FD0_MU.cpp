//@@block 004F7FD0
struct K7FD0_004F7FD0 {
    virtual void v0_004F7FD0(); virtual void v1_004F7FD0(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5_004F7FD0(); virtual void v6_004F7FD0(); virtual void v7_004F7FD0(); virtual void v8_004F7FD0(); virtual void v9_004F7FD0(); virtual void v10_004F7FD0(); virtual void v11_004F7FD0(); virtual void v12_004F7FD0(); virtual void v13_004F7FD0(); virtual void v14_004F7FD0(); virtual void v15_004F7FD0(); virtual void v16_004F7FD0(); virtual void v17_004F7FD0(); virtual void v18_004F7FD0(); virtual void v19_004F7FD0();
    virtual int v20(); virtual void v21(int a);
};
struct J7FD0_004F7FD0 { virtual char QI(unsigned a, K7FD0_004F7FD0 **out); };
#pragma code_seg(".text$004F7FD0")
char __cdecl FUN_004f7fd0_004F7FD0(J7FD0_004F7FD0 *p)
{
    K7FD0_004F7FD0 *t = 0;
    if (p) {
        if (p->QI(0x206077d2, &t)) {
            int r = t->v20();
            t->v21(0);
            t->v21(r);
        }
        if (t) t->Release();
    }
    return 1;
}
#pragma code_seg()









