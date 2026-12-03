struct G18St { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
  virtual void Rd(void *); };
#pragma code_seg(".text$005DA4F0")
G18St *__cdecl G18Rd(G18St *s, int *v)
{
  s->Rd(v);
  s->Rd(v + 1);
  return s;
}
#pragma code_seg()
