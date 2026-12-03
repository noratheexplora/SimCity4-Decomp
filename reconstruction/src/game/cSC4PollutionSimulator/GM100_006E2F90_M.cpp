struct G100_006E2F90 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void Get(int a, int b, unsigned *out);
	unsigned char IsWaterPolluted(int a, int b);
};
extern unsigned DAT_00b49b78;
#pragma code_seg(".text$006E2F90")
unsigned char G100_006E2F90::IsWaterPolluted(int a, int b)
{
	unsigned v;
	Get(a, b, &v);
	return v >= DAT_00b49b78;
}
#pragma code_seg()
