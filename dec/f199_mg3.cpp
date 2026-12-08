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
struct tsiMemObject {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
void tsi_Assert(tsiMemObject *t, int err);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
long FixMul16(long a, long b);
long FixDiv16(long a, long b);
extern "C" void Done_8a2c7d(void *g);
struct Glyph;
struct Obj;
struct Font;
struct Sc { short a, b; long den, rnd, fx; short mode; };
struct T2K;
void T2K_E2DA(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd);
void Sink(long *p);
inline long SclL(long v, long ppem, long upem) { return (v * ppem * 64 + (upem >> 1)) / upem; }
inline long SclS(long v, long ppem, short upem) { return (v * ppem * 64 + (upem >> 1)) / upem; }
inline long SclI(long v, long ppem, int upem) { return (v * ppem * 64 + (upem >> 1)) / upem; }
inline long SclP(long ppem, long v, short upem) { return (ppem * v * 64 + (upem >> 1)) / upem; }
inline void SclR(long *v, long ppem, short upem) { *v = (*v * ppem * 64 + (upem >> 1)) / upem; }
inline void SclRL(long *v, long ppem, long upem) { *v = (*v * ppem * 64 + (upem >> 1)) / upem; }
inline void SclRP(long *v, long ppem, short upem) { *v = (ppem * *v * 64 + (upem >> 1)) / upem; }
extern "C" {
Glyph *LoadGlyph_89c590(Font *f, long code, int hint, short *a, short *b);
void Adv_89d610(Font *f, long code);
unsigned short CharToGlyph_89d5d9(Font *f, long ch);
void Hint_8a707c(void *h, long xp, long yp);
void TTHint_8a7327(void *h, Glyph *g);
void T1Init_8a4036(void *h, long xp, long yp);
void T1Set_8a69f9(void *h, ...);
void T1Run_8a407d(void *h, long n, int k, Glyph *g);
void Merge_8a28f8(Glyph **acc, Glyph *g, unsigned short flags, long a, long b);
Obj *Scan_8aa8f0(tsiMemObject *mem, unsigned short nc, void *sp, void *ep, long *x, long *y, long a, unsigned char grey,
	unsigned char b, unsigned char f2, unsigned char f1, int fa, int fb, long z);
void Fin_8aab3e(Obj *o, unsigned char f30, unsigned char cmd, long a, long b, long c, long d, long f34);
void DelObj_8ab42b(Obj *o);
}
struct T2KRec {
	char p0[4];
	tsiMemObject *mem;     // +4
	char p8[0x30 - 8];
	int own118;            // +0x30
	int own11c;            // +0x34
	char p38[0x104 - 0x38];
	void *glyph;           // +0x104
	char p108[0x118 - 0x108];
	void *buf118;          // +0x118
	void *buf11c;          // +0x11c
};
#pragma code_seg(".text$0089E1F5")
static void T2K_Release(int level, T2KRec *t)
{
	Done_8a2c7d(t->glyph);
	t->glyph = 0;
	if (level > 0) {
		if (t->buf118 != 0 && t->own118 != 0) {
			if (t->buf118 == t->mem->cache[5])
				t->mem->cacheInUse[5] = 1;
			else
				tsi_DeAllocMem(t->mem, t->buf118);
			t->buf118 = 0;
			if (level > 99 && t->mem->cacheSize[5] > 0x100) {
				tsi_DeAllocMem(t->mem, t->mem->cache[5]);
				t->mem->cache[5] = 0;
				t->mem->cacheSize[5] = 0;
				t->mem->cacheInUse[5] = 1;
			}
		}
		if (t->buf11c != 0 && t->own11c != 0) {
			tsi_DeAllocMem(t->mem, t->buf11c);
			t->buf11c = 0;
		}
	}
}
#pragma code_seg(".text$0089D9D9")
static void T2K_CheckPpem(T2K *t)
{
	if (M(long, t, 0x168) != M(long, t, 0x124) || M(long, t, 0x16c) != M(long, t, 0x128)) {
		Font *f = M(Font *, t, 0x180);
		if (M(void *, f, 0x30)) {
			M(unsigned char, t, 0x170) = 0;
			Hint_8a707c(M(void *, f, 0x30), M(long, t, 0x124), M(long, t, 0x128));
		}
		M(long, t, 0x168) = M(long, t, 0x124);
		M(long, t, 0x16c) = M(long, t, 0x128);
	}
}
#pragma code_seg(".text$0089DA33")
static void T2K_ScaleArr(short *src, long *dst, Sc *s, int n)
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
#pragma code_seg(".text$0089DAEC")
static void T2K_SetMatrix(T2K *t, int flag, long *m, long xp, long yp)
{
	M(long, t, 8) = m[0];
	M(long, t, 0xc) = m[1];
	M(long, t, 0x10) = m[2];
	M(long, t, 0x14) = m[3];
	M(long, t, 0x1c) = (M(long, t, 8) == 0x10000 && M(long, t, 0xc) == 0 && M(long, t, 0x10) == 0 && M(long, t, 0x14) == 0x10000);
	M(long, t, 0x124) = xp;
	M(long, t, 0x128) = yp;
	if (flag)
		T2K_CheckPpem(t);
}
#pragma code_seg(".text$0089E2DA")
void V1(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V2(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V3(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V4(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V5(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V6(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V7(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V8(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V9(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V10(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V11(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V12(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V13(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V14(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V15(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V16(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V17(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V18(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V19(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V20(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V21(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V22(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V23(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V24(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V25(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V26(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V27(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V28(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V29(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V30(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V31(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V32(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V33(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V34(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		long save64, save68;
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long, g, 0x64);
		save68 = M(long, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long, g, 0x64) = save64;
		M(long, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px2, *py2, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		px2 = &x[n + 2];
		*px2 <<= 10;
		py2 = &y[n + 2];
		*py2 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *px2 - *px3;
		M(long, t, 0xf0) = *py2 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*px2 >>= 10;
		*py2 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *px2;
			M(long, t, 0xfc) -= *py2;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V35(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V36(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		int centre;
		long lsb;
		if ((cmd & 0x140) && !hint) centre = 1; else centre = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (centre && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V37(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				i = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					i = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					i = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP((long *)&i, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, i);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V38(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n], x1 = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((x1 - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - x1 - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				isT1 = 0;
				if (cmd & 0x100) isT1 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), isT1);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), isT1);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V39(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		long sxp, syp;
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			long m00 = M(long, t, 8), m01 = M(long, t, 0xc), m10 = M(long, t, 0x10), m11 = M(long, t, 0x14);
			if (m01 == 0 && m10 == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(m01, yy) + FixMul16(m00, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(m10, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(m00, d8);
				M(long, t, 0xdc) = FixMul16(m10, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(m01, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg(".text$0089E2DA")
void V40(T2K *t, long code, int level, char xFrac, char yFrac, unsigned char grey, unsigned short cmd)
{
	int fa = 1, fb = 0, isTT = 0, isT1 = 0;
	int i;
	register int hint = cmd & 0x80;
	Glyph *g;
	short aw, lsbv;
	long *x, *y;
	register int n;
	int n4;
	unsigned short upem;
	long sxp, syp;
	long *save64, *save68;
	if (hint) {
		Font *font = M(Font *, t, 0x180);
		void *p3c = M(void *, font, 0x3c);
		if (p3c != 0 && (M(short, p3c, 0x38) < 0x7d0 || M(short, p3c, 0x38) > 0x7d2))
			isTT = 1;
		else
			isTT = 0;
		isT1 = M(void *, font, 0x20) != 0;
		cmd &= 0xfffe;
		if (isTT) {
			if (M(long, t, 0x124) < M(unsigned short, p3c, 0x32) || M(long, t, 0x128) < M(unsigned short, p3c, 0x32)) {
				hint = 0;
				cmd &= 0xff7f;
setfb:
				fb = 1;
			}
		} else if (!isT1) {
			hint = 0;
			cmd &= 0xff7f;
		} else
			goto setfb;
	}
	if (grey > 5) tsi_Assert(M(tsiMemObject *, t, 4), 0x2713);
	upem = M(unsigned short, t, 0x17c);
	T2K_Release(1, (T2KRec *)t);
	M(long, M(Font *, t, 0x180), 0xa8) = M(long, t, 0x148);
	M(long, M(Font *, t, 0x180), 0xac) = M(long, t, 0x15c);
	if (cmd & 8) {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), code, hint, &aw, &lsbv);
		Adv_89d610(M(Font *, t, 0x180), code);
		if (level == 0) M(unsigned short, t, 0x108) = (unsigned short)code;
	} else {
		g = LoadGlyph_89c590(M(Font *, t, 0x180), CharToGlyph_89d5d9(M(Font *, t, 0x180), code), hint, &aw, &lsbv);
		if (level == 0) M(unsigned short, t, 0x108) = M(unsigned short, g, 0x76);
	}
	if (g == 0) tsi_Assert(M(tsiMemObject *, t, 4), 0x2715);
	M(Glyph *, t, 0x104) = g;
	if (M(short, g, 0x36) < 0) {
		short *comp, *p;
		long sm[4];
		Glyph *acc = 0;
		unsigned short orFlags = 0;
		unsigned short flags;
		unsigned short ncmd;
		int sub;
		comp = M(short *, g, 0x58);
		save64 = M(long *, g, 0x64);
		save68 = M(long *, g, 0x68);
		M(long, g, 0x58) = 0;
		M(long, g, 0x64) = 0;
		M(long, g, 0x68) = 0;
		sm[0] = M(long, t, 8); sm[1] = M(long, t, 0xc); sm[2] = M(long, t, 0x10); sm[3] = M(long, t, 0x14);
		sxp = M(long, t, 0x124);
		syp = M(long, t, 0x128);
		ncmd = (unsigned char)((cmd & 0x9d) | 0xc);
		if (M(long, t, 0x174) == 2) ncmd &= 0xfdfe;
		sub = level + 1;
		p = comp;
		do {
			long gi2 = 0, a1, b;
			long mt[4];
			flags = (unsigned short)*p++;
			gi2 = (unsigned short)*p++;
			orFlags |= flags;
			if (flags & 1) {
				a1 = *p++;
				b = *p++;
			} else {
				a1 = *p++;
				if (flags & 2) {
					b = (signed char)a1;
					a1 = a1 >> 8;
				} else {
					b = a1 & 0xff;
					a1 = (a1 >> 8) & 0xff;
				}
			}
			if (flags & 2) {
				SclRP(&a1, M(long, t, 0x124), M(short, t, 0x17c));
				SclRP(&b, M(long, t, 0x128), M(short, t, 0x17c));
			}
			if (flags & 8) {
				mt[0] = mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x40) {
				mt[0] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
				mt[2] = mt[1] = 0;
			} else if (flags & 0x80) {
				mt[0] = (long)*p++ << 2;
				mt[2] = (long)*p++ << 2;
				mt[1] = (long)*p++ << 2;
				mt[3] = (long)*p++ << 2;
			} else {
				mt[0] = mt[3] = 0x10000;
				mt[2] = mt[1] = 0;
			}
			T2K_SetMatrix(t, 0, mt, M(long, t, 0x124), M(long, t, 0x128));
			T2K_E2DA(t, gi2, sub, xFrac, yFrac, 0, ncmd);
			T2K_SetMatrix(t, 0, sm, sxp, syp);
			Merge_8a28f8(&acc, M(Glyph *, t, 0x104), flags, a1, b);
			if (acc != M(Glyph *, t, 0x104))
				Done_8a2c7d(M(Glyph *, t, 0x104));
			M(Glyph *, t, 0x104) = 0;
		} while (flags & 0x20);
		M(Glyph *, t, 0x104) = g = acc;
		if (M(long, g, 0x64) == (long)M(tsiMemObject *, t, 4)->cache[3])
			M(tsiMemObject *, t, 4)->cacheInUse[3] = 1;
		else
			tsi_DeAllocMem(M(tsiMemObject *, t, 4), (void *)M(long, g, 0x64));
		M(long *, g, 0x64) = save64;
		M(long *, g, 0x68) = save68;
		tsi_DeAllocMem(M(tsiMemObject *, t, 4), comp);
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		n = M(short, g, 0x38);
		n4 = n + 4;
		if (!(orFlags & 0x200)) {
			M(short *, g, 0x44)[n] = 0;
			M(short *, g, 0x44)[M(short, g, 0x38) + 1] = M(short *, g, 0x44)[M(short, M(Glyph *, t, 0x104), 0x38)] + aw;
			M(long *, g, 0x50)[M(short, g, 0x38) + 1] =
				SclP(M(long, t, 0x124), M(short *, g, 0x44)[M(short, g, 0x38) + 1], M(short, t, 0x17c));
			if (cmd & 0x81) {
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] += 0x20;
				M(long *, g, 0x50)[M(short, g, 0x38) + 1] &= ~0x3f;
			}
			M(long *, g, 0x50)[M(short, g, 0x38)] = 0;
		}
		if (cmd & 0x80) {
			long sx = FixDiv16(upem, M(long, t, 0x124) << 6);
			long sy = FixDiv16(upem, M(long, t, 0x128) << 6);
			n = M(short, g, 0x38);
			n4 = n + 4;
			for (i = 0; i < n4; i++) {
				long xx = x[i], yy = y[i];
				long xs = FixMul16(xx, sx);
				long ys = FixMul16(yy, sy);
				M(short *, g, 0x44)[i] = xs;
				M(short *, g, 0x48)[i] = ys;
			}
			if (hint && isTT)
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
		}
	} else {
		n = M(short, g, 0x38);
		n4 = n + 4;
		x = M(long *, g, 0x50);
		y = M(long *, g, 0x54);
		if (hint && !(cmd & 0x10) && n > 0) {
			if (isTT) {
				T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
				T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
				TTHint_8a7327(M(void *, M(Font *, t, 0x180), 0x30), g);
			}
			if (isT1) {
#define T1F M(void *, M(Font *, t, 0x180), 0x20)
				T1Init_8a4036(M(void *, M(Font *, t, 0x180), 0x34), M(long, t, 0x124), M(long, t, 0x128));
				T1Set_8a69f9(M(void *, M(Font *, t, 0x180), 0x34), M(long, T1F, 0x14c), M(long, T1F, 0x150), M(long, T1F, 0x158), M(long, T1F, 0x154),
					(char *)T1F + 0x114, M(long, T1F, 0x1c8), M(long, T1F, 0x1c4), (char *)T1F + 0x190, (char *)T1F + 0x15c,
					M(long, T1F, 0x1c0), M(long, T1F, 0x18c));
				T1Run_8a407d(M(void *, M(Font *, t, 0x180), 0x34), n, 4, g);
			}
		} else {
			T2K_ScaleArr(M(short *, g, 0x44), x, (Sc *)((char *)t + 0x13c), n4);
			T2K_ScaleArr(M(short *, g, 0x48), y, (Sc *)((char *)t + 0x150), n4);
			if (cmd & 0x10) {
				if (xFrac) {
					for (i = 0; i < n; i++) x[i] += xFrac;
				}
				if (yFrac) {
					for (i = 0; i < n; i++) y[i] -= yFrac;
				}
			}
		}
	}
	M(unsigned long, t, 0xd8) = (unsigned long)(unsigned short)aw << 16;
	M(long, t, 0xdc) = 0;
	M(unsigned long, t, 0xf8) = (unsigned long)(unsigned short)lsbv << 16;
	M(long, t, 0xf4) = 0;
	if (level == 0) {
		long lsb;
		if ((cmd & 0x140) && !hint) isT1 = 1; else isT1 = 0;
		lsb = x[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) x[i] -= lsb;
		}
		lsb = y[n];
		if (lsb != 0) {
			for (i = 0; i < n4; i++) y[i] -= lsb;
		}
		if (!(cmd & 0x10)) {
			long x0 = x[n]; lsb = x[n + 1];
			long nx0 = (x0 + 0x20) & ~0x3f;
			long nx1 = ((lsb - x0 + 0x20) & ~0x3f) + nx0;
			x[n] = nx0;
			x[n + 1] = nx1;
			if (isT1 && n > 0) {
				long sh = (nx1 - lsb - x0 + nx0) >> 1;
				if (sh) {
					for (i = 0; i < n; i++) x[i] += sh;
				}
			}
		}
	}
	M(long, t, 0xd8) = FixMul16(M(long, t, 0xd8), M(long, t, 0x134));
	M(long, t, 0xf8) = FixMul16(M(long, t, 0xf8), M(long, t, 0x138));
	{
		long *px0, *py0, *px1, *py1, *px3, *py3;
		px0 = &x[n];
		*px0 <<= 10;
		py0 = &y[n];
		*py0 <<= 10;
		px1 = px0 + 1;
		*px1 <<= 10;
		py1 = py0 + 1;
		*py1 <<= 10;
		save68 = &x[n + 2];
		*save68 <<= 10;
		save64 = &y[n + 2];
		*save64 <<= 10;
		px3 = &x[n + 3];
		*px3 <<= 10;
		py3 = &y[n + 3];
		*py3 <<= 10;
		if (M(long, t, 0x1c) == 0) {
			isT1 = M(long, t, 8);
			long m11 = M(long, t, 0x14); syp = M(long, t, 0xc); sxp = M(long, t, 0x10);
			if (syp == 0 && sxp == 0) {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy);
				}
			} else {
				for (i = 0; i < n4; i++) {
					long xx = x[i], yy = y[i];
					x[i] = FixMul16(syp, yy) + FixMul16(isT1, xx);
					y[i] = FixMul16(m11, yy) + FixMul16(sxp, xx);
				}
			}
			{
				long d8 = M(long, t, 0xd8);
				M(long, t, 0xd8) = FixMul16(isT1, d8);
				M(long, t, 0xdc) = FixMul16(sxp, d8);
			}
			{
				long f8 = M(long, t, 0xf8);
				M(long, t, 0xf4) = FixMul16(syp, f8);
				M(long, t, 0xf8) = FixMul16(m11, f8);
			}
		}
		M(long, t, 0xd0) = *px1 - *px0;
		M(long, t, 0xd4) = *py1 - *py0;
		M(long, t, 0xec) = *save68 - *px3;
		M(long, t, 0xf0) = *save64 - *py3;
		*px0 >>= 10;
		*py0 >>= 10;
		*px1 >>= 10;
		*py1 >>= 10;
		*save68 >>= 10;
		*save64 >>= 10;
		*px3 >>= 10;
		*py3 >>= 10;
		M(long, t, 0x11c) = 0;
		M(long, t, 0x118) = 0;
		M(long, t, 0x114) = 0;
		M(long, t, 0x10c) = 0;
		M(long, t, 0x110) = 0;
		M(long, t, 0xe0) = 0;
		M(long, t, 0xe4) = 0;
		M(long, t, 0xfc) = 0;
		M(long, t, 0x100) = 0;
		M(unsigned char, g, 0x74) = 1;
		{
			long lim = 0xff;
			if (hint && isTT) {
				unsigned long w;
				if (M(long, t, 0x1c) != 0) {
					w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
					if ((w & 0xff) != 0xff) lim = w & 0xff;
					if (w & 0x2000) lim = 0;
				}
				w = M(unsigned long, M(void *, M(Font *, t, 0x180), 0x30), 0x7c);
				fa = (w >> 17) & 1;
				fb = (w >> 18) & 1;
				M(unsigned char, g, 0x74) = (w >> 16) & 1;
			}
			if (M(long, t, 0x124) > lim) M(unsigned char, g, 0x74) = 0;
		}
		if ((cmd & 2) && M(short, g, 0x38) > 0) {
			unsigned char f30, f1, f2;
			Obj *o = 0;
			unsigned short gi;
			int f34;
			if (M(unsigned char, t, 0x170) && (cmd & 1) && M(long, t, 0x168) <= 0x18) f30 = 1; else f30 = 0;
			if (M(long, g, 0xc) <= 0) {
				f1 = f2 = M(unsigned char, g, 0x74);
				gi = M(unsigned short, t, 0x108);
				if (grey == 0 && M(long, t, 0x1c) != 0 && f2 != 0 && gi < 0x800) {
					if (M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] & (1 << (gi & 7))) f2 = 0;
					if (M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] & (1 << (gi & 7))) f1 = 0;
				}
				f34 = 0;
				if (cmd & 0x100) f34 = 1;
				o = Scan_8aa8f0(M(tsiMemObject *, t, 4), M(unsigned short, g, 0x36), M(void *, g, 0x3c), M(void *, g, 0x40), x, y,
					M(long, g, 0x4c), grey, M(unsigned char, g, 0x34), f2, f1, fa, fb, M(long, t, 0x164));
				if (M(long, t, 0x28))
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, M(long, t, 0x24), M(long, t, 0x20), M(long, t, 0x48), M(long, t, 0x4c), f34);
				else
					Fin_8aab3e(o, f30, (unsigned char)cmd & ~0xdf, 0, 0, M(long, t, 0x48), M(long, t, 0x4c), f34);
				M(void *, t, 0x30) = M(void *, o, 0x20);
				M(long, t, 0x10c) = M(long, o, 4) - M(long, o, 0);
				M(long, t, 0x110) = M(long, o, 0xc) - M(long, o, 8);
				M(long, t, 0xe0) = M(long, o, 0x10);
				M(long, t, 0xe4) = M(long, o, 0x14);
				M(long, t, 0xfc) = M(long, o, 0x10);
				M(long, t, 0x100) = M(long, o, 0x14);
				M(long, t, 0x114) = M(long, o, 0x18);
				if (grey == 0 && M(long, t, 0x1c) != 0 && !(cmd & 0x20)) {
					if (M(long, o, 0x220c) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x10)[gi >> 3] |= 1 << (gi & 7);
					if (M(long, o, 0x2210) == 0 && gi < 0x800)
						M(unsigned char *, M(void *, t, 0x18), 0x14)[gi >> 3] |= 1 << (gi & 7);
				}
			}
			M(long, t, 0x100) -= *save68;
			M(long, t, 0xfc) -= *save64;
			if (M(long, g, 0xc) <= 0) {
				M(long, t, 0x118) = M(long, o, 0x1c);
				M(long, o, 0x1c) = 0;
				M(long, t, 0x11c) = 0;
			}
			if (*px0 != 0) M(long, t, 0xe4) -= *px0;
			if (*py0 != 0) M(long, t, 0xe0) -= *py0;
			M(long, t, 0xe4) &= ~0x3f;
			M(long, t, 0xe0) &= ~0x3f;
			DelObj_8ab42b(o);
		}
	}
	if (!(cmd & 4)) {
		Done_8a2c7d(M(Glyph *, t, 0x104));
		M(Glyph *, t, 0x104) = 0;
	}
}
#pragma code_seg()
