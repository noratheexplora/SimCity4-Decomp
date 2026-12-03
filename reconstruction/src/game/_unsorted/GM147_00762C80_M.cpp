struct G147S_00762C80 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
	virtual void Unreg(void *obj, unsigned id);
};
extern G147S_00762C80 *DAT_00b43ccc;
struct G147T_00762C80 {
	char pad[0xc];
	char reg;
	bool Shutdown();
};
#pragma code_seg(".text$00762C80")
bool G147T_00762C80::Shutdown()
{
	if (reg) {
		G147S_00762C80 *p = DAT_00b43ccc;
		if (p) {
			p->Unreg(this, 0x8a09fa64);
			p->Unreg(this, 0xea83607b);
			p->Unreg(this, 0x26d31ec2);
		}
		reg = 0;
	}
	return true;
}
#pragma code_seg()
