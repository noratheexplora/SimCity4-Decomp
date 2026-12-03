struct G109O_004C3AD0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual unsigned T();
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
    virtual bool Is(unsigned id);
};
struct G109C_004C3AD0 { bool F(G109O_004C3AD0 *o); };
#pragma code_seg(".text$004C3AD0")
bool G109C_004C3AD0::F(G109O_004C3AD0 *o)
{
    if (o->T() == 0xa823821e) {
        if (o->Is(0x5002) || o->Is(0x5003)) return true;
    }
    return false;
}
#pragma code_seg()
