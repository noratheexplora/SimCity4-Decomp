// flags: icl
#pragma code_seg(".text$00A2AE40")
unsigned int lib1_A2AE40(unsigned int v)
{
	unsigned char c[4];
	if (v & 0x8000) {
		c[0] = (unsigned char)((((v >> 10) & 31) * 255 + 16) / 31);
		c[1] = (unsigned char)((((v >> 5) & 31) * 255 + 16) / 31);
		c[2] = (unsigned char)(((v & 31) * 255 + 16) / 31);
		c[3] = 0x80;
	} else if (v == 0) {
		c[3] = 0; c[0] = 0; c[1] = 0; c[2] = 0;
	} else {
		c[0] = (unsigned char)((((v >> 10) & 31) * 255 + 16) / 31);
		c[1] = (unsigned char)((((v >> 5) & 31) * 255 + 16) / 31);
		c[2] = (unsigned char)(((v & 31) * 255 + 16) / 31);
		c[3] = 0xff;
	}
	return *(unsigned int *)c;
}
#pragma code_seg(".text$00A2B010")
unsigned int lib1_A2B010(unsigned int v)
{
	unsigned char c[4];
	if (v & 0x8000) {
		c[3] = 0xff;
		c[2] = (unsigned char)((((v >> 10) & 31) * 255 + 16) / 31);
		c[1] = (unsigned char)((((v >> 5) & 31) * 255 + 16) / 31);
		c[0] = (unsigned char)(((v & 31) * 255 + 16) / 31);
	} else {
		c[3] = (unsigned char)((((v >> 12) & 7) * 255 + 4) / 7);
		c[2] = (unsigned char)((((v >> 8) & 15) * 255 + 8) / 15);
		c[1] = (unsigned char)((((v >> 4) & 15) * 255 + 8) / 15);
		c[0] = (unsigned char)(((v & 15) * 255 + 8) / 15);
	}
	return *(unsigned int *)c;
}
#pragma code_seg(".text$00A2B6C0")
unsigned short lib1_A2B6C0(unsigned char *p)
{
	int a = (p[3] * 15 + 128) / 255;
	int r = (p[2] * 15 + 128) / 255;
	int g = (p[1] * 15 + 128) / 255;
	int b = (p[0] * 15 + 128) / 255;
	if (p[3] > 0 && a == 0)
		a = 1;
	return (unsigned short)((a << 12) | (r << 8) | (g << 4) | b);
}
#pragma code_seg(".text$00A2B790")
unsigned int lib1_A2B790(unsigned char *p)
{
	int a = (p[3] * 63 + 128) / 255;
	int r = (p[2] * 63 + 128) / 255;
	int g = (p[1] * 63 + 128) / 255;
	int b = (p[0] * 63 + 128) / 255;
	if (p[3] > 0 && a == 0)
		a = 1;
	return (a << 18) | (r << 12) | (g << 6) | b;
}
#pragma code_seg(".text$00A2B910")
unsigned short lib1_A2B910(unsigned char *p)
{
	int a = p[3];
	int r = p[2];
	int g = p[1];
	int b = p[0];
	int v;
	if (a <= 0xec) {
		a = (a * 7 + 128) / 255;
		r = (r * 15 + 128) / 255;
		g = (g * 15 + 128) / 255;
		b = (b * 15 + 128) / 255;
		v = (a << 12) | (r << 8) | (g << 4) | b;
	} else {
		r >>= 3;
		g >>= 3;
		b >>= 3;
		v = (r << 10) | 0x8000 | (g << 5) | b;
	}
	return (unsigned short)v;
}
// submitted: m2-a; model opus
