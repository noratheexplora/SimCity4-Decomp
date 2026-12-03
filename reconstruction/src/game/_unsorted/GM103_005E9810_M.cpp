struct G103F_Strm_005E9810 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
	virtual void s4(); virtual void s5(); virtual void s6();
	virtual void V1c(int n);
	virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
	virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
	virtual void s16(); virtual void s17();
	virtual bool V48();
};
struct G103F_005E9810 {
	bool Write(G103F_Strm_005E9810 *s);
};
#pragma code_seg(".text$005E9810")
bool G103F_005E9810::Write(G103F_Strm_005E9810 *s)
{
	s->V1c(3);
	s->V1c(3);
	return !s->V48();
}
#pragma code_seg()
