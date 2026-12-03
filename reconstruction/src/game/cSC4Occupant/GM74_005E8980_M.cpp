struct G74G_Occ_005E8980 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual bool Check();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void Msg(unsigned id, int a);
	char pad[0x2e - 4];
	unsigned char flags;
	bool Shutdown();
};
#pragma code_seg(".text$005E8980")
bool G74G_Occ_005E8980::Shutdown()
{
	if (Check()) {
		flags &= 0xfe;
		Msg(0x99ef1141, 0);
	}
	return true;
}
#pragma code_seg()
