extern int DAT_00b18ba8;
struct G39Tm { int v; int M00417730(); };
struct G39T { int v; int F(); };
#pragma code_seg(".text$00417840")
int G39T::F() { G39Tm t; int r = v - DAT_00b18ba8; t.v = r; if (t.M00417730()) r += 0xe10; return r; }
#pragma code_seg()
