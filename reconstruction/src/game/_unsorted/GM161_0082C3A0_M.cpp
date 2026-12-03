struct G161R_0082C3A0 { int d[4]; void F0079dd60(void *a, void *b); };
struct G161D_0082C3A0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void Draw(void *r);
	virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual char Test(unsigned a, float b, float c, unsigned d, unsigned e, void *f);
};
struct G161_0082C3A0 {
	char pad0[0x28];
	G161D_0082C3A0 *dev;
	float fx, fy;
	char r34[0x30];
	char r64[0x10];
	char hit;
	char locked;
	void SetBlt(unsigned a, float b, float c, unsigned d, unsigned e);
};
#pragma code_seg(".text$0082C3A0")
void G161_0082C3A0::SetBlt(unsigned a, float b, float c, unsigned d, unsigned e)
{
	hit = dev->Test(a, b + fx, c + fy, d, e, r64);
	if (hit && !locked) {
		G161R_0082C3A0 r;
		r.F0079dd60(r34, r64);
		dev->Draw(&r);
		return;
	}
	dev->Draw(r34);
}
#pragma code_seg()
