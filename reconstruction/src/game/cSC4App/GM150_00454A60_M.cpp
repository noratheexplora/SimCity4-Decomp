struct G150W_00454A60 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void Fn4(); };
struct G150X_00454A60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void A(int a, int b, int c); virtual void B(int a, int b, int c); };
struct G150G_00454A60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void Fn43(); };
extern G150G_00454A60* DAT_00b43ca8;
void __cdecl FUN_005f91c0(int a, int b, int c, int d, int e);
struct G150T_00454A60 {
    char pad0[0xc];
    G150X_00454A60 f0c;
    char pad10[0x4c];
    G150W_00454A60* f5c;
    void Fn449af0(G150W_00454A60* o, unsigned id, int a, int b, int c);
    void Fn454a10();
    bool F();
};
#pragma code_seg(".text$00454A60")
bool G150T_00454A60::F()
{
    bool r = false;
    if (f5c) {
        FUN_005f91c0(1, 0, 1, 1, 1);
        f0c.A(100, 500, 5000);
        f0c.B(100, 500, 5000);
        Fn449af0(f5c, 0x26d31ec2, 0, 0, 0);
        f5c->Fn4();
        Fn449af0(f5c, 0x26d31ec3, 0, 0, 1);
        f5c->Release();
        f5c = 0;
        Fn454a10();
        r = true;
    }
    if (DAT_00b43ca8) DAT_00b43ca8->Fn43();
    return r;
}
#pragma code_seg()
