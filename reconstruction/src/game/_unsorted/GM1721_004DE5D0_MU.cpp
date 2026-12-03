struct Lk_004DE5D0 { virtual void v0_004DE5D0(); virtual void Lock(); virtual void Unlock(); };
struct C { char p[0xc]; Lk_004DE5D0 lk; char q[0x18-0x10]; unsigned val; void Set(unsigned v); };
// lock holder (RAII, like cRZCriticalSectionHolder)
struct Guard_004DE5D0 { Lk_004DE5D0 &l; Guard_004DE5D0(Lk_004DE5D0 &x) : l(x) { l.Lock(); } ~Guard_004DE5D0() { l.Unlock(); } };
#pragma code_seg(".text$004DE5D0")
void C::Set(unsigned v) { Guard_004DE5D0 g(lk); if (v > 100) v = 100; val = v; }
#pragma code_seg()
