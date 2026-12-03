struct G131_007A9390 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void Reg(void *w, unsigned id); };
extern G131_007A9390 *DAT_00b43ccc;
struct P131_007A9390 { char pad[0xdc]; int f; };
struct W131_007A9390 {
  bool Pre();
  bool Base();
  bool Shutdown();
};
#pragma code_seg(".text$007A9390")
bool W131_007A9390::Shutdown() {
  if (Pre()) {
    if (DAT_00b43ccc) {
      char *p = (char*)this - 4;
      DAT_00b43ccc->Reg(p ? (char*)this + 0xd8 : 0, 0x426840a0);
    }
    return Base();
  }
  return true;
}
#pragma code_seg()
