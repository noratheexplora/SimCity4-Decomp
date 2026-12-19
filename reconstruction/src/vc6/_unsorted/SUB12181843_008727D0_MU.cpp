// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System: filter stage init from fixed-point params (names inferred).
typedef struct STAGE_008727D0 STAGE_008727D0;
typedef int (*STAGEPROC)(STAGE_008727D0 *s, int n, void *a, void *b, int flag);
typedef void (*STAGEREL)(STAGE_008727D0 *s);
struct STAGE_008727D0 {
	STAGEPROC proc;          // +0x00
	STAGEREL rel;            // +0x04
	STAGE_008727D0 *up;               // +0x08
	int f0c, f10, f14;       // +0x0c..
	char c18, c19;
	unsigned char c1a;       // +0x1a
	char c1b;                // +0x1b
};
typedef struct DLYST_008727D0 { STAGE_008727D0 b; void *buf; void *raw; int pos; int len; float wet; float dry; } DLYST_008727D0;  // TODO(layout)
typedef struct PTRST_008727D0 PTRST_008727D0;
extern void MssRel_872770_008727D0(PTRST_008727D0 *s);
extern int MssRound16_008727D0(int a, int b);
extern void *Mss_868a60_008727D0(unsigned n);
extern void Mss_8688b0_008727D0(void *p, unsigned n);
extern float g_AC2774_008727D0;
#pragma code_seg(".text$008727D0")
void mssInitFilter_008727D0(DLYST_008727D0 *s, const int *p)
{
	int x = p[0] >> 1;
	int y = p[1] >> 8;
	int z = p[2] >> 8;
	unsigned n;
	MssRel_872770_008727D0((PTRST_008727D0 *)s);
	s->wet = (float)x * g_AC2774_008727D0;
	s->dry = -s->wet;
	s->len = MssRound16_008727D0(y, z);
	n = s->len * 4;
	s->raw = Mss_868a60_008727D0(n + 0x10);
	s->buf = (void *)(((unsigned)s->raw + 15) / 16 * 16);
	Mss_8688b0_008727D0(s->buf, n);
	s->pos = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
