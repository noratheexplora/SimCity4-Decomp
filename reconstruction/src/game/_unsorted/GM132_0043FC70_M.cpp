struct G132R_P_0043FC70 {
virtual void G132R_P_d0();
virtual void G132R_P_d1();
virtual void G132R_P_d2();
virtual void G132R_P_d3();
virtual void G132R_P_d4();
virtual int V5();
};
struct G132R_O_0043FC70 {
virtual void G132R_O_d0();
virtual void G132R_O_d1();
virtual void G132R_O_d2();
virtual void G132R_O_d3();
virtual void G132R_O_d4();
virtual void G132R_O_d5();
virtual void G132R_O_d6();
virtual void G132R_O_d7();
virtual void G132R_O_d8();
virtual void G132R_O_d9();
virtual void G132R_O_d10();
virtual void V11(int);
virtual void G132R_O_d12();
virtual void G132R_O_d13();
virtual bool V14(int);
virtual void G132R_O_d15();
virtual void G132R_O_d16();
virtual void G132R_O_d17();
virtual void G132R_O_d18();
virtual void G132R_O_d19();
virtual void G132R_O_d20();
virtual void G132R_O_d21();
virtual void G132R_O_d22();
virtual void V23(int);
virtual void G132R_O_d24();
virtual void G132R_O_d25();
virtual void G132R_O_d26();
virtual void G132R_O_d27();
virtual void G132R_O_d28();
virtual void G132R_O_d29();
virtual void G132R_O_d30();
virtual void G132R_O_d31();
virtual void G132R_O_d32();
virtual void V33(int);
virtual void G132R_O_d34();
virtual void G132R_O_d35();
virtual void G132R_O_d36();
virtual void G132R_O_d37();
virtual void V38(int);
};
int __cdecl G132R_F9eef04();
struct G132R_0043FC70 {
 virtual void v0();
 char pad[0x80-4];
 char flag;
 char pad2[3];
 G132R_O_0043FC70 *o;
 int Get(G132R_P_0043FC70 *p);
};
#pragma code_seg(".text$0043FC70")
int G132R_0043FC70::Get(G132R_P_0043FC70 *p)
{
 if (flag) {
 int r = 0;
 if (o) {
  o->V33(p->V5());
  o->V38(-2);
  if (!o->V14(-1)) { flag = 0; return 0; }
  o->V23(-1);
  r = G132R_F9eef04();
  o->V11(1);
 }
 return r;
 }
 return 0;
}
#pragma code_seg()
