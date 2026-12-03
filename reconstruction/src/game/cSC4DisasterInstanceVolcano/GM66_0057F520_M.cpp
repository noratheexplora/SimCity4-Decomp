struct G66H_S_0057F520 { virtual void s0();virtual void s1();virtual void s2();virtual void s3();virtual void s4();virtual void s5();virtual void s6();virtual void s7();virtual void s8();
  virtual void Reg(struct G66H_0_0057F520* o); };
struct G66H_Owner_0057F520 { int pad[2]; G66H_S_0057F520 sub; };
struct G66H_0_0057F520 {
    virtual void v0(); virtual void v1(); virtual void V2(); virtual void V3();
    virtual void V4();
    char pad[0x28 - 4];
    G66H_Owner_0057F520* owner;
    char pad2[0x40 - 0x2c];
    char flag;
    void F();
};
#pragma code_seg(".text$0057F520")
void G66H_0_0057F520::F() {
    if (!flag) {
        v1();
        owner->sub.Reg(this);
        V3();
        V2();
    }
}
#pragma code_seg()
