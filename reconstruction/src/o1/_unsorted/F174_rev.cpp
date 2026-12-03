// flags: o1
// T2K font scaler: glyph outline helpers (names inferred).
struct GlyphO {
	char p0[0x36];
	short nCont;           // +0x36
	char p38[4];
	short *sp;             // +0x3c
	short *ep;             // +0x40
	short *x;              // +0x44
	short *y;              // +0x48
	unsigned char *on;     // +0x4c
};
#pragma code_seg(".text$0089F5C3")
void ReverseContours(GlyphO *g)
{
	int c;
	short *x = g->x, *y = g->y;
	unsigned char *on = g->on;
	for (c = 0; c < g->nCont; c++) {
		short s = g->sp[c];
		short e = g->ep[c];
		short n = (short)((e - s) / 2);
		int k;
		s++;
		for (k = 0; k < n; k++) {
			short ia = (short)(s + k);
			short ib = (short)(e - k);
			short tx = x[ia];
			short ty = y[ia];
			unsigned char tf = on[ia];
			x[ia] = x[ib];
			y[ia] = y[ib];
			on[ia] = on[ib];
			x[ib] = tx;
			y[ib] = ty;
			on[ib] = tf;
		}
	}
}
#pragma code_seg()
