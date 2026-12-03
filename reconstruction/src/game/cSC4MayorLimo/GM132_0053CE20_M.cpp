struct G132S_Sub_0053CE20 {
virtual void G132S_Sub_d0();
virtual void G132S_Sub_d1();
virtual void G132S_Sub_d2();
virtual void G132S_Sub_d3();
virtual void G132S_Sub_d4();
virtual void G132S_Sub_d5();
virtual void *Get();
};
struct G132S_Vec_0053CE20 { float *b, *e, *c; G132S_Vec_0053CE20() { b = 0; e = 0; c = 0; } };
void __cdecl G132S_F005ffcc0(void *o, unsigned id, G132S_Vec_0053CE20 *v);
void __cdecl G132S_Free0090cf63(void *p);
struct G132S_0053CE20 {
 int pad;
 G132S_Sub_0053CE20 sub;
 char pad2[0x2b8-8];
 int a; float b; float c;
 void Base0055b9b0();
 bool Init();
};
#pragma code_seg(".text$0053CE20")
bool G132S_0053CE20::Init()
{
 Base0055b9b0();
 void *o = sub.Get();
 G132S_Vec_0053CE20 v;
 G132S_F005ffcc0(o, 0xec15654a, &v);
 unsigned n = v.e - v.b;
 if (n > 0) a = (int)v.b[0];
 if (n > 1) b = v.b[1];
 if (n > 2) c = v.b[2];
 if (v.b) G132S_Free0090cf63(v.b);
 return true;
}
#pragma code_seg()
