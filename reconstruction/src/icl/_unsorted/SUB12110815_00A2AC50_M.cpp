// flags: icl
#pragma code_seg(".text$00A2AC50")
unsigned int lib1_A2AC50(unsigned int v)
{
	unsigned char c[4];
	if (v) {
		c[3] = (unsigned char)(((v >> 15) & 1) * 255);
		c[2] = (unsigned char)((((v >> 10) & 31) * 255 + 16) / 31);
		c[1] = (unsigned char)((((v >> 5) & 31) * 255 + 16) / 31);
		c[0] = (unsigned char)(((v & 31) * 255 + 16) / 31);
	} else {
		c[3] = 0; c[0] = 0; c[1] = 0; c[2] = 0;
	}
	return *(unsigned int *)c;
}
#pragma code_seg(".text$00A2AF60")
unsigned int lib1_A2AF60(unsigned int v)
{
	unsigned char c[4];
	if (v) {
		c[3] = (unsigned char)(((v >> 15) & 1) * 255);
		c[0] = (unsigned char)((((v >> 10) & 31) * 255 + 16) / 31);
		c[1] = (unsigned char)((((v >> 5) & 31) * 255 + 16) / 31);
		c[2] = (unsigned char)(((v & 31) * 255 + 16) / 31);
	} else {
		c[3] = 0; c[0] = 0; c[1] = 0; c[2] = 0;
	}
	return *(unsigned int *)c;
}
#pragma code_seg(".text$00A2B250")
unsigned int lib1_A2B250(unsigned int v)
{
	unsigned char c[4];
	c[3] = (unsigned char)((((v >> 30) & 3) * 255 + 2) / 3);
	c[2] = (unsigned char)((((v >> 20) & 0x3ff) * 255 + 512) / 1023);
	c[1] = (unsigned char)((((v >> 10) & 0x3ff) * 255 + 512) / 1023);
	c[0] = (unsigned char)(((v & 0x3ff) * 255 + 512) / 1023);
	return *(unsigned int *)c;
}
#pragma code_seg(".text$00A2B860")
unsigned int lib1_A2B860(unsigned char *p)
{
	int a = (p[3] * 3 + 128) / 255;
	int r = (p[2] * 1023 + 128) / 255;
	int g = (p[1] * 1023 + 128) / 255;
	int b = (p[0] * 1023 + 128) / 255;
	return (a << 30) | (r << 20) | (g << 10) | b;
}
// submitted: m2-a; model opus
