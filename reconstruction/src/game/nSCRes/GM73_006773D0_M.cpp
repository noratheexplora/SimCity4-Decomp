struct G73X_006773D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();  virtual int Q(); };
struct G73A_006773D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();  virtual void E(int v); void F(G73X_006773D0 *x); };
#pragma code_seg(".text$006773D0")
void G73A_006773D0::F(G73X_006773D0 *x) { E(x->Q()); }
#pragma code_seg()
