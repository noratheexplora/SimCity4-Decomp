//@@block 005AC5B0
struct gm1276_I32_5AC5B0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void Rel(); };
struct gm1276_IR_5AC5B0 { virtual void s0(); virtual void s1(); virtual void Rel(); };
struct gm1276_VB_5AC5B0 : virtual gm1276_IR_5AC5B0 { virtual void own(); };
struct gm1276_X268_5AC5B0 { void F5b1c80(); };
struct gm1276_P220_5AC5B0 { gm1276_IR_5AC5B0 *p; ~gm1276_P220_5AC5B0() { if (p) p->Rel(); } };
struct gm1276_P224_5AC5B0 { gm1276_VB_5AC5B0 *p; ~gm1276_P224_5AC5B0() { if (p) p->Rel(); } };
struct gm1276_P268_5AC5B0 { gm1276_X268_5AC5B0 *p; ~gm1276_P268_5AC5B0() { if (p) p->F5b1c80(); } };
struct gm1276_P278_5AC5B0 { gm1276_I32_5AC5B0 *p; ~gm1276_P278_5AC5B0() { if (p) p->Rel(); } };
struct gm1276_Sub_5AC5B0 { char d[0x40]; ~gm1276_Sub_5AC5B0(); };
struct gm1276_B_5AC5B0 { char d[0x220]; ~gm1276_B_5AC5B0(); };
struct gm1276_C_5AC5B0 : gm1276_B_5AC5B0 {
	gm1276_P220_5AC5B0 f220;
	gm1276_P224_5AC5B0 f224;
	struct M228 {
		gm1276_Sub_5AC5B0 s228;
		gm1276_P268_5AC5B0 f268;
	} m228;
	char pad3[0x278 - 0x26c];
	gm1276_P278_5AC5B0 f278;
	~gm1276_C_5AC5B0();
};
#pragma code_seg(".text$005AC5B0")
gm1276_C_5AC5B0::~gm1276_C_5AC5B0()
{
}
#pragma code_seg()






