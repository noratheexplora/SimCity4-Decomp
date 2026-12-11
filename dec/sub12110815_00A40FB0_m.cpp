// flags: icl
void lib1_A40BE0(short *p);
void lib1_A40D90(short *p);
#pragma code_seg(".text$00A40FB0")
void lib1_A40FB0(short *p)
{
	lib1_A40BE0(p);
	lib1_A40BE0(p + 8);
	lib1_A40BE0(p + 16);
	lib1_A40BE0(p + 24);
	lib1_A40BE0(p + 32);
	lib1_A40BE0(p + 40);
	lib1_A40BE0(p + 48);
	lib1_A40BE0(p + 56);
	lib1_A40D90(p);
	lib1_A40D90(p + 1);
	lib1_A40D90(p + 2);
	lib1_A40D90(p + 3);
	lib1_A40D90(p + 4);
	lib1_A40D90(p + 5);
	lib1_A40D90(p + 6);
	lib1_A40D90(p + 7);
}
#pragma code_seg(".text$00A427A0")
int lib1_A427A0(unsigned char *h, int *w, int *ht, int *bpp, int *q, int *size)
{
	if (*(unsigned short *)h == 0x4d47) {
		*w = h[2] << 4;
		*ht = h[3] << 4;
		*size = *(unsigned int *)(h + 4) & 0xfffff;
		if (((unsigned)(h[7] & 8) >> 3) & 1)
			*bpp = ((unsigned)(h[6] & 0x30) >> 4) == 0 ? 8 : 4;
		else
			*bpp = 0;
		*q = (h[8] >> 1) & 0x1f;
		return 1;
	}
	return 0;
}
// submitted: m2-a; model opus
