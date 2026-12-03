struct O_00816CC0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct W_00816CC0 { virtual void v0(); virtual char S1(); virtual void v2(); virtual void S3(); char pad[0x60 - 4]; };
struct C_00816CC0 {
	char pad[0x28]; O_00816CC0 *o; char pad1[0x90 - 0x2c];
	W_00816CC0 w1; W_00816CC0 w2; W_00816CC0 w3;
	char f1b0; char pad3[3]; int f1b4, f1b8, f1bc, f1c0, f1c4;
	char pad4[0xa04 - 0x1c8]; int fa04;
	void Sub(int);
	bool F();
};
#pragma code_seg(".text$00816CC0")
bool C_00816CC0::F()
{
	if (f1b0) {
		f1b0 = 0;
		if (o) { o->Rel(); o = 0; }
		if (f1b8) Sub(1);
		if (w1.S1()) w1.S3();
		if (w2.S1()) w2.S3();
		if (w3.S1()) w3.S3();
		f1b8 = 0;
		f1bc = 100;
		f1c0 = 400;
		f1c4 = 500;
		f1b4 = 0;
		fa04 = 0;
	}
	return true;
}
