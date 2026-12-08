// flags: o1
// T2K font scaler near misses (names inferred from the public T2K source).
#include <setjmp.h>
#include <string.h>
typedef unsigned long uint32;
struct tsiMemObject {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream {
	unsigned char *privateBase;     // +0
	ReadDataProc ReadToRamFunc;     // +4
	void *nonRamID;                 // +8
	unsigned char byteBuf;          // +0xC
	unsigned char cache[512];       // +0xD
	unsigned char pad20D[3];
	unsigned long cacheRemaining;   // +0x210
	unsigned long cacheCount;       // +0x214
	unsigned long cachePos;         // +0x218
	unsigned long pos;              // +0x21C
	unsigned long maxPos;           // +0x220
	unsigned long baseAddr;         // +0x224
	unsigned char flag;             // +0x228
	tsiMemObject *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert(tsiMemObject *t, int err);
void *tsi_AllocMem(tsiMemObject *t, size_t size);
int PRIVATE_Refill(InputStream *in);
long ReadInt32(InputStream *in);
short ReadInt16(InputStream *in);
long Tell_InputStream(InputStream *in);
void Seek_InputStream(InputStream *in, long offset);

__forceinline int RUB(InputStream *in)
{
	int v;
	if (in->privateBase) {
		if (in->ReadToRamFunc) {
			if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill(in);
			v = in->privateBase[in->pos++ - in->cachePos];
		} else
			v = in->privateBase[in->pos++];
	} else {
		if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, in->pos++, 1) < 0) { tsi_Assert(in->mem, 0x2728); v = 0; }
		else v = in->byteBuf;
	}
	return v;
}
#define ReadUnsignedByteMacro(in, dst) dst = RUB(in)
void tsi_EmergencyShutDown(tsiMemObject *t);   // 0x0089A632
long FixMul16(long a, long b);   // 0x008A1C52
long FixDiv16(long a, long b);   // 0x008A1D6C
struct ScaleRec {
	short a;        // +0
	short shift;    // +2
	long b;         // +4
	long half;      // +8
	long fix;       // +0xC
	short flag;     // +0x10
};
struct T1Rec2 { char pad[0x204]; long m204, m208, m20c, m210; char pad214[0xc]; long f220; };
struct sfntClass2 { char pad[0x20]; T1Rec2 *t1; char pad24[0x1c]; long numGlyphsT1; };
struct sfntHolder { char pad[0xd0]; long numGlyphs; };
struct T2KObj { char pad0[4]; tsiMemObject *mem; char pad8[0x178]; sfntClass2 *sfnt; };   // sfnt at +0x180
unsigned short sfnt_CharToGlyph(sfntClass2 *t, unsigned short ch);   // 0x0089D5D9

// NM 0089DA33 scale an array of shorts by a ScaleRec (record in eax in the original): orig 185 B
#pragma code_seg(".text$0089DA33")
void ScaleShortArray(ScaleRec *r, short *src, long *dst, int n)
{
	int i = 0;
	short a = r->a;
	long half = r->half;
	switch (r->flag) {
	case 0: {
		short shift = r->shift;
		for (; i < n; i++)
			dst[i] = (src[i] * a + half) >> shift;
		break;
	}
	case 1: {
		long b = r->b;
		for (; i < n; i++) {
			long v = src[i] * a;
			if (v >= 0)
				dst[i] = (v + half) / b;
			else
				dst[i] = -((half - v) / b);
		}
		break;
	}
	case 2: {
		long fix = r->fix;
		for (; i < n; i++)
			dst[i] = FixMul16(fix, src[i]);
		break;
	}
	}
}

// NM 0089DBEB transform four values through the Type 1 matrix (vector in esi, font in edi): orig 175 B
#pragma code_seg(".text$0089DBEB")
void TransformRect(long *v, sfntClass2 *t)
{
	T1Rec2 *m = t->t1;
	if (m) {
		v[0] = FixMul16(v[2], m->m208) + FixMul16(v[0], m->m204);
		v[2] = FixMul16(v[2], m->m210) + FixMul16(v[0], m->m20c);
		v[1] = FixMul16(v[3], m->m208) + FixMul16(v[1], m->m204);
		v[3] = FixMul16(v[3], m->m210) + FixMul16(v[1], m->m20c);
	}
}

// NM 0089F538 does the font have this character (names inferred): orig 139 B
#pragma code_seg(".text$0089F538")
int T2K_HasChar(T2KObj *t, unsigned short ch, unsigned long flags, int *errCode)
{
	int r = 1;
	*errCode = 0;
	if (flags & 8) {
		if (ch < ((sfntHolder *)t->sfnt)->numGlyphs)
			return 1;
		return 1;
	} else {
		int err = setjmp(t->mem->env);
		*errCode = err;
		if (err == 0) {
			if (sfnt_CharToGlyph(t->sfnt, ch) != 0)
				return 1;
			if (t->sfnt->t1)
				return t->sfnt->t1->f220;
			return 0;
		}
		tsi_EmergencyShutDown(t->mem);
		return r;
	}
}

// NM 0089F6B3 parse a decimal integer (string in ecx in the original): orig 64 B
#pragma code_seg(".text$0089F6B3")
int ParseInt(const unsigned char *s)
{
	unsigned short v = 0;
	unsigned char c = *s;
	while (!(c >= 0x30 && c <= 0x39) && c != 0x2D) {
		s++;
		c = *s;
	}
	if (c == 0x2D)
		s++;
	while (*s >= 0x30 && *s <= 0x39) {
		v = v * 10 + *s - 0x30;
		s++;
	}
	return c == 0x2D ? -(short)v : (short)v;
}

// NM 0089F6F3 parse a decimal number with exponent into 16.16 fixed point: orig 211 B
#pragma code_seg(".text$0089F6F3")
long ParseFixed(const unsigned char *s, int expAdj)
{
	unsigned long v = 0;
	unsigned char c = *s;
	long result;
	unsigned char first;
	while (!(c >= 0x30 && c <= 0x39) && c != 0x2D && c != 0x2E) {
		s++;
		c = *s;
	}
	first = c;
	if (c == 0x2D)
		s++;
	while (*s >= 0x30 && *s <= 0x39) {
		v = v * 10 + *s - 0x30;
		s++;
	}
	result = v << 16;
	if (*s == 0x2E) {
		long scale = 1;
		long frac = 0;
		int e;
		s++;
		while (*s >= 0x30 && *s <= 0x39) {
			if (scale < 100000000) {
				scale *= 10;
				frac = frac * 10 + *s - 0x30;
			}
			s++;
		}
		if (*s == 0x45 || *s == 0x65)
			e = ParseInt(s + 1);
		else
			e = 0;
		e += expAdj;
		if (e > 0) {
			while (e--)
				frac *= 10;
		} else if (e < 0) {
			e = -e;
			while (e--)
				scale *= 10;
		}
		result += FixDiv16(frac, scale);
	}
	return first == 0x2D ? -result : result;
}
#pragma code_seg()
