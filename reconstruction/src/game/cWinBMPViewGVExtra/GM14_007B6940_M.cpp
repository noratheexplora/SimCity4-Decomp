struct G14Sub {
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
  virtual void Cmd(int a,int b){} };
struct G14Bmp { void Base(); void Z(int a); char p[0xd8]; G14Sub sub; bool Init(); };
#pragma code_seg(".text$007B6940")
bool G14Bmp::Init() { Base(); sub.Cmd(2,1); Z(1); return true; }
#pragma code_seg()
