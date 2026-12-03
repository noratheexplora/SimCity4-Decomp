struct G134M_00607ED0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual unsigned GetType();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual unsigned S28();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual unsigned S38();
};
struct G134C_00607ED0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void S14();
    void A_00607DA0(unsigned);
    void B_00607C30(unsigned);
    bool DoMessage(G134M_00607ED0 *m);
};
#pragma code_seg(".text$00607ED0")
bool G134C_00607ED0::DoMessage(G134M_00607ED0 *m)
{
    switch (m->GetType()) {
    case 0x26d31ec2: S14(); break;
    case 0x86ad10ee: B_00607C30(m->S38()); break;
    case 0x99ef1143: A_00607DA0(m->S28()); break;
    }
    return true;
}
#pragma code_seg()
