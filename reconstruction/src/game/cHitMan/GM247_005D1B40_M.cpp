struct G247_005D1B40_T_005D1B40 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual bool F(int,int); };
struct G247_005D1B40 {
	char pad[4]; char f; char p2[3]; G247_005D1B40_T_005D1B40 *t;
	int Fn(int a0, int a1);
};
#pragma code_seg(".text$005D1B40")
int G247_005D1B40::Fn(int a0, int a1){ int r; if (f && t->F(a0, a1)) r = 1; else r = 0; f = (char)r; return r; }
#pragma code_seg()
