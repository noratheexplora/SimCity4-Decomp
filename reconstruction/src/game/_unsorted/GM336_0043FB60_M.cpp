struct G336T_0043FB60 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
 virtual void a10(); virtual void a11(); virtual void Put(int n, float *p, int k); };
#pragma code_seg(".text$0043FB60")
void G336F_0043FB60(G336T_0043FB60 *o, int *r)
{
	float f[4];
	f[0] = (float)r[0];
	f[1] = (float)r[1];
	f[2] = (float)r[2];
	f[3] = (float)r[3];
	o->Put(12, f, 4);
}
#pragma code_seg()
