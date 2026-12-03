struct G45G { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void V(int a, int b, int c); void F(int a, int b, int c); };
#pragma code_seg(".text$005BEA50")
void G45G::F(int a, int b, int c) { V(a, b, c * 3); }
#pragma code_seg()
