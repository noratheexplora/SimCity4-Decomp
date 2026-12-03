struct G132X_R_00532FB0 {
virtual void G132X_R_d0();
virtual void G132X_R_d1();
virtual void Rel();
};
struct G132X_Mgr_00532FB0 {
virtual void G132X_Mgr_d0();
virtual void G132X_Mgr_d1();
virtual void G132X_Mgr_d2();
virtual void G132X_Mgr_d3();
virtual void G132X_Mgr_d4();
virtual void G132X_Mgr_d5();
virtual void G132X_Mgr_d6();
virtual void G132X_Mgr_d7();
virtual void Unreg(G132X_R_00532FB0 *p, int z);
};
struct G132X_Reg_00532FB0 {
virtual void G132X_Reg_d0();
virtual void G132X_Reg_d1();
virtual void G132X_Reg_d2();
virtual void G132X_Reg_d3();
virtual void G132X_Reg_d4();
virtual void G132X_Reg_d5();
virtual void G132X_Reg_d6();
virtual void G132X_Reg_d7();
virtual void G132X_Reg_d8();
virtual void G132X_Reg_d9();
virtual void G132X_Reg_d10();
virtual void G132X_Reg_d11();
virtual void G132X_Reg_d12();
virtual void G132X_Reg_d13();
virtual void G132X_Reg_d14();
virtual void G132X_Reg_d15();
virtual void G132X_Reg_d16();
virtual void G132X_Reg_d17();
virtual void G132X_Reg_d18();
virtual void G132X_Reg_d19();
virtual void G132X_Reg_d20();
virtual void G132X_Reg_d21();
virtual void G132X_Reg_d22();
virtual void G132X_Reg_d23();
virtual void G132X_Reg_d24();
virtual void G132X_Reg_d25();
virtual void G132X_Reg_d26();
virtual void G132X_Reg_d27();
virtual void G132X_Reg_d28();
virtual void G132X_Reg_d29();
virtual void G132X_Reg_d30();
virtual void G132X_Reg_d31();
virtual void G132X_Reg_d32();
virtual void G132X_Reg_d33();
virtual void G132X_Reg_d34();
virtual void G132X_Reg_d35();
virtual void G132X_Reg_d36();
virtual void G132X_Reg_d37();
virtual void G132X_Reg_d38();
virtual void G132X_Reg_d39();
virtual void G132X_Reg_d40();
virtual void G132X_Reg_d41();
virtual void G132X_Reg_d42();
virtual void G132X_Reg_d43();
virtual G132X_Mgr_00532FB0 *GetMgr();
};
extern G132X_Reg_00532FB0 *DAT_00b43cec;
struct G132X_00532FB0 {
 virtual void v0();
 char pad[0x2d8-4];
 G132X_R_00532FB0 *a; G132X_R_00532FB0 *b; G132X_R_00532FB0 *c;
 void Base0052F380();
 void Clean();
};
#pragma code_seg(".text$00532FB0")
void G132X_00532FB0::Clean()
{
 if (c) {
  DAT_00b43cec->GetMgr()->Unreg(c, 0);
  if (c) { G132X_R_00532FB0 *t = c; c = 0; t->Rel(); }
 }
 if (a) { G132X_R_00532FB0 *t = a; a = 0; t->Rel(); }
 if (b) { G132X_R_00532FB0 *t = b; b = 0; t->Rel(); }
 Base0052F380();
}
#pragma code_seg()
