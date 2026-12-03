// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// Miles Sound System (AIL) pipeline stages.  Names inferred.
#include <string.h>
typedef struct STAGE STAGE;
typedef int (*STAGEPROC)(STAGE *s, int n, void *a, void *b, int flag);
typedef void (*STAGEREL)(STAGE *s);
struct STAGE {
	STAGEPROC proc;          // +0x00
	STAGEREL rel;            // +0x04
	STAGE *up;               // +0x08
	int f0c, f10, f14;       // +0x0c..
	char c18, c19;
	unsigned char c1a;       // +0x1a
	char c1b;                // +0x1b
};
typedef struct GAINST { STAGE b; float gain; } GAINST;           // +0x1c
typedef struct PTRST { STAGE b; void *p1c; void *p20; short s24, s26; } PTRST;
typedef struct FLTST { STAGE b; float h[8]; float c[5]; } FLTST;   // +0x1c

extern void Mss_868b80(void *p);
extern void Mss_873860(float *f);   // FIR clear (takes the filter at +0x1c)
extern void Mss_873880(void *f, int n, void *src, void *dst);
extern void Mss_873910(void *f, int mode);
extern void Mss_8728F0(STAGE *s, int n, void *src, void *dst);
extern void (*gMssFn_B53C30)(void);
extern void (*gMssFn_B53C28)(void);



extern int MssProc_872400(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_872600(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_872850(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_8729B0(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_8706E0(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_872B80(STAGE *s, int n, void *a, void *b, int f);




#pragma code_seg(".text$008728D0")
void Mss_8728D0(GAINST *s, int *p)
{
	s->gain = (float)*p * 0.00390625f;
}





#pragma code_seg(".text$00872850")
int MssProc_872850(GAINST *s, int n, float *src, float *dst, int u)
{
	int r, i;
	if (s->b.up) {
		r = s->b.up->proc(s->b.up, n, dst, src, s->b.c1a);
		if (r <= 0)
			return r;
	}
	for (i = 0; i < n; i++)
		dst[i] = src[i] * s->gain;
	return n;
}



#pragma code_seg(".text$00872B80")
int MssProc_872B80(FLTST *s, int n, float *src, float *dst, int u)
{
	int r;
	if (s->b.up) {
		r = s->b.up->proc(s->b.up, n, dst, src, s->b.c1a);
		if (r <= 0)
			return r;
	}
	Mss_873880(&s->h, n, src, dst);
	return n;
}




#pragma code_seg()
