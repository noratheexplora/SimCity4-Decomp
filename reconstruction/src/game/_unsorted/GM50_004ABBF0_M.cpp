struct G50I_004ABBF0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void M(void*); };
struct G50_004ABBF0 { char pad[0x120]; char f[4]; void F(G50I_004ABBF0 *p); };
#pragma code_seg(".text$004ABBF0")
void G50_004ABBF0::F(G50I_004ABBF0 *p) { p->M(f); }
#pragma code_seg()
