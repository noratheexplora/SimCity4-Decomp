// flags: vc6 /O2 /MT /Zl
#include <string.h>
typedef struct STAGE_00872C40 STAGE_00872C40;
typedef int (*STAGEPROC)(STAGE_00872C40 *s, int n, void *a, void *b, int flag);
typedef void (*STAGEREL)(STAGE_00872C40 *s);
struct STAGE_00872C40 {
	STAGEPROC proc;          // +0x00
	STAGEREL rel;            // +0x04
	STAGE_00872C40 *up;               // +0x08
	int f0c, f10, f14;       // +0x0c..
	char c18, c19;
	unsigned char c1a;       // +0x1a
	unsigned char c1b;       // +0x1b
};
typedef struct PTRST_00872C40 { STAGE_00872C40 b; void *p1c; void *p20; short s24, s26; } PTRST_00872C40;
#pragma code_seg(".text$00872C40")
// Copies n dwords from the stage buffer cursor to dst and advances the cursor.
long MssProc_872C40_00872C40(PTRST_00872C40 *s, int n, void *u1, void *dst, int u2)
{
	memcpy(dst, s->p1c, (unsigned)n << 2);
	s->p1c = (char *)s->p1c + n * 4;
	return n;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
