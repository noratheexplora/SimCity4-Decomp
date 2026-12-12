// flags: icl
#pragma code_seg(".text$00A2AD00")
unsigned int lib1_A2AD00(unsigned int v)
{
	unsigned char c[4];
	if (v) {
		c[3] = 0xff;
		c[2] = (unsigned char)((((v >> 11) & 31) * 255 + 16) / 31);
		c[1] = (unsigned char)((((v >> 5) & 63) * 255 + 32) / 63);
		c[0] = (unsigned char)(((v & 31) * 255 + 16) / 31);
	} else {
		c[3] = 0; c[0] = 0; c[1] = 0; c[2] = 0;
	}
	return *(unsigned int *)c;
}
#pragma code_seg(".text$00A2ADA0")
unsigned int lib1_A2ADA0(unsigned int v)
{
	unsigned char c[4];
	if (v) {
		c[3] = 0xff;
		c[2] = (unsigned char)((((v >> 10) & 63) * 255 + 32) / 63);
		c[1] = (unsigned char)((((v >> 5) & 31) * 255 + 16) / 31);
		c[0] = (unsigned char)(((v & 31) * 255 + 16) / 31);
	} else {
		c[3] = 0; c[0] = 0; c[1] = 0; c[2] = 0;
	}
	return *(unsigned int *)c;
}
#pragma code_seg(".text$00A2B1B0")
unsigned int lib1_A2B1B0(unsigned int v)
{
	unsigned char c[4];
	c[3] = (unsigned char)((((v >> 18) & 63) * 255 + 32) / 63);
	c[2] = (unsigned char)((((v >> 12) & 63) * 255 + 32) / 63);
	c[1] = (unsigned char)((((v >> 6) & 63) * 255 + 32) / 63);
	c[0] = (unsigned char)(((v & 63) * 255 + 32) / 63);
	return *(unsigned int *)c;
}
#pragma code_seg()
// submitted: m2-a; model opus
