struct G247_005D2030_T_005D2030 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual bool F(int,int); };
struct G247_005D2030 {
	char pad[4]; char f; char p2[3]; G247_005D2030_T_005D2030 *t;
	int Fn(int a0, int a1);
};
#pragma code_seg(".text$005D2030")
int G247_005D2030::Fn(int a0, int a1){ int r; if (f && t->F(a0, a1)) r = 1; else r = 0; f = (char)r; return r; }
#pragma code_seg()
