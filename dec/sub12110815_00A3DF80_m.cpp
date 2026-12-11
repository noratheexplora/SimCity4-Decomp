// flags: icl
struct HEnt { unsigned char code; signed char len; };
extern HEnt g_htab[][32];
extern int g_bitpos;
extern int g_acc;
extern int g_idx;
extern unsigned char *g_buf;
#pragma code_seg(".text$00A3DF80")
void lib_A3DF80(int a, int b)
{
	int code = g_htab[a][b].code;
	int len = g_htab[a][b].len;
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
// submitted: m4-a; model opus
