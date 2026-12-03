struct G18Dev { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void Tex(int,int,unsigned); };
struct G18DC { int pad[12]; G18Dev *dev; void SetTexColor(unsigned c); };
#pragma code_seg(".text$007D30B0")
void G18DC::SetTexColor(unsigned c) { dev->Tex(0,1,c); }
#pragma code_seg()
