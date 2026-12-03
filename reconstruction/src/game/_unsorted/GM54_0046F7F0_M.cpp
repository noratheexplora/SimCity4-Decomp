struct gm54R0046F7F0_0046F7F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Shut(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void Del(int); char pad[4]; int refs; int Rel0046F7F0(); };
#pragma code_seg(".text$0046F7F0")
int gm54R0046F7F0_0046F7F0::Rel0046F7F0() { if (refs > 1) return --refs; Shut(); Del(1); return 0; }
#pragma code_seg()
