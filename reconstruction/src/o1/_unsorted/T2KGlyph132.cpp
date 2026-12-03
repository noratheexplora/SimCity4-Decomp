// flags: o1
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct Glyph;
extern "C++" {
#pragma code_seg(".text$008A3207")
void ReverseContours(Glyph *g, short flag)
{
	short *xs = 0, *ys = 0;
	long *xl = 0, *yl = 0;
	short ctr;
	if (flag == 0) {
		xs = M(short *, g, 0x44);
		ys = M(short *, g, 0x48);
	} else {
		xl = M(long *, g, 0x50);
		yl = M(long *, g, 0x54);
	}
	for (ctr = 0; ctr < M(short, g, 0x36); ctr++) {
		short s = M(short *, g, 0x3c)[ctr];
		short e = M(short *, g, 0x40)[ctr];
		short n = (e - s) / 2;
		s++;
		if (flag == 0) {
			if (n > 0) {
				short j = s, k = e;
				for (; n > 0; n--) {
				short tx = xs[j], ty = ys[j];
				xs[j] = xs[k]; ys[j] = ys[k];
				xs[k] = tx; ys[k] = ty;
				j++; k--; }
			}
		} else {
			if (n > 0) {
				short j = s, k = e;
				for (; n > 0; n--) {
				long tx = xl[j], ty = yl[j];
				xl[j] = xl[k]; yl[j] = yl[k];
				xl[k] = tx; yl[k] = ty;
				j++; k--; }
			}
		}
	}
}
#pragma code_seg()
}
