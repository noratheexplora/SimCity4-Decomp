struct G135T_0075F9E0 { int pad; unsigned n; };
extern G135T_0075F9E0 *DAT_00b4d4d4[];
extern unsigned DAT_00b0d784;
extern float DAT_00a81054;
struct G135C_0075F9E0 {
	char pad[0x110];
	float f110;
	char pad2[0x130 - 0x114];
	int idx; unsigned acc; unsigned frame;
	void A_0075F4A0(unsigned dt);
	void B_0075F340();
	void C_0075EA60(unsigned dt);
	void F(unsigned dt);
};
#pragma code_seg(".text$0075F9E0")
void G135C_0075F9E0::F(unsigned dt)
{
	if (DAT_00b4d4d4[idx] != 0) {
		acc += dt;
		if (acc > DAT_00b0d784) {
			acc = 0;
			frame++;
			if (frame >= DAT_00b4d4d4[idx]->n)
				frame = 0;
		}
	}
	A_0075F4A0(dt);
	if (f110 > DAT_00a81054)
		B_0075F340();
	C_0075EA60(dt);
}
#pragma code_seg()
