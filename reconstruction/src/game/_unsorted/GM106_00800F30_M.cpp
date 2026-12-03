struct G106B_00800F30 {
	char pad[0x24];
	float r, g, b, a;
	G106B_00800F30* SetColour(const float* c);
};
extern float DAT_00b0e358;
#pragma code_seg(".text$00800F30")
G106B_00800F30* G106B_00800F30::SetColour(const float* c) { r = c[0]; g = c[1]; b = c[2]; a = DAT_00b0e358; return this; }
#pragma code_seg()
