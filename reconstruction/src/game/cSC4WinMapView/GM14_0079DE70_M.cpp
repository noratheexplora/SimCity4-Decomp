struct G14Sb {
  virtual void p0(){}
  virtual void p1(){}
  virtual void p2(){}
  virtual void p3(){}
  virtual void p4(){}
  virtual void p5(){}
  virtual void p6(){}
  virtual void p7(){}
  virtual void p8(){}
  virtual void p9(){}
  virtual void p10(){}
  virtual void* Get(){return 0;} };
void G14Set(void* w, unsigned id, unsigned char on, int z);
struct G14Mv { int x; int y; G14Sb sb; char pad[0x9b6-12]; unsigned char flag; void Show(); };
#pragma code_seg(".text$0079DE70")
void G14Mv::Show() {
 void* w = sb.Get();
 G14Set(w, 0xaa32bcd4, 1, 0); G14Set(w, 0x8a2871b2, 1, 0); G14Set(w, 0x8a2871c3, 1, 0);
 G14Set(w, 0x8a2871b1, 0, 0); G14Set(w, 0xaa32bcd5, 0, 0); G14Set(w, 0x8100, 0, 0);
 G14Set(w, 0x8101, 0, 0); G14Set(w, 0x8a2871c4, flag, 0); }
#pragma code_seg()
