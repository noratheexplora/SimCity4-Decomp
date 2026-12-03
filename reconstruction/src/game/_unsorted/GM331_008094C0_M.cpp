struct T331_008094C0 { unsigned a, b, c; };
struct Z331_008094C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void P(T331_008094C0 *, unsigned); void F(unsigned x, unsigned y); };
#pragma code_seg(".text$008094C0")
void Z331_008094C0::F(unsigned x, unsigned y) { T331_008094C0 t; t.c = x; t.a = 0x7ab50e44; t.b = 0x1abe787d; P(&t, y); }
#pragma code_seg()
