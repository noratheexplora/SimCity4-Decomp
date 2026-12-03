struct G228_Tgt_006C44F0 {
 virtual void p0();
 virtual void p1();
 virtual void p2();
 virtual void p3();
 virtual void p4();
 virtual void p5();
 virtual void p6();
 virtual void p7();
 virtual void p8();
 virtual int Draw(int,int,int,int,int,int,float,int,int,int);
};
struct G228_006C44F0 {
 virtual void p0();
 virtual void p1();
 virtual void p2();
 virtual void p3();
 virtual void p4();
 virtual void p5();
 virtual void p6();
 virtual void p7();
 virtual void p8();
 virtual void p9();
 virtual void p10();
 virtual void p11();
 virtual void p12();
 virtual void p13();
 virtual void p14();
 virtual void p15();
 virtual void p16();
 virtual void p17();
 virtual float A(int*,int);
 virtual void p19();
 virtual void p20();
 virtual void p21();
 virtual void p22();
 virtual void p23();
 virtual void p24();
 virtual void p25();
 virtual void p26();
 virtual void p27();
 virtual void p28();
 virtual float B(int*,int);
 char pad[0x20-4]; G228_Tgt_006C44F0* tgt; char pad2[0xe8-0x24]; float dflt;
 int Run(int* r, int a2, int a3, int a4, float lim, int a6);
};
#pragma code_seg(".text$006C44F0")
int G228_006C44F0::Run(int* r, int a2, int a3, int a4, float lim, int a6) {
 float res = A(r, a3);
 if (lim == 3.4028235e+38f) lim = dflt;
 if (lim < 1000.0f) {
  if (lim < B(r, a3)) return 0;
 }
 return tgt->Draw(1, a4, r[0], r[1], r[2] + 1, r[3] + 1, res, a6, 5, 0);
}
#pragma code_seg()
