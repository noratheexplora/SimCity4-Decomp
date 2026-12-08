struct Row { unsigned char* b; unsigned char* e; unsigned char* c; };
struct Grid { Row* rows; };
#pragma code_seg(".text$005E4C50")
bool __fastcall FUN_005e4c50(Grid* g, int d, int h, int w, char t)
{
	unsigned char n = t + 1;
	bool ch = false;
	for (int y = 0; y < h; y++) {
		for (int x = 0; x < w; x++) {
			if (g->rows[y].b[x] != t) continue;
			int yy = y - 1; if (yy < 0) yy = 0;
			unsigned char* p = g->rows[yy].b + x;
			if (n < *p) { *p = n; ch = true; }
			yy = y + 1; if (yy >= h) yy = h - 1;
			p = g->rows[yy].b + x;
			if (n < *p) { *p = n; ch = true; }
			int xx = x - 1; if (xx < 0) xx = 0;
			p = g->rows[y].b + xx;
			if (n < *p) { *p = n; ch = true; }
			xx = x + 1; if (xx >= w) xx = w - 1;
			p = g->rows[y].b + xx;
			if (n < *p) { *p = n; ch = true; }
		}
	}
	return ch;
}
#pragma code_seg()
