struct G132V_B_00729630;
void __cdecl G132V_F007283D0(G132V_B_00729630 *b, void *p, int, int, int, int, int, int, int);
struct G132V_00729630 {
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
virtual int V14();
virtual int V15();

 char pad[0x28-4];
 G132V_B_00729630 *b; int f2c; int f30; float f34; float f38;
 char pad1[0x60-0x3c];
 int f60;
 char pad2[0x8c-0x64];
 char blob8c[1];
 char pad3[0x118-0x8d];
 int f118[3]; int f124[3];
 static void Cp(int *d, int *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
 void F00729350(int);
 void F00728220(void *);
 void F00726510(void *, void *);
 void F00725A70(unsigned, void *, int, int);
 void Sim(int arg, int);
};
#pragma code_seg(".text$00729630")
void G132V_00729630::Sim(int arg, int)
{
 if (arg == 1) {
  if (b) {
   G132V_F007283D0(b, &blob8c, 3, 5, f2c, f30, (int)f34, (int)f38, 0);
   F00728220(&blob8c);
   F00726510(&blob8c, (char*)this + 0x80);
  }
 }
 F00729350(V15());
 int v = V14();
 if (f60 != v) {
  f60 = v;
  Cp(f124, f118);
  F00725A70(0x6716a4e5, this, f60, 0);
 }
}
#pragma code_seg()
