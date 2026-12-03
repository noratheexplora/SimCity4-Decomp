struct G320I_0072A230 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int G(int a, int b, int c); virtual void v7(); virtual void v8(); virtual int H(int a, int b, int c); };
struct G320_0072A230 : G320I_0072A230 { int Do(int a, int b, int c, int d); };
#pragma code_seg(".text$0072A230")
int G320_0072A230::Do(int a, int b, int c, int d)
{
	int r = G(a, b, 0);
	if (r) return H(r, c, d);
	return 0;
}
#pragma code_seg()
