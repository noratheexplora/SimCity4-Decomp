// flags: o1
// NM 0089F6B3 ParseInt: orig helper copy B, ours 64 B, 6 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089F83B T1Decrypt: orig 38 B, ours 38 B, 0 diff lines; MATCH
// NM 0089F861 T1ParseBack: orig 53 B, ours 53 B, 0 diff lines; MATCH
// NM 0089F896 T1IsHex: orig helper copy B, ours 31 B, 0 diff lines; MATCH
// NM 0089F8B5 T1Decode: orig 496 B, ours 510 B, 226 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FAA5 T1Find: orig helper copy B, ours 81 B, 56 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FAF7 T1Init: orig 99 B, ours 99 B, 16 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FB5A T1LookupEnc: orig 91 B, ours 90 B, 8 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FBB5 T1FindGlyphName: orig 157 B, ours 162 B, 48 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FC52 T1NthName: orig 89 B, ours 94 B, 44 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089FCAB T1FindCode: orig 35 B, ours 39 B, 14 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0B02 T1_GetGlyph: orig 388 B, ours 338 B, 188 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0CB3 T1GetIntArray: orig 125 B, ours 134 B, 78 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 0089F6F3 ParseFixed: orig helper copy B, ours 213 B, 68 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0D8A T1GetFixedArray: orig 123 B, ours 132 B, 73 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0E05 T1ReadMatrix: orig 270 B, ours 260 B, 152 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A0F8F T1ReadInfo: orig 728 B, ours 738 B, 264 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A1267 T1GlyphProc: orig 52 B, ours 54 B, 18 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A129B T1ReadSubrs: orig 241 B, ours 244 B, 122 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A138C T1NameMatch: orig 184 B, ours 215 B, 112 diff lines; whole function from 0x8A138C (22 byte head belongs to it); hash name-match callback
// NM 008A145A T1ReadCharStrings: orig 986 B, ours 999 B, 348 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008A1834 New_T1Font: orig 195 B, ours 200 B, 128 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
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
GlyphClass *T1_GetGlyph(T1Font *t, ushort idx, short *outA, short *outB, long work, long limit);
void *NewNameHash(tsiMemObject *mem, long n, void *cb, T1Font *t);   // 0x008A1F0E
void HashAdd(void *h, long idx, long code, const char *name);   // 0x008A20FB
int HashFind(void *h, long idx, long *out);   // 0x008A1FEA
int T1_GetInt(T1Font *t, const char *key, int dflt);   // 0x008A0C86
long T1_GetFixed(T1Font *t, const char *key, long dflt);   // 0x008A0D5D
int T1_GetBool(T1Font *t, const char *key, int dflt);   // 0x008A0D30
ushort T1_CharToGlyph(T1Font *t, ushort code);   // 0x008A0A72
void T1Interp(T1Font *t, uchar *code, int len, int zero, long a, long b);   // 0x0089FCCE (/GL in the original)
int T1NameMatch(T1Font *t, const char *name, ushort idx);


















#pragma code_seg(".text$008A1267")
ushort T1GlyphProc(T1Font *t, ushort idx)
{
	long a;
	long r = 0;
	GlyphClass *g = T1_GetGlyph(t, idx, (short *)&a, (short *)((char *)&t + 2), 0, -1);
	if (g) {
		r = a;
		DeleteGlyph(g);
	}
	return (ushort)r;
}




#pragma code_seg()
