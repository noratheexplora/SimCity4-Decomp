void G132U_Cb0074F180();
struct G132U_L_0074F410 {
virtual void G132U_L_d0();
virtual void AddRef();
virtual void Rel();
virtual void G132U_L_d3();
virtual void G132U_L_d4();
virtual void G132U_L_d5();
virtual void G132U_L_d6();
virtual void Reg(void (*cb)(), int z);
};
struct G132U_S_0074F410 {
virtual void G132U_S_d0();
virtual void AddRef();
virtual void Rel();
};
struct G132U_G_0074F410 {
virtual void G132U_G_d0();
virtual void G132U_G_d1();
virtual void G132U_G_d2();
virtual void G132U_G_d3();
virtual void G132U_G_d4();
virtual void G132U_G_d5();
virtual void G132U_G_d6();
virtual void G132U_G_d7();
virtual void G132U_G_d8();
virtual void G132U_G_d9();
virtual void G132U_G_d10();
virtual void G132U_G_d11();
virtual void G132U_G_d12();
virtual void G132U_G_d13();
virtual void G132U_G_d14();
virtual void G132U_G_d15();
virtual void G132U_G_d16();
virtual int Look(G132U_L_0074F410 **out, void *k);
};
struct G132U_Svc_0074F410 { G132U_S_0074F410 *F00682020(unsigned a, unsigned b); };
G132U_Svc_0074F410 *__cdecl G132U_Get005E55E0(int n);
extern G132U_G_0074F410 *DAT_00b4bc40;
extern int DAT_00b4bc44;
#pragma code_seg(".text$0074F410")
void __cdecl G132U_Run()
{
 G132U_L_0074F410 *loc;
 if (DAT_00b4bc40) {
  DAT_00b4bc44 = 0;
  loc = 0;
  G132U_Svc_0074F410 *sv = G132U_Get005E55E0(0x14);
  G132U_S_0074F410 *s;
  if (sv) s = sv->F00682020(0x6534284a, 0x89c2a517);
  else s = 0;
  s->AddRef();
  if (DAT_00b4bc40->Look(&loc, (char*)s + 8)) {
   loc->Reg(G132U_Cb0074F180, 0);
   loc->Rel();
  }
  s->Rel();
  DAT_00b4bc44++;
 }
}
#pragma code_seg()
