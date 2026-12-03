struct G14Ob {
  virtual void p0(){}
  virtual void p1(){}
  virtual void p2(){}
  virtual void p3(){}
  virtual void p4(){}
  virtual void p5(){}
  virtual void p6(){}
  virtual void S(int a){} };
void G14Wr(G14Ob*, int);
struct G14FT { char p[0x2d8]; int fld; char Wr(G14Ob* o); bool Chk(G14Ob* o); };
#pragma code_seg(".text$00532EE0")
char G14FT::Wr(G14Ob* o) { o->S(2); char c = Chk(o); if (c) G14Wr(o, fld); return c; }
#pragma code_seg()
