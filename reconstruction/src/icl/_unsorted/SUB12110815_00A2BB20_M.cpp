// flags: icl
#pragma code_seg(".text$00A2BB20")
int lib_A2BB20(int a, int b, int c, int d)
{
	int r;
	if (a <= 2 && b <= 5 && c <= 5 && d <= 5)
		r = 0x2d;
	else if (a <= 2 && b <= 5 && c <= 6 && d <= 5)
		r = 0x29;
	else if (a < 1 && b <= 8 && c <= 8 && d <= 8)
		r = 0x24;
	else {
		r = 0x2a;
	}
	return r;
}
#pragma code_seg()
struct Img { char pad[0x10]; int w; int h; int bpp; int pad1c; int first; int last; unsigned char pal[256][4]; };
#pragma code_seg(".text$00A2DD10")
int lib_A2DD10(unsigned char *pix, Img *im)
{
	int gray = 1;
	int x, y, i;
	if (im->bpp == 8) {
		for (i = im->first; i < im->last; i++) {
			if (im->pal[i][1] != im->pal[i][2] || im->pal[i][1] != im->pal[i][0])
				gray = 0;
		}
	} else {
		for (y = 0; y < im->h; y++) {
			for (x = 0; x < im->w; x++) {
				unsigned i2 = im->w * y + x;
				if (pix[i2 * 4 + 1] != pix[i2 * 4 + 2] || pix[i2 * 4 + 1] != pix[i2 * 4])
					gray = 0;
			}
		}
	}
	return gray;
}
#pragma code_seg()
// submitted: m3-a; model opus
