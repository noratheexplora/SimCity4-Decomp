struct G150S_00518450 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void Rd6(void* p);
    virtual void GetU16(unsigned short* p);
    virtual void v8();
    virtual void Rd9(void* p);
    virtual void v10();
    virtual void v11();
    virtual void Rd12(void* p);
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual bool Fail();
};
struct G150T_00518450 {
    char pad[0x74];
    int f74, f78, f7c, f80, p84[2], f8c, f90;
    void Base(G150S_00518450* s);
    bool Read(G150S_00518450* s);
};
#pragma code_seg(".text$00518450")
bool G150T_00518450::Read(G150S_00518450* s)
{
    unsigned short w;
    s->GetU16(&w);
    if (w != 4) return false;
    Base(s);
    s->Rd12(&f74);
    s->Rd6(&f78);
    s->Rd12(&f7c);
    s->Rd6(&f80);
    s->Rd9(&f8c);
    s->Rd9(&f90);
    return !s->Fail();
}
#pragma code_seg()
