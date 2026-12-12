// flags: icl
#include <string.h>
#pragma code_seg(".text$00A27950")
void lib1_A27950(int w, int h, int stride, unsigned int *src, unsigned char *dst)
{
	int x, y, r, k, bw, bh;
	for (y = 0; y < h; y += 4) {
		unsigned char *row;
		bh = h - y;
		if (bh > 4)
			bh = 4;
		row = dst + stride * y;
		for (x = 0; x < w; x += 4) {
			bw = w - x;
			if (bw > 4)
				bw = 4;
			for (r = 0; r < bh; r++) {
				unsigned int *d = (unsigned int *)(row + stride * r);
				memcpy(d, src, bw * 4);
				src += 4;
			}
			row += 16;
		}
	}
}
#pragma code_seg()
#pragma code_seg(".text$00A29FA0")
void lib1_A29FA0(int *src, int *dst, int sstride, int dstride, int w, int h)
{
	int y;
	for (y = 0; y < h; y++) {
		memcpy(dst, src, w * 4);
		dst += w;
		src += sstride;
	}
}
// submitted: m2-a; model opus
