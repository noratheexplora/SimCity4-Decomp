// flags: icl
int lib1_A2DEA0i(void *p, int n, int e);
extern unsigned char *lib1_tbl_B1C220[256];
#pragma code_seg(".text$00A2CE50")
void lib1_A2CE50(int *ow, int *oh, int w, int h, int bpp)
{
	switch (bpp) {
	case 4:
		w = (w + 31) & ~31;
		h = (h + 31) & ~31;
		break;
	case 8:
		w = (w + 15) & ~15;
		h = (h + 15) & ~15;
		break;
	case 15:
	case 16:
		w = (w + 15) & ~15;
		h = (h + 15) & ~15;
		break;
	}
	*ow = w;
	*oh = h;
}
#pragma code_seg(".text$00A2CDE0")
void lib1_A2CDE0(int *ow, int *oh, int w, int h, int bpp)
{
	int bw = 0, bh = 0;
	switch (bpp) {
	case 4:
		bw = (w + 7) & ~7;
		bh = (h + 7) & ~7;
		break;
	case 8:
		bw = (w + 7) & ~7;
		bh = (h + 3) & ~3;
		break;
	case 15:
	case 16:
	case 32:
		bw = (w + 3) & ~3;
		bh = (h + 3) & ~3;
		break;
	}
	*ow = bw;
	*oh = bh;
}
#pragma code_seg(".text$00A2CF90")
int lib1_A2CF90(int idx, unsigned char *dst)
{
	unsigned int i;
	for (i = 0; i < 256; i++)
		dst[i] = lib1_tbl_B1C220[i][idx];
	return 0;
}
#pragma code_seg(".text$00A597C0")
int __stdcall lib1_A597C0(unsigned char *p)
{
	int r = 0;
	int v = (p[0] << 8) | p[1];
	if (v == 0x18fb || v == 0x1afb || v == 0x1cfb || v == 0x28fb ||
	    v == 0x98fb || v == 0x9afb || v == 0x9cfb || v == 0xa8fb)
		r = 1;
	return r;
}
// submitted: m2-a; model opus
