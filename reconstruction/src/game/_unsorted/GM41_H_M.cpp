struct G41H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();  virtual void v4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void v28(int a); void M(); };
struct G41Sub { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(int a); };
struct G41I { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();  virtual void v4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void v16(); char pad[0xc]; G41Sub sub; void M(); };
struct G41J { char pad[0x20]; int sub[1]; };
struct G41K { void M_00975402(int); };
struct G41M { char pad[0x20]; G41K k; bool M(int a); };
#pragma code_seg(".text$0045F9F0")
void G41H::M() { v4(); v28(1); }
#pragma code_seg(".text$0058D850")
void G41I::M() { v4(); sub.s3(1); }
#pragma code_seg(".text$005FD1E0")
bool G41M::M(int a) { k.M_00975402(a); return true; }
#pragma code_seg()
