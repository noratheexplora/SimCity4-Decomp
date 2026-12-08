typedef unsigned char u8;
struct sEnc { char p0[4]; u8 n; u8 modrm; u8 bytes[1]; };
struct cAsm {
	char p0[8];
	int len;
	u8 code[1];
	void EmitOp(u8 op, u8 reg, const sEnc *e);
};
#pragma code_seg(".text$008EC190")
void cAsm::EmitOp(u8 op, u8 reg, const sEnc *e) {
	code[len++] = op;
	code[len++] = e->modrm | reg;
	for (int i = 0; i < e->n; i++)
		code[len++] = e->bytes[i];
}
#pragma code_seg()
