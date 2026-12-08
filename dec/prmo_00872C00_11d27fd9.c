// flags: cl /O2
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

#pragma code_seg(".text$00872C00")
void Mss_872C00(char *a, int *b)
{
    char *f;
    *(float *)(f + 0x38) = (float)(b[0] >> 8) * 2 / (b[1] >> 8);
    Mss_873910(f, 2);
    f = a + 0x1c;
}
#pragma code_seg()
