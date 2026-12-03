#define R(o) { G257Q_00533950 *p = *(G257Q_00533950 *volatile *)((char *)this + (o)); if (p) p->Release(); }
struct G257Q_00533950 { virtual void q0(); virtual void q1(); virtual void Release(); };
struct G257D_00533950 : virtual G257Q_00533950 { virtual void d0(); };
struct G257B_00533950 { void Base(); };
struct G257_00533950 : G257B_00533950 {
  void F();
};
#pragma code_seg(".text$00533950")
void G257_00533950::F()
{
  R(0x2e0) R(0x2dc) R(0x2d8) R(0x2d4)
  { G257D_00533950 *p = *(G257D_00533950 *volatile *)((char *)this + 0x2d0); if (p) p->Release(); }
  Base();
}
#pragma code_seg()
