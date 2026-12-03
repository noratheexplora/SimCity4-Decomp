struct G51I {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void v8(void* a, int b, int c); };
struct G51X { G51I* p; void F(void* a, int b); };
#pragma code_seg(".text$0072A010")
void G51X::F(void* a, int b) { ((G51I*)this)->v8(a, b, 0x1f4f); }
#pragma code_seg()
