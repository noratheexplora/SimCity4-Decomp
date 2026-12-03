struct G102J_D_0082C4E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void A(); virtual void B();
};
struct G102J_0082C4E0 {
    char pad[0x28]; G102J_D_0082C4E0* dev; char pad2[0x78-0x2c]; int cnt;
    void Suspend();
};
#pragma code_seg(".text$0082C4E0")
void G102J_0082C4E0::Suspend() {
    cnt++;
    dev->A();
    dev->B();
}
#pragma code_seg()
