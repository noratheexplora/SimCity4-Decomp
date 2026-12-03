struct G223X_005F76C0 {
  virtual void v0();
  virtual void v1();
  virtual void Release();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void Stop(int h);
};
struct G223A2_005F76C0 { virtual void a2(); };
struct G223MS_005F76C0 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void Unreg(G223A2_005F76C0 *o, unsigned id); };
extern G223MS_005F76C0 *DAT_00b43ccc;
struct G223_005F76C0 {
    virtual void a3(); virtual void a4(); virtual bool Is(); virtual void a6(); virtual void a7();
    virtual bool Chk();
    char pad0[0x78 - 4];
    int h78, h7c;
    char pad1[0xa4 - 0x80];
    G223X_005F76C0 *x_a4, *x_a8, *x_ac;
    bool F();
    void Base_005EE160();
};
#pragma code_seg(".text$005F76C0")
bool G223_005F76C0::F()
{
    if (Chk()) {
        char *p = (char*)this - 0xc;
        DAT_00b43ccc->Unreg(p ? (G223A2_005F76C0*)((char*)this - 4) : 0, 0xa6b79602);
        DAT_00b43ccc->Unreg(p ? (G223A2_005F76C0*)((char*)this - 4) : 0, 0x6cdb65b);
        DAT_00b43ccc->Unreg(p ? (G223A2_005F76C0*)((char*)this - 4) : 0, 0x26d31ec1);
        if (x_a8) {
            if (h78 != -1) { x_a8->Stop(h78); h78 = -1; }
            if (x_a8) { G223X_005F76C0 *t = x_a8; x_a8 = 0; t->Release(); }
        }
        if (x_ac) {
            if (h7c != -1) { x_ac->Stop(h7c); h7c = -1; }
            if (x_ac) { G223X_005F76C0 *t = x_ac; x_ac = 0; t->Release(); }
        }
        if (x_a4) { G223X_005F76C0 *t = x_a4; x_a4 = 0; t->Release(); }
        Base_005EE160();
    }
    return true;
}
#pragma code_seg()
