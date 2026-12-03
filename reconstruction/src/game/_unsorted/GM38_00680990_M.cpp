struct G38W { int a[11]; };
struct G38X { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Sz(int a, int b); 
  int pad[4]; G38W *b; G38W *e; void M(); };
#pragma code_seg(".text$00680990")
void G38X::M() { Sz(0, e - b); }
#pragma code_seg()
