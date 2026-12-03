struct G147O_006678C0 { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3(); virtual void Op10(void *a, int b); virtual void Op14(int a); };
struct G147Sv_006678C0 {
	virtual void s0(); virtual void s1(); virtual void s2();
	virtual bool Get(unsigned a, unsigned b, void *out);
};
struct G147Sw_006678C0 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void Get(unsigned a, unsigned b, void *out);
};
struct G147P_006678C0 { G147O_006678C0 *p; void Dtor_004495c0(); };
G147Sv_006678C0 *__cdecl G147F_0090ddf1();
G147Sw_006678C0 *__cdecl G147F_008793ec();
#pragma code_seg(".text$006678C0")
void G147Send_006678C0(int msg)
{
	G147O_006678C0 *a;
	G147P_006678C0 b;
	if (G147F_0090ddf1()->Get(0x46df45e7, 0x65297976, &a)) {
		b.p = 0;
		G147Sw_006678C0 *w = G147F_008793ec();
		if (w) w->Get(0x4fa845b, 0x652294c7, &b);
		a->Op14(msg);
		b.p->Op10(a, 0);
		a->Release();
		b.Dtor_004495c0();
	}
}
#pragma code_seg()
