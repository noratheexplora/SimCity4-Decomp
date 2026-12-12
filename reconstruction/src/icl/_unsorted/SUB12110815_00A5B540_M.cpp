// flags: icl
void lib1_A5A400(unsigned int *src, unsigned char *dst, unsigned int w, unsigned int bw, unsigned int bh);
#pragma code_seg(".text$00A5B540")
void lib1_A5B540(unsigned int *src, unsigned char *dst, unsigned int w, unsigned int h)
{
	unsigned int x, y, bw, bh;
	for (y = 0; y < h; y += 4) {
		bh = h - y;
		if (bh > 4)
			bh = 4;
		for (x = 0; x < w; x += 4) {
			unsigned int i = y * w + x;
			bw = w - x;
			if (bw > 4)
				bw = 4;
			lib1_A5A400(src + i, dst, w, bw, bh);
			dst += 8;
		}
	}
}
#pragma code_seg()
// submitted: m2-a; model opus
