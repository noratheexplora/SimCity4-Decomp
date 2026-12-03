typedef unsigned int u32;
struct G223P_004F82E0 {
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
  virtual void v15();
  virtual void M40(void *t);
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void M7c(void *t);
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void Mbc();
};
struct G223Q_004F82E0 {
  virtual void v0();
  virtual void v1();
  virtual void Release();
};
struct G223Sa_004F82E0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G223Reg_004F82E0 { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5();
    virtual void Do(void *t, u32 id); };
struct G223Hold_004F82E0 { G223Reg_004F82E0 *p; void Rel_004495C0(); };
G223Sa_004F82E0 *__cdecl G223GetSrv_008793EC();
struct G223_004F82E0 {
    char pad[4]; char f4[8]; char fc[0x50];
    G223P_004F82E0 *p5c; G223Q_004F82E0 *p60;
    void Pre_004F7E90(int a);
    bool Shutdown();
};
#pragma code_seg(".text$004F82E0")
bool G223_004F82E0::Shutdown()
{
    Pre_004F7E90(1);
    if (p5c) p5c->Mbc();
    G223Hold_004F82E0 h;
    h.p = 0;
    G223Sa_004F82E0 *s = G223GetSrv_008793EC();
    if (s)
        s->Create(0x4fa845b, 0x652294c7, &h.p);
    if (h.p) {
        h.p->Do(fc, 0x4a7fb7e9);
        h.p->Do(fc, 0xaa7fb7e0);
        h.p->Do(fc, 0x4348b111);
        h.p->Do(fc, 0x8a4a69c7);
        h.p->Do(fc, 0x26d31ec2);
        h.p->Do(fc, 0x28e9397c);
        h.p->Do(fc, 0x28e9397b);
    }
    if (p5c) {
        p5c->M7c(f4);
        p5c->M40(this);
    }
    if (p5c) { G223P_004F82E0 *t = p5c; p5c = 0; t->Release(); }
    if (p60) { G223Q_004F82E0 *t = p60; p60 = 0; t->Release(); }
    h.Rel_004495C0();
    return true;
}
#pragma code_seg()
