// flags: icl
struct GBMP_00A1FB60 { int a, b, c, d, w, h, bpp; };
void lib_A1F800_00A1FB60(unsigned char *d, unsigned char *p0, unsigned char *p1, unsigned char *p2, unsigned char *p3);
#pragma code_seg(".text$00A1FB60")
int lib_A1FB60_00A1FB60(GBMP_00A1FB60 *bm, int pitch, unsigned char *src, unsigned char *dst)
{
	int w = bm->w;
	int h = bm->h;
	int stride = ((w + 1) & ~1) * 2;
	int size = stride * h;
	char odd;
	int x, y;
	if (w & 1)
		odd = 1;
	else
		odd = 0;
	for (y = 0; y < h; y++) {
		unsigned char *d = dst + stride * y;
		unsigned char *s = src + pitch * y;
		for (x = 0; x < w; x += 2) {
			unsigned char *p0, *p2, *p3;
			if (x != 0)
				p0 = s - 4;
			else
				p0 = s;
			if (x < w - 1)
				p2 = s + 4;
			else
				p2 = s;
			if (x < w - 2)
				p3 = s + 8;
			else
				p3 = p2;
			lib_A1F800_00A1FB60(d, p0, s, p2, p3);
			if (odd && x == w - 1) {
				d += 4;
				s += 4;
			} else {
				d += 4;
				s += 8;
			}
		}
	}
	return size;
}
#pragma code_seg()
// submitted: n1-a; model opus
