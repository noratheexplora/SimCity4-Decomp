// flags: icl
#pragma code_seg(".text$00A2B300")
unsigned short lib_A2B300(const unsigned char *p)
{
	int a = p[3] >> 7;
	int r = p[2] >> 3;
	int g = p[1] >> 3;
	int b = p[0] >> 3;
	return (unsigned short)((a << 15) | (r << 10) | (g << 5) | b);
}
#pragma code_seg()
#pragma code_seg(".text$00A2B340")
unsigned short lib_A2B340(const unsigned char *p)
{
	unsigned char a = p[3];
	int r = p[2] >> 3;
	int g = p[1] >> 2;
	int b = p[0] >> 3;
	unsigned int v;
	if (a < 0x3f)
		v = 0;
	else {
		v = ((r << 11) | (g << 5) | b);
		if (v == 0)
			v = 1;
	}
	return (unsigned short)v;
}
#pragma code_seg()
#pragma code_seg(".text$00A2B380")
unsigned short lib_A2B380(const unsigned char *p)
{
	unsigned char a = p[3];
	int r = p[2] >> 2;
	int g = p[1] >> 3;
	int b = p[0] >> 3;
	unsigned int v;
	if (a < 0x3f)
		v = 0;
	else
		v = ((r << 10) | (g << 5) | b);
	return (unsigned short)v;
}
#pragma code_seg()
// submitted: m3-a; model opus
