//@@block 004ED750
struct I181_004ED750 { virtual bool QI(unsigned id, void** pp); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void V4(); };
struct SP181_004ED750 {
  I181_004ED750* p;
  SP181_004ED750() : p(0) {}
  ~SP181_004ED750() { if (p) p->Release(); }
  void** Out() { if (p) { I181_004ED750* t = p; p = 0; t->Release(); } return (void**)&p; }
};
struct C181_004ED750 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void S4c(int a); virtual void S50(unsigned a); };
#define REL181(m) do { I181_004ED750* t = m; if (t) { m = 0; t->Release(); } } while (0)
struct G181_004ED750 {
  char pad[8];
  I181_004ED750* f8;
  I181_004ED750* fc;
  I181_004ED750* f10;
  I181_004ED750* f14;
  I181_004ED750* f18;
  C181_004ED750* f1c;
  bool M();
};
#pragma code_seg(".text$004ED750")
bool G181_004ED750::M()
{
  I181_004ED750* t = fc;
  f1c->S50(0x7dcded2d);
  f1c->S4c((int)t);
  t = f14;
  f1c->S50(0x7dcded3d);
  f1c->S4c((int)t);
  f1c->S50(0xa63a543);
  SP181_004ED750 sp;
  { I181_004ED750* q = f8; if (q) { if (q->QI(0x89e51472, sp.Out())) sp.p->V4(); REL181(f8); } }
  { I181_004ED750* q = f10; if (q) { if (q->QI(0x89e51472, sp.Out())) sp.p->V4(); } }
  REL181(f10);
  { I181_004ED750* q = f18; if (q) { if (q->QI(0x89e51472, sp.Out())) sp.p->V4(); } }
  REL181(f18);
  REL181(fc);
  REL181(f14);
  I181_004ED750* u = (I181_004ED750*)f1c; if (u) { f1c = 0; u->Release(); }
  return true;
}
#pragma code_seg()



