struct G141O_005630C0 {
    virtual bool QI(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
};
struct G141H_005630C0 {
    virtual int Q0(); virtual int AddRef(); virtual int Release();
    virtual G141O_005630C0* Get();
};
struct G141R_005630C0 {
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    virtual int V4();
    virtual int V5();
    virtual int V6();
    virtual int V7();
    virtual int V8();
    virtual int V9();
    virtual int V10();
    virtual int V11();
    virtual int V12();
    virtual int V13();
    virtual int V14();
    virtual int V15();
    virtual int V16();
    virtual int V17();
    virtual int V18();
    virtual int V19();
    virtual int V20();
    virtual int V21();
    virtual int V22();
    virtual int V23();
    virtual int V24();
    virtual int V25();
    virtual int V26();
    virtual int V27();
    virtual int V28();
    virtual int V29();
    virtual int V30();
    virtual int V31();
    virtual int V32();
    virtual int V33();
    virtual int V34();
    virtual int V35();
    virtual int V36();
    virtual int V37();
    virtual int V38();
    virtual int V39();
    virtual int V40();
    virtual int V41();
    virtual int V42();
    virtual int V43();
    virtual int V44();
    virtual int V45();
    virtual int V46();
    virtual int V47();
    virtual int V48();
    virtual int V49();
    virtual int V50();
    virtual int V51();
    virtual int V52();
    virtual int V53();
    virtual int V54();
    virtual int V55();
    virtual int V56();
    virtual int V57();
    virtual int V58();
    virtual int V59();
    virtual int V60();
    virtual int V61();
    virtual int V62();
    virtual int V63();
    virtual int V64();
    virtual bool Pick(int a, int b, int c, G141H_005630C0** out);
};
extern G141R_005630C0* DAT_00b43dd0;
struct G141V_005630C0 {
    char pad[0x88]; int f88;
    bool Pick(int a, int b, void** out);
};
#pragma code_seg(".text$005630C0")
bool G141V_005630C0::Pick(int a, int b, void** out)
{
    G141R_005630C0* g = DAT_00b43dd0;
    bool r = false;
    G141H_005630C0* h = 0;
    *out = 0;
    if (g->Pick(a, b, f88, &h))
    {
        G141O_005630C0* o = h->Get();
        void* q = 0;
        if (o && o->QI(0xa821ef94, &q))
        {
            *out = q;
            r = true;
        }
        h->Release();
    }
    return r;
}
#pragma code_seg()
