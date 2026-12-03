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
long Size_InputStream(InputStream *in);   // 0x0089AB40
struct T1Rec { char pad[0x214]; long f214; short f218; short f21a; };
struct sfntClass;
typedef void (*GlyphProcA)(void *a);
struct sfntClass {
	void *f00;                      // +0
	void *f04;                      // +4  glyph callback
	void *f08;                      // +8
	void *f0c;                      // +0xC
	void *f10;                      // +0x10
	long f14, f18;                  // +0x14, +0x18
	short f1c, pad1e;               // +0x1C
	T1Rec *t1;                      // +0x20
	long f24, f28;                  // +0x24
	long pad2c;
	long f30;                       // +0x30
	void *t1work;                   // +0x34
	long f38;                       // +0x38
	void *f3c;                      // +0x3C
	long f40, f44, f48, f4c, f50;   // +0x40
	void *f54;                      // +0x54
	long f58, f5c, f60;             // +0x58
	long f64, f68, f6c, f70;        // +0x64
	long pad74;
	long pad78;
	long f7c;                       // +0x7C
	short f80, f82;                 // +0x80
	long f84, f88, f8c;             // +0x84
	long pad90;
	void (*f94)(void *, void *, void *, void *);   // +0x94
	long f98[4];                    // +0x98
	long fa8, fac, fb0;             // +0xA8
	long padb4[3];
	InputStream *in;                // +0xBC
	void *fc0;                      // +0xC0
	long fc4;                       // +0xC4
	tsiMemObject *mem;              // +0xC8
	long fcc;                       // +0xCC
	long numGlyphs;                 // +0xD0
	long fd4;                       // +0xD4
};
void sfnt_InitDefaults(sfntClass *t);   // 0x0089C808 (register argument in the original)
int sfnt_ReadTables(sfntClass *t, InputStream *in, long arg);   // 0x0089CF9E
T1Rec *New_T1Font(tsiMemObject *mem, InputStream *in, long size);   // 0x008A1834
void *sfnt_T1Name(sfntClass *t);   // 0x0089C1FF
void *New_T1Cache(tsiMemObject *mem, void *p);   // 0x008A3343
long sfnt_CountGlyphs(sfntClass *t);   // 0x0089C567
void T1GlyphProc(void *);   // 0x008A1267
void sfntGlyphProcA(void *);   // 0x0089C848
void sfntGlyphProcB(void *);   // 0x0089C859

void sfnt_LoadCmap(sfntClass *t);   // 0x0089D56A

// MATCH 0089D610 is the glyph a digit (names inferred): orig 82 B
#pragma code_seg(".text$0089D610")
int sfnt_IsDigitGlyph(sfntClass *t, unsigned short glyph)
{
	if (t->t1) {
		unsigned short c = (*(unsigned short **)((char *)t->t1 + 0x34))[glyph];
		return c >= 0x30 && c <= 0x39;
	}
	sfnt_LoadCmap(t);
	if (t->f5c) {
		int i = 0;
		unsigned short *d = (unsigned short *)(t->f5c + 0x22);
		for (; i < 10; i++, d++) {
			if (*d == glyph)
				return 1;
		}
	}
	return 0;
}
#pragma code_seg()
