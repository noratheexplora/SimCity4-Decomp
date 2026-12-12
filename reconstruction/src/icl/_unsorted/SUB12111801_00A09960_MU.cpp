// flags: icl
#pragma code_seg(".text$00A09960")
void gimex_A09960_00A09960(unsigned char *row, int n, int bpp)
{
	int i;
	if (bpp == 32) {
		unsigned int *b = (unsigned int *)row + n - 1;
		unsigned int *a = (unsigned int *)row;
		for (i = 0; i < n >> 1; i++) {
			unsigned int t = *a;
			*a++ = *b;
			*b-- = t;
		}
	} else {
		unsigned char *a = row;
		unsigned char *b = row + n - 1;
		for (i = 0; i < n >> 1; i++) {
			unsigned char t = *a;
			*a++ = *b;
			*b-- = t;
		}
	}
}
#pragma code_seg()
// submitted: n1-a; model opus
