struct G231I_006A5210 { virtual bool V0(unsigned a, unsigned b); virtual void V1(); virtual void Release_(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(unsigned a); };
struct G231Q_006A5210 { virtual bool V0(); virtual void V1(); virtual void V2(); virtual bool Get(unsigned id, unsigned iid, G231I_006A5210 **out); };
struct G231Nd_006A5210 { char pad[0x14]; G231I_006A5210 *v; };
struct G231It_006A5210 { G231Nd_006A5210 *n; };
struct G231Mp_006A5210 { G231Nd_006A5210 *head; void Find(G231It_006A5210 *o, unsigned *k); G231I_006A5210 **Idx(unsigned *k); };
G231Q_006A5210 *FUN_0090ddf1();
struct G231_006A5210 {
  char pad[0x50]; G231Mp_006A5210 m;
  bool F(unsigned a, unsigned b, unsigned c);
};
#pragma code_seg(".text$006A5210")
bool G231_006A5210::F(unsigned a, unsigned b, unsigned c)
{
  G231I_006A5210 *p = 0;
  if (FUN_0090ddf1()->Get(0x8990c12d, 0x797a4e8, &p)) {
    p->V3();
    p->V7(a);
    if (p->V0(b, c)) {
      G231It_006A5210 it;
      m.Find(&it, &a);
      if (it.n != m.head) { G231I_006A5210 *q = it.n->v; q->V4(); q->Release_(); }
      *m.Idx(&a) = p;
      return true;
    }
    p->V4();
    p->Release_();
  }
  return false;
}
#pragma code_seg()
