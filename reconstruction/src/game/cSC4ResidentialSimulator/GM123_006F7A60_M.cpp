struct G123_Grid_006F7A60 {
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
    virtual unsigned Size();
};
struct G123_Tgt_006F7A60 {
    virtual void t0();
    virtual void t1();
    virtual void t2();
    virtual void t3();
    virtual void t4();
    virtual void t5();
    virtual void t6();
    virtual void t7();
    virtual void t8();
    virtual void t9();
    virtual void t10();
    virtual void t11();
    virtual void t12();
    virtual void t13();
    virtual void t14();
    virtual void t15();
    virtual void t16();
    virtual void t17();
    virtual void t18();
    virtual void t19();
    virtual void t20();
    virtual void t21();
    virtual void Put(unsigned a, unsigned b);
};
struct G123_Sim_006F7A60 {
    char pad[0x7c];
    G123_Grid_006F7A60 *g[4];
    void GetCellEQByWealth(unsigned a1, unsigned a2, unsigned char w);
};
#pragma code_seg(".text$006F7A60")
void G123_Sim_006F7A60::GetCellEQByWealth(unsigned a1, unsigned a2, unsigned char w)
{
    unsigned y = a2 / g[0]->Size();
    unsigned x = a1 / g[0]->Size();
    unsigned char i = w - 1;
    ((G123_Tgt_006F7A60 *)g[i])->Put(x, y);
}
#pragma code_seg()
