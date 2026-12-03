struct R1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void* d(int); unsigned ref; unsigned Release(); };
struct R2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void* d(int); unsigned ref; unsigned Release(); };
#pragma code_seg(".text$005F4800")
unsigned R1::Release() { if (ref > 1) return --ref; d(1); return 0; }
#pragma code_seg(".text$0076A370")
unsigned R2::Release() { if (ref > 1) return --ref; d(1); return 0; }
#pragma code_seg()
