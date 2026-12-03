#define R(o) { G257Q_004FDFF0 *p = *(G257Q_004FDFF0 *volatile *)((char *)this + (o)); if (p) p->Release(); }
struct G257Q_004FDFF0 { virtual void q0(); virtual void q1(); virtual void Release(); };
struct G257B_004FDFF0 { void Base(); };
struct G257_004FDFF0 : G257B_004FDFF0 {
  void F();
};
#pragma code_seg(".text$004FDFF0")
void G257_004FDFF0::F()
{
  R(0x344) R(0x214) R(0x210) R(0x20c) R(0x208)
  Base();
}
#pragma code_seg()
