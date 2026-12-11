// flags: icl
extern int g_bitpos;
extern int g_acc;
extern int g_idx;
extern unsigned char *g_buf;
extern int g_blkin[6][64];
extern int g_blkout[6][64];
extern unsigned char g_qtab[64];
void lib_A3DF80(int a, int b);
void lib_A3DCA0(int a);
void lib_A3BA50(int *in, int *out);
void lib_A3D080(int *in, int *out, int shift, unsigned char *q, int s);
void lib_A3D2D0(int *blk, int i);
__forceinline void putbits(int code, int len)
{
	unsigned mask = 1 << (len - 1);
	int i;
	for (i = 0; i < len; i++) {
		int t = g_acc * 2;
		if (code & mask)
			g_acc = t | 1;
		else
			g_acc = t;
		mask >>= 1;
		if (++g_bitpos == 8) {
			g_buf[g_idx++] = (unsigned char)g_acc;
			g_bitpos = 0;
		}
	}
}
#pragma code_seg(".text$00A3E120")
void lib_A3E120(int first, int q)
{
	int i;
	if (first) {
		lib_A3DF80(1, 17);
		putbits(q, 5);
	} else {
		lib_A3DF80(1, 1);
		lib_A3DCA0(1);
	}
	for (i = 0; i < 6; i++) {
		lib_A3BA50(g_blkin[i], g_blkout[i]);
		lib_A3D080(g_blkout[i], g_blkout[i], 0, g_qtab, q * 2);
		lib_A3D2D0(g_blkout[i], i);
	}
}
// submitted: m4-a; model opus
// improves: 00A3E120
