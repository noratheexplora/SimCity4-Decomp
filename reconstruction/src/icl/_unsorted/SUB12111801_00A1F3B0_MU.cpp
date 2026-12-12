// flags: icl
#include <string.h>
#pragma code_seg(".text$00A1F3B0")
void lib_A1F3B0_00A1F3B0(int w, int h, int pitch, unsigned char *src, unsigned char *dst)
{
	int x, y, j;
	for (y = 0; y < h; y += 4) {
		int rows, padrows;
		unsigned char *s;
		if (h < y + 4) {
			rows = h - y;
			padrows = 4 - rows;
		} else {
			rows = 4;
			padrows = 0;
		}
		s = src + pitch * y;
		for (x = 0; x < w; x += 4) {
			int cols, padcols;
			if (w < x + 4) {
				cols = w - x;
				padcols = 4 - cols;
			} else {
				cols = 4;
				padcols = 0;
			}
			for (j = 0; j < rows; j++) {
				memcpy(dst, s + pitch * j, cols * 4);
				if (padcols)
					memset(dst + cols * 4, 0, padcols * 4);
				dst += 16;
			}
			for (j = 0; j < padrows; j++) {
				memset(dst, 0, 16);
				dst += 16;
			}
			s += 16;
		}
	}
}
#pragma code_seg()
// submitted: n1-a; model opus
