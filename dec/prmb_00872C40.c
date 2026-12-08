// flags: vc6 /O2 /MT /Zl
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
	unsigned char c1b;                // +0x1b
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

#pragma code_seg(".text$00872C40")
long MssProc_872C40(PTRST *s, int n, void *u1, void *dst, int u2)
{
    void * c_3 = s->p1c;
    (c_3) = (char *)(c_3) + n * 4;
    memcpy(dst, (c_3), n * 4);
    return n;
}
#pragma code_seg()
