// flags: o1
// NEAR MISS (f177): T2K_E2DA (T2K_RenderGlyphInternal) 0x89E2DA, 3314 vs 3319 bytes. First 160 instructions identical;
// remaining diff starts at the composite-component a1/b decode (original keeps a1/b in edx/eax until the join, ours spills at load).
// Statics (CheckPpem 89D9D9, ScaleArr 89DA33, SetMatrix 89DAEC) MATCH; T2K_Release (89E1F5) copied from T2K_api_ok.cpp.
// Must be merged into T2K_api_ok.cpp (T2K_Release is a register-argument static there).
#include <setjmp.h>
#include <string.h>
#pragma intrinsic(memset)
typedef unsigned long uint32;
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
struct tsiMemObject_0089DA33 {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
void tsi_Assert(tsiMemObject_0089DA33 *t, int err);
void tsi_DeAllocMem(tsiMemObject_0089DA33 *t, void *p);
long FixMul16(long a, long b);
long FixDiv16(long a, long b);
extern "C" void Done_8a2c7d(void *g);
struct Glyph_0089DA33;
struct Obj_0089DA33;
struct Font_0089DA33;
struct Sc_0089DA33 { short a, b; long den, rnd, fx; short mode; };
struct T2K_0089DA33;
extern "C" {
Glyph_0089DA33 *LoadGlyph_89c590(Font_0089DA33 *f, long code, int hint, short *a, short *b);
void Adv_89d610(Font_0089DA33 *f, long code);
unsigned short CharToGlyph_89d5d9(Font_0089DA33 *f, long ch);
void Hint_8a707c(void *h, long xp, long yp);
void TTHint_8a7327(void *h, Glyph_0089DA33 *g);
void T1Init_8a4036(void *h, long xp, long yp);
void T1Set_8a69f9(void *h, ...);
void T1Run_8a407d(void *h, long n, int k, Glyph_0089DA33 *g);
void Merge_8a28f8(Glyph_0089DA33 **acc, Glyph_0089DA33 *g, unsigned long flags, long a, long b);
Obj_0089DA33 *Scan_8aa8f0(tsiMemObject_0089DA33 *mem, unsigned short nc, void *sp, void *ep, long *x, long *y, long a, unsigned char grey,
	unsigned char b, int f2, int f1, int fa, int fb, long z);
void Fin_8aab3e(Obj_0089DA33 *o, int f30, int cmd, long a, long b, long c, long d, long f34);
void DelObj_8ab42b(Obj_0089DA33 *o);
}
struct T2KRec_0089DA33 {
	char p0[4];
	tsiMemObject_0089DA33 *mem;     // +4
	char p8[0x30 - 8];
	int own118;            // +0x30
	int own11c;            // +0x34
	char p38[0x104 - 0x38];
	void *glyph;           // +0x104
	char p108[0x118 - 0x108];
	void *buf118;          // +0x118
	void *buf11c;          // +0x11c
};
#pragma code_seg(".text$0089DA33")
static void T2K_ScaleArr(short *src, long *dst, Sc_0089DA33 *s, int n)
{
	short a = s->a; long rnd = s->rnd; int i; int j;
	switch (s->mode) {
	case 0: {
		short sh = s->b;
		for (j = 0; j < n; j++)
			dst[j] = (src[j] * a + rnd) >> sh;
		break; }
	case 1: {
		long den = s->den;
		for (i = 0; i < n; i++) {
			long q;
			long v = src[i] * a;
			if (v >= 0) q = (v + rnd) / den; else q = -((rnd - v) / den);
			dst[i] = q;
		}
		break; }
	case 2: {
		long fx = s->fx;
		for (i = 0; i < n; i++)
			dst[i] = FixMul16(fx, src[i]);
		break; }
	}
}
#pragma code_seg()
