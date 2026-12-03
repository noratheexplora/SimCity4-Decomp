struct G69I_006DA460 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual bool Get(int x, int z); };
struct G69_006DA460 { char p[0x34]; G69I_006DA460 *g; unsigned char Is(int x, int z); };
#pragma code_seg(".text$006DA460")
unsigned char G69_006DA460::Is(int x, int z) { unsigned char r = g->Get(x, z); r &= 1; return r; }
#pragma code_seg()
