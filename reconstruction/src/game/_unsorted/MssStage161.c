// Compiled with the default cl 7.1 /O2 flags (flags.rsp); 0x90 padding follows each function.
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

#pragma code_seg(".text$008720B0")
void Mss_8720B0(void) { gMssFn_B53C30(); }
#pragma code_seg(".text$008720C0")
void Mss_8720C0(void) { gMssFn_B53C28(); }

#pragma code_seg(".text$008724E0")
void MssRel_8724E0(PTRST *s)
{
	if (s->p1c)
		Mss_868b80(s->p1c);
}

#pragma code_seg(".text$00872770")
void MssRel_872770(PTRST *s)
{
	if (s->p20) {
		Mss_868b80(s->p20);
		s->p20 = 0;
		s->p1c = 0;
	}
}

extern int MssProc_872400(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_872600(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_872850(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_8729B0(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_8706E0(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_872C40(STAGE *s, int n, void *a, void *b, int f);
extern int MssProc_872B80(STAGE *s, int n, void *a, void *b, int f);

#pragma code_seg(".text$00872500")
int MssInit_872500(PTRST *s)
{
	s->b.up = 0; s->b.f0c = 0; s->b.f10 = 0; s->b.f14 = 0;
	s->b.c1b = 0;
	s->b.rel = (STAGEREL)MssRel_8724E0;
	s->b.proc = MssProc_872400;
	s->p20 = 0;
	s->p1c = 0;
	s->s24 = 0;
	s->s26 = 1;
	return 0;
}

#pragma code_seg(".text$008727A0")
int MssInit_8727A0(PTRST *s)
{
	s->b.up = 0; s->b.f0c = 0; s->b.f10 = 0; s->b.f14 = 0;
	s->b.c1b = 0;
	s->b.rel = (STAGEREL)MssRel_872770;
	s->b.proc = MssProc_872600;
	s->p20 = 0;
	s->p1c = 0;
	return 0;
}

#pragma code_seg(".text$008728A0")
int MssInit_8728A0(GAINST *s)
{
	s->b.up = 0; s->b.f0c = 0; s->b.f10 = 0; s->b.f14 = 0;
	s->b.c1b = 0;
	s->b.rel = 0;
	s->b.proc = MssProc_872850;
	s->gain = 0;
	return 0;
}

#pragma code_seg(".text$00872A00")
int MssInit_872A00(PTRST *s)
{
	s->b.up = 0; s->b.f0c = 0; s->b.f10 = 0; s->b.f14 = 0;
	s->b.c1b = 0;
	s->b.rel = 0;
	s->b.proc = MssProc_8729B0;
	((int *)s)[0x34 / 4] = 0;
	((int *)s)[0x38 / 4] = 0;
	((int *)s)[0x3c / 4] = 0;
	return 0;
}

#pragma code_seg(".text$00872AF0")
int MssInit_872AF0(FLTST *s)
{
	s->b.up = 0; s->b.f0c = 0; s->b.f10 = 0; s->b.f14 = 0;
	s->b.c1b = 0;
	s->b.rel = 0;
	s->b.proc = MssProc_8706E0;
	Mss_873860(s->h);
	return 0;
}

#pragma code_seg(".text$00872BD0")
int MssInit_872BD0(FLTST *s)
{
	s->b.up = 0; s->b.f0c = 0; s->b.f10 = 0; s->b.f14 = 0;
	s->b.c1b = 0;
	s->b.rel = 0;
	s->b.proc = MssProc_872B80;
	Mss_873860(s->h);
	return 0;
}

#pragma code_seg(".text$00872CA0")
int MssInit_872CA0(PTRST *s)
{
	s->b.up = 0; s->b.f0c = 0; s->b.f10 = 0; s->b.f14 = 0;
	s->b.c1b = 0;
	s->p1c = 0;
	return 0;
}

#pragma code_seg(".text$00872C80")
void MssInit_872C80(PTRST *s, void *p)
{
	s->b.proc = MssProc_872C40;
	s->b.rel = 0;
	s->p1c = p;
}


#pragma code_seg()
