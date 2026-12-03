extern unsigned DAT_00b49b7c;
struct G103R_006E2F60 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6();
	virtual void Get(unsigned x, unsigned z, unsigned *out);
	bool IsAirPolluted(unsigned x, unsigned z);
};
#pragma code_seg(".text$006E2F60")
bool G103R_006E2F60::IsAirPolluted(unsigned x, unsigned z)
{
	Get(x, z, &z);
	bool r = z >= DAT_00b49b7c; return r;
}
#pragma code_seg()
