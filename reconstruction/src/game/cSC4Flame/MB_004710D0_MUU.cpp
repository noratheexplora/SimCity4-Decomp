struct G196P_004710D0_004710D0_004710D0 { virtual void a0_004710D0_004710D0(); virtual void a1_004710D0_004710D0(); virtual void Release(); virtual void V0c(int a); virtual void V10(int a); };
struct G196S_004710D0_004710D0_004710D0 { virtual void a0_004710D0_004710D0(); virtual void a1_004710D0_004710D0(); virtual void a2(); virtual void a3_004710D0_004710D0(); virtual void a4_004710D0_004710D0(); virtual void a5_004710D0_004710D0(); virtual void a6_004710D0_004710D0(); virtual bool V1c(int a, G196P_004710D0_004710D0_004710D0 **pp); };
extern int DAT_00b07fa4_004710D0_004710D0[];
extern int DAT_00b07f90_004710D0_004710D0[];
extern G196S_004710D0_004710D0_004710D0 *DAT_00b43d1c_004710D0_004710D0;
struct G196F_004710D0_004710D0_004710D0 {
    char pad0; bool f1; bool f2; char pad[0x4c-3]; G196P_004710D0_004710D0_004710D0 *p;
    void FUN_00470ca0_004710D0_004710D0();
    void Update(int idx);
};
#pragma code_seg(".text$004710D0")
void G196F_004710D0_004710D0_004710D0::Update(int idx)
{
    if (p)
    {
        p->V10(0);
        if (p)
        {
            G196P_004710D0_004710D0_004710D0 *t = p;
            p = 0;
            t->Release();
        }
    }
    int k = f2 ? DAT_00b07fa4_004710D0_004710D0[idx] : DAT_00b07f90_004710D0_004710D0[idx];
    G196S_004710D0_004710D0_004710D0 *s = DAT_00b43d1c_004710D0_004710D0;
    if (p)
    {
        G196P_004710D0_004710D0_004710D0 *t = p;
        p = 0;
        t->Release();
    }
    if (s->V1c(k, &p))
    {
        FUN_00470ca0_004710D0_004710D0();
        if (f1)
        {
            p->V0c(0);
        }
    }
}
#pragma code_seg()
