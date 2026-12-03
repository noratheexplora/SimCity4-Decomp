struct G147S_007A7140 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void Reg(void *obj, unsigned id);
};
extern G147S_007A7140 *DAT_00b43ccc;
struct G147T_007A7140 {
	char pad[0xdc];
	int o;
	unsigned flags;
	char pad2[0x18];
	char on;
	char pad3[4];
	char hooked;
	void Hook();
};
#pragma code_seg(".text$007A7140")
void G147T_007A7140::Hook()
{
	if (!hooked && on) {
		G147S_007A7140 *p = DAT_00b43ccc;
		if (flags & 2) {
			p->Reg(&o, 0x99ef1142);
			p->Reg(&o, 0x99ef1143);
		}
		hooked = 1;
	}
}
#pragma code_seg()
