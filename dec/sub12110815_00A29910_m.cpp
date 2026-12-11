// flags: icl
void lib1_A29610(unsigned char *s, unsigned char *d);
#pragma code_seg(".text$00A29910")
void lib1_A29910(unsigned char *src, int unused, unsigned char *dst, int w, int h)
{
	int x, y;
	unsigned char odd;
	if (w & 1)
		odd = 1;
	else
		odd = 0;
	for (y = 0; y < h; y++) {
		for (x = 0; x < w; x += 2) {
			lib1_A29610(src, dst);
			if (odd && x == w - 1) {
				src += 4;
				dst += 4;
			} else {
				src += 8;
				dst += 4;
			}
		}
	}
}
#pragma code_seg()
// submitted: m2-a; model opus
