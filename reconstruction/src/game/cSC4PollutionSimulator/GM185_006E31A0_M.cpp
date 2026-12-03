struct G185T_006E31A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned V7(int a, int b); };
struct G185_006E31A0 { char pad[0x58]; G185T_006E31A0* t; bool F(int a, int b); };
#pragma code_seg(".text$006E31A0")
bool G185_006E31A0::F(int a, int b) { unsigned char r = (unsigned char)((t->V7(a, b) >> 15) & 1); return r; }
#pragma code_seg()

