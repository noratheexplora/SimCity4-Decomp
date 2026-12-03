struct G122I_007D2760 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
	virtual void Set(bool b);
};
struct G122_007D2760 {
	char pad[0x30]; G122I_007D2760 *ctx; char pad2[0x80 - 0x34]; unsigned flags;
	void Enable(bool on);
};
#pragma code_seg(".text$007D2760")
void G122_007D2760::Enable(bool on)
{
	if (on) {
		if (!(flags & 1)) {
			ctx->Set(true);
			flags |= 1;
		}
	} else if (flags & 1) {
		ctx->Set(false);
		flags &= ~1u;
	}
}
#pragma code_seg()
