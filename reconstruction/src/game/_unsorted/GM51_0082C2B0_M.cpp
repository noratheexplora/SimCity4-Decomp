struct G51I {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void v10(char a); };
struct G51X { char pad[0x28]; G51I* p; char pad2[0x18]; char c; void F(char a); };
#pragma code_seg(".text$0082C2B0")
void G51X::F(char a) { if (c != a) { c = a; if (p) p->v10(a); } }
#pragma code_seg()
