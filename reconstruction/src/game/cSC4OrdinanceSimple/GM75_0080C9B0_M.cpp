struct G75_0080C9B0 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void F7c(void*);
	char pad[0x28-4]; char f; char pad2[3]; char buf[0x93-0x2c]; char g;
	bool Init();
};
#pragma code_seg(".text$0080C9B0")
bool G75_0080C9B0::Init(){ if (!f) { f = 1; g = 1; F7c(buf); } return true; }
#pragma code_seg()
