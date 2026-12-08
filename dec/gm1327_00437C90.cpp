struct G136K_00437C90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();  virtual bool V18(int); virtual bool V1c(int, int, int); };
struct G136Pad_00437C90 { virtual void x(); char p[0xb4]; };
struct G136O_00437C90 : G136Pad_00437C90, G136K_00437C90 { };
struct G136P_00437C90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();  virtual void* V60(); };
struct G136C_00437C90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();  virtual void V6c();
    char p0[0x1c - 4];
    G136P_00437C90* f1c;
    char p1[0x28 - 0x20];
    G136O_00437C90* f28;
    int f2c;
    bool F(int a, int b, int c);
};
#pragma code_seg(".text$00437C90")
bool G136C_00437C90::F(int a, int b, int c)
{
    if (f1c->V60() != this) return false;
    if (f2c != 0) {
        if (f28->V1c(f2c, 1, 0)) {
            int t = f2c; if (f28->V18(t)) V6c();
        }
    }
    return true;
}
#pragma code_seg()

