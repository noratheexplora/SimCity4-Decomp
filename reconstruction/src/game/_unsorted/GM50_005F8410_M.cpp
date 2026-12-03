struct G50I_005F8410 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void M(void*); };
struct G50_005F8410 { char pad[0x6c]; char f[4]; void F(G50I_005F8410 *p); };
#pragma code_seg(".text$005F8410")
void G50_005F8410::F(G50I_005F8410 *p) { p->M(f); }
#pragma code_seg()
