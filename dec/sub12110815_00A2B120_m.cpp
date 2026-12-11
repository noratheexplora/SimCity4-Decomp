// flags: icl
#pragma code_seg(".text$00A2B120")
unsigned int lib1_A2B120(unsigned int v)
{
	unsigned char c[4];
	c[3] = (unsigned char)((((v >> 12) & 15) * 255 + 8) / 15);
	c[2] = (unsigned char)((((v >> 8) & 15) * 255 + 8) / 15);
	c[1] = (unsigned char)((((v >> 4) & 15) * 255 + 8) / 15);
	c[0] = (unsigned char)(((v & 15) * 255 + 8) / 15);
	return *(unsigned int *)c;
}
#pragma code_seg()
// submitted: m2-a; model opus
