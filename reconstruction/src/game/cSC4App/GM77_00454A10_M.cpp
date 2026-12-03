struct G77_I_00454A10 { virtual void d0(); virtual void d1(); virtual void A(); virtual void e0(); virtual void e1(); virtual void B(); virtual void f0(); virtual void f1(); virtual void C(); };
struct G77_S_00454A10 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void Rem(G77_I_00454A10 *p); };
extern G77_S_00454A10 *DAT_00b43ca8;
struct G77_00454A10 { char pad[0x654]; G77_I_00454A10 *seg; void Unreg(); };
#pragma code_seg(".text$00454A10")
void G77_00454A10::Unreg(){ if (seg) { DAT_00b43ca8->Rem(seg); seg->B(); seg->C(); seg->A(); seg = 0; } }
#pragma code_seg()
