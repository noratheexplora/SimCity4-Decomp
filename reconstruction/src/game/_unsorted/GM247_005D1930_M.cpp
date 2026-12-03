struct G247_005D1930_T_005D1930 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual bool F(int); };
struct G247_005D1930 {
	char pad[4]; char f; char p2[3]; G247_005D1930_T_005D1930 *t;
	int Fn(int a0);
};
#pragma code_seg(".text$005D1930")
int G247_005D1930::Fn(int a0){ int r; if (f && t->F(a0)) r = 1; else r = 0; f = (char)r; return r; }
#pragma code_seg()
