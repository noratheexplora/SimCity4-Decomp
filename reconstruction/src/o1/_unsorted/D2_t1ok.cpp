// flags: o1
// MATCH 0089F83B T1Decrypt, 0089F861 T1ParseBack and 0089F896 T1IsHex (statics with register args; their callers are T1Decode and others in d2_t1a_nm.cpp)
// T2K Type 1 font parser (t1.c, names inferred from the public T2K source). Statics take register
// arguments in the original, so they sit in this file with their callers.
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
struct InputStream { uchar *privateBase; int (*ReadToRamFunc)(void *, uchar *, unsigned long, unsigned long); char pad[0x230]; uchar f238; };
struct GlyphClass { char pad[0x24]; long *f24; long f28; long f2c; char pad30[4]; short f34; short numPts; char pad3a[10]; short *y; short *x; };
struct T1Font {
	tsiMemObject *mem;      // 0
	long f4;
	uchar *buf;             // +8
	long end;               // +0xc
	long off;               // +0x10
	long end2;              // +0x14
	long f18, f1c, f20;
	char pad24[4];
	short lenIV;            // +0x28
	char pad2a[2];
	uchar *f2c;             // +0x2c
	short numGlyphs;        // +0x30
	char pad32[2];
	ushort *codes;          // +0x34
	ushort *codes2;         // +0x38
	uchar **charStr;        // +0x3c
	short numSubrs;         // +0x40
	char pad42[2];
	uchar **subrs;          // +0x44
	short f48;              // +0x48
	char pad4a[0xcc - 0x4a];
	long fcc, fd0;
	long arrD4[16];         // +0xd4
	long arr114[14];        // +0x114
	long f14c, f150, f154, f158;
	long arr15c[12];        // +0x15c
	long f18c;
	long arr190[12];        // +0x190
	long f1c0, f1c4, f1c8;
	GlyphClass *glyph;      // +0x1cc
	char pad1d0[8];
	long f1d8, f1dc, f1e0, f1e4, f1e8, f1ec, f1f0, f1f4, f1f8, f1fc, f200;
	long m204, m208, m20c, m210;
	long f214;
	short f218, f21a;
	struct HashObj { char pad[0x24]; long *f24; long f28; long f2c; } *hash;   // +0x21c
	long f220;
};
struct EncEntry { ushort code, a, b; char pad[6]; const char *name; };
extern EncEntry g_encTable[0x120];   // 0x00AC56F8

void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
void *tsi_ReAllocMem(tsiMemObject *t, void *p, long size);   // 0x0089A714
void tsi_Assert(tsiMemObject *t, int code);   // 0x0089A578
uchar *ReadAllBytes(InputStream *in);   // 0x0089AB51
GlyphClass *NewEmptyGlyph(tsiMemObject *mem, long a, long b, long c, long d);   // 0x008A2E14
void GlyphPostA(GlyphClass *g);   // 0x008A2806
void GlyphPostB();   // 0x0089F5C3
void DeleteGlyph(GlyphClass *g);   // 0x008A2C7D
void *NewNameHash(tsiMemObject *mem, long n, void *cb, T1Font *t);   // 0x008A1F0E
void HashAdd(void *h, long idx, long code, const char *name);   // 0x008A20FB
int HashFind(void *h, long idx, long *out);   // 0x008A1FEA
int T1_GetInt(T1Font *t, const char *key, int dflt);   // 0x008A0C86
long T1_GetFixed(T1Font *t, const char *key, long dflt);   // 0x008A0D5D
int T1_GetBool(T1Font *t, const char *key, int dflt);   // 0x008A0D30
ushort T1_CharToGlyph(T1Font *t, ushort code);   // 0x008A0A72
void T1Interp(T1Font *t, uchar *code, int len, int zero, long a, long b);   // 0x0089FCCE (/GL in the original)
int T1NameMatch(T1Font *t, const char *name, ushort idx);

#pragma code_seg(".text$0089F83B")
static uchar T1Decrypt(ushort *r, uchar c)
{
	uchar p = c ^ (*r >> 8);
	*r = (ushort)((c + *r) * 52845 + 22719);
	return p;
}

#pragma code_seg(".text$0089F861")
static short T1ParseBack(const uchar *p)
{
	short n = 0;
	p++;
	while (*p == 0x20)
		p--;
	while (*p >= 0x30 && *p <= 0x39)
		p--;
	p++;
	while (*p >= 0x30) {
		if (*p > 0x39)
			break;
		n = n * 10 + *p - 0x30;
		p++;
	}
	return n;
}

#pragma code_seg(".text$0089F896")
static int T1IsHex(uchar c)
{
	if (c >= 0x30 && c <= 0x39) return 1;
	if (c >= 0x41 && c <= 0x46) return 1;
	if (c >= 0x61 && c <= 0x66) return 1;
	return 0;
}

#pragma code_seg()
template<int N> struct cD2T1Anchor
{
	static __declspec(noinline) int Run(unsigned short *r, unsigned char c, const unsigned char *p)
	{
		return T1Decrypt(r, c) + T1IsHex(c) + T1ParseBack(p);
	}
};
template struct cD2T1Anchor<0>;
