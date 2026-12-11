// flags: icl
struct Trip { int a, b, c; };
void lib1_A299B0(Trip *in, Trip *out);
#pragma code_seg(".text$00A29BA0")
void lib1_A29BA0(unsigned char *dst, int x, unsigned char y, unsigned char z)
{
	Trip in, out;
	in.a = x;
	in.b = y;
	in.c = z;
	lib1_A299B0(&in, &out);
	dst[3] = 0xff;
	dst[2] = (unsigned char)out.a;
	dst[1] = (unsigned char)out.b;
	dst[0] = (unsigned char)out.c;
}
#pragma code_seg(".text$00A2B620")
unsigned short lib1_A2B620(unsigned char *p)
{
	unsigned char a = p[3];
	int r = (p[2] >> 3) & 0x1f;
	int g = (p[1] >> 3) & 0x1f;
	int b = (p[0] >> 3) & 0x1f;
	int v;
	if (a < 0x3f)
		v = 0;
	else
		v = (r << 11) | (g << 6) | (b << 1) | 1;
	return (unsigned short)v;
}
#pragma code_seg(".text$00A2B670")
unsigned short lib1_A2B670(unsigned char *p)
{
	int a = (p[3] + 128) / 255;
	int r = p[2] >> 3;
	int g = p[1] >> 3;
	int b = p[0] >> 3;
	return (unsigned short)((a << 15) | (b << 10) | (g << 5) | r);
}
// submitted: m2-a; model opus
