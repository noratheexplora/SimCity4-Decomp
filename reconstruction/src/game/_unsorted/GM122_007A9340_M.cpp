struct G122S_007A9340 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void Reg(void *obj, unsigned id);
};
extern G122S_007A9340 *DAT_00b43ccc;
struct G122P_007A9340 { virtual void p0(); };
struct G122_007A9340 : G122P_007A9340 {
	bool Base_0099BC31();
	void Base_0099C2C3();
	bool Init();
};
void __cdecl G122Fn_00913C72();
#pragma code_seg(".text$007A9340")
bool G122_007A9340::Init()
{
	if (!Base_0099BC31()) {
		Base_0099C2C3();
		G122Fn_00913C72();
		if (DAT_00b43ccc)
			DAT_00b43ccc->Reg((char *)this - 4 ? (char *)this - 4 + 0xdc : 0, 0x426840a0);
	}
	return true;
}
#pragma code_seg()
