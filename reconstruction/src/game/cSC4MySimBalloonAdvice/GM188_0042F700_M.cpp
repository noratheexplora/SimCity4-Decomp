struct G188Sub_0042F700 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual bool Q(int);
};
struct G188Top_0042F700 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual bool R(int);
    char pad[0xc0 - 4];
    G188Sub_0042F700 sub;
    bool Tail();
    bool F();
};
#pragma code_seg(".text$0042F700")
bool G188Top_0042F700::F(){ bool r=false; if (!sub.Q(4)) { if (sub.Q(2)||R(2)) r = Tail(); } return r; }
#pragma code_seg()
