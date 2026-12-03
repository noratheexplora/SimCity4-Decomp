struct G198S_004D1190 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual bool m60(unsigned a, int *o, int b, int c, int d, int e); virtual void d25(); virtual bool m68(unsigned a, __int64 *o); };
extern G198S_004D1190 *DAT_00b43d94;
extern const double DAT_00a80990;
bool FUN_004d0d30(int a, int b, double d);
#pragma code_seg(".text$004D1190")
bool G198_004D1190(int a0, int a1, bool a2, unsigned a3)
{
	if (a2) {
		__int64 l;
		if (DAT_00b43d94->m60(a3, (int *)&a2, 0, 0, 0, 0) && DAT_00b43d94->m68(a3, &l)) {
			unsigned d = *(unsigned *)&a2;
			double r = d ? (double)l / (double)d : DAT_00a80990;
			return FUN_004d0d30(a0, a1, r);
		}
		return false;
	}
	return true;
}
#pragma code_seg()
