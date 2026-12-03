struct G224I_X_004C5C90 { float F_5f4250(float f); };
struct G224I_Mgr2_004C5C90 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual unsigned short Calc(int a, int b);
};
struct G224I_Mgr_004C5C90 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual G224I_Mgr2_004C5C90 *Get(int i);
};
struct G224I_O_004C5C90 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void Range(int z, int *a, int *b);
    char pad[0x50-4]; G224I_X_004C5C90 **arr;
};
extern G224I_Mgr_004C5C90 *DAT_00b43d9c;
struct G224I_S_004C5C90 {
    static int F(G224I_O_004C5C90 *o, int a, int b, int *out);
};
#pragma code_seg(".text$004C5C90")
int G224I_S_004C5C90::F(G224I_O_004C5C90 *o, int a, int b, int *out)
{
    int lo, hi;
    o->Range(0, &lo, &hi);
    int sum = 0;
    for (int i = 0; i < 4; i++)
    {
        if (o->arr[i] != 0)
        {
            unsigned short u = DAT_00b43d9c->Get(i)->Calc(a, b);
            if (i != 2)
            {
                G224I_X_004C5C90 ** c_4 = *(G224I_X_004C5C90 ** volatile*)&o->arr;
                unsigned short c_121 = u;
                sum = (int)(c_4[i]->F_5f4250((float)c_121) + sum);
            }
        }
    }
    if (sum < lo)
    {
        *out = -sum;
        return 2;
    }
    if (sum >= hi)
    {
        *out = sum / 2;
        return 0;
    }
    *out = 0;
    return 1;
}
#pragma code_seg()
