struct G73D_006CE160 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
 virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
 virtual unsigned Get(); };
struct G73R_006CE160 { void Set_009B2C1C(unsigned v); };
struct G73N_006CE160 {
  char pad[0x60];
  G73R_006CE160 e;
  char pad2[0x10-sizeof(G73R_006CE160)];
  G73R_006CE160 s;
  void SetE(G73D_006CE160 *d);
  void SetS(G73D_006CE160 *d);
};
#pragma code_seg(".text$006CE160")
void G73N_006CE160::SetE(G73D_006CE160 *d) { e.Set_009B2C1C(d->Get()); }
#pragma code_seg()
