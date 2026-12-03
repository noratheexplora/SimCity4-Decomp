struct G191P_005DEA60 {
	virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();
	virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10();
	virtual void Slot();
	int pad;
};
struct G191_005DEA60 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual bool Check();
	void Fn_005E8980();
	bool Shutdown();
};
#pragma code_seg(".text$005DEA60")
bool G191_005DEA60::Shutdown()
{
	if (Check()) {
		((G191P_005DEA60 *)((char *)this - 4))->Slot();
		Fn_005E8980();
	}
	return true;
}
#pragma code_seg()
