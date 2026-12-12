// flags: icl
#pragma code_seg(".text$00A59690")
void lib1_A59690(unsigned char *dst, int stride, unsigned char *s)
{
	int y, n;
	for (y = 0; y < 4; y++) {
		n = s[0] & 15; dst[3] = (unsigned char)((n << 4) | n);
		n = s[0] >> 4; dst[7] = (unsigned char)((n << 4) | n);
		n = s[1] & 15; dst[11] = (unsigned char)((n << 4) | n);
		n = s[1] >> 4; dst[15] = (unsigned char)((n << 4) | n);
		s += 2;
		dst += stride;
	}
}
#pragma code_seg()
// submitted: m2-a; model opus
