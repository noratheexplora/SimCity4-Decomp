struct G19Sv { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual int Get(unsigned a, unsigned b, void* out); };
G19Sv* __cdecl GetSrv_8793EC();
struct G19H1 { void* p; G19H1() { p = 0; } ~G19H1(); };
struct G19H2 { void* p; G19H2() { p = 0; } ~G19H2(); };
#pragma code_seg(".text$00602640")
void* G19B() { G19H2 h; G19Sv* s = GetSrv_8793EC(); if (s) s->Get(0xac1fae31, 0x8c1faeb7, &h.p); return h.p; }
#pragma code_seg()
