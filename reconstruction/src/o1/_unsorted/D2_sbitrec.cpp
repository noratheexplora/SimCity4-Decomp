// flags: o1
// T2K embedded-bitmap (sbit) loader and scaler (names inferred from the public T2K source).
// MATCH 008A7FA4 ReadRec8 (stream in esi): orig 1185 B, ours ? B, ? diff lines; ?
// MATCH 008A8445 ReadRec5 (stream in esi, record in ebx): orig 755 B
#include <string.h>
typedef unsigned char uchar;
typedef unsigned short ushort;
struct tsiMemObject;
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
void tsi_Assert(tsiMemObject *t, int err);   // 0x0089A578
void *tsi_AllocMem(tsiMemObject *t, long size);   // 0x0089A670
void tsi_FreeMem(tsiMemObject *t, void *p);   // 0x0089A7C6
int PRIVATE_Refill(InputStream *in);   // 0x0089A92B
long ReadInt32(InputStream *in);   // 0x0089A965
short ReadInt16(InputStream *in);   // 0x0089A9FA
long Tell_InputStream(InputStream *in);   // 0x0089ADFB
void Seek_InputStream(InputStream *in, long offset);   // 0x0089ADD0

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

struct GlyphRec {
	tsiMemObject *mem;      // +0
	long v4;                // +4
	long v8;                // +8
	long count;             // +0xc
	long v10;               // +0x10
	unsigned char b14[12];  // +0x14
	unsigned char b20[12];  // +0x20
	short w2c, w2e;         // +0x2c
	unsigned char w, h, b32, b33;  // +0x30
	unsigned short *ents;   // +0x34
};
struct BFont {
	tsiMemObject *mem;   // +0
	int v4;              // +4
	int v8;              // +8
	char pad0c[0x48 - 0xc];
	int count;           // +0x48
	GlyphRec **list;     // +0x4c
};
struct TabRec {
	tsiMemObject *mem;      // +0
	int v4;
	int kind;               // +8
	int count;              // +0xc
	unsigned char *ents;    // +0x10
};
// the Out record filled by FindSbit and used by the loaders (size 0x3c)
struct SbitOut {
	long off;               // +0
	long end;               // +4
	ushort code;            // +8
	ushort a, b, c, d;      // +0xa..+0x10
	uchar b12, b13;         // +0x12
	ushort fmt;             // +0x14
	short r16, r18, r1a, r1c, r1e, r20, r22, r24;   // metrics, +0x16..
	long f28;               // +0x28
	long rowBytes;          // +0x2c
	uchar *bits;            // +0x30
	long size;              // +0x34
};
struct SbitCtx { tsiMemObject *mem; };

#pragma code_seg(".text$008A7FA4")
static void ReadRec8(InputStream *in, short *out)
{
	out[0] = (ushort)(uchar)RUB(in);
	out[1] = (ushort)(uchar)RUB(in);
	out[2] = (short)(signed char)RUB(in);
	out[3] = (short)(signed char)RUB(in);
	out[4] = (ushort)(uchar)RUB(in);
	out[5] = (short)(signed char)RUB(in);
	out[6] = (short)(signed char)RUB(in);
	out[7] = (ushort)(uchar)RUB(in);
}

#pragma code_seg(".text$008A8445")
static void ReadRec5(InputStream *in, short *out)
{
	out[0] = (ushort)(uchar)RUB(in);
	out[1] = (ushort)(uchar)RUB(in);
	out[2] = (short)(signed char)RUB(in);
	out[3] = (short)(signed char)RUB(in);
	{
		ushort v = (ushort)(uchar)RUB(in);
		out[5] = out[2];
		out[4] = v;
		out[6] = out[3];
		out[7] = v;
	}
}


// Anchor: keeps the file-static register-argument helpers referenced (their real callers FindSbit/LoadSbit are
// near misses in d2_sbit_nm.cpp; merge these two into that file when it is finished).
template<int N> struct cD2SbitAnchor
{
	static __declspec(noinline) void Run(InputStream *in, short *out)
	{
		ReadRec8(in, out);
		ReadRec5(in, out);
	}
};
template struct cD2SbitAnchor<0>;
