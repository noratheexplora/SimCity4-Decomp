struct G100O_0080D4A0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual bool IsAvail(); virtual bool IsOn();
};
struct G100S_0080D4A0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual G100O_0080D4A0 *Get(unsigned id);
	bool IsOrdinanceAvailableButOff(unsigned id);
};
#pragma code_seg(".text$0080D4A0")
bool G100S_0080D4A0::IsOrdinanceAvailableButOff(unsigned id)
{
	G100O_0080D4A0 *o = Get(id);
	return o && o->IsAvail() && !o->IsOn();
}
#pragma code_seg()
