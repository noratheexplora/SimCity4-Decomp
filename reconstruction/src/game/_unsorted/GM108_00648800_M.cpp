struct G108O_00648800 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void A(int x);
    virtual void v8();
    virtual void B(int x);
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool C();
};
struct G108C_00648800 {
    char pad[0x268];
    int val;
    bool Chk(G108O_00648800 *o);
    bool Write(G108O_00648800 *o);
};
#pragma code_seg(".text$00648800")
bool G108C_00648800::Write(G108O_00648800 *o)
{
    o->A(3);
    if (Chk(o)) o->B(val);
    return !o->C();
}
#pragma code_seg()
