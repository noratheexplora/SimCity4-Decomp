// flags: o1
// T2K bitmap-strike (sbit) loader, names inferred from the public T2K source.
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
struct BFont
{
	tsiMemObject *mem;   // +0
	int v4;              // +4
	int v8;              // +8
	int i0c;             // +0xc
	int i10;             // +0x10
	unsigned short w14, w16, w18;
	char pad1a[6];
	unsigned short w20;  // +0x20
	char pad22[0x38 - 0x22];
	int i38;             // +0x38
	int i3c;             // +0x3c
	char pad40[4];
	int kind;            // +0x44
	int count;           // +0x48
	GlyphRec **list;     // +0x4c
};
#pragma code_seg(".text$008A75E6")
static GlyphRec *ReadGlyphRec(tsiMemObject *mem, int off, InputStream *in)
{
	int i;
	GlyphRec *r = (GlyphRec *)tsi_AllocMem(mem, 0x38);
	r->mem = mem;
	r->v4 = ReadInt32(in);
	r->v8 = ReadInt32(in);
	r->count = ReadInt32(in);
	r->v10 = ReadInt32(in);
	for (i = 0; i < 12; i++)
		ReadUnsignedByteMacro(in, r->b14[i]);
	for (i = 0; i < 12; i++)
		ReadUnsignedByteMacro(in, r->b20[i]);
	r->w2c = ReadInt16(in);
	r->w2e = ReadInt16(in);
	ReadUnsignedByteMacro(in, r->w);
	ReadUnsignedByteMacro(in, r->h);
	ReadUnsignedByteMacro(in, r->b32);
	ReadUnsignedByteMacro(in, r->b33);
	r->ents = (unsigned short *)tsi_AllocMem(mem, r->count * 8);
	{
		long save = Tell_InputStream(in);
		Seek_InputStream(in, r->v4 + off);
		for (i = 0; i < r->count; i++) {
			r->ents[i * 4] = ReadInt16(in);
			r->ents[i * 4 + 1] = ReadInt16(in);
			*(long *)&r->ents[i * 4 + 2] = ReadInt32(in);
		}
		Seek_InputStream(in, save);
	}
	return r;
}
#pragma code_seg(".text$008A7A36")
BFont *ReadBFont(tsiMemObject *s, int a, InputStream *in)
{
	BFont *f = 0;
	int pos = Tell_InputStream(in);
	int kind = ReadInt32(in);
	if (kind >= 0x20000 && kind < 0x30000) {
		f = (BFont *)tsi_AllocMem(s, 0x50);
		f->v4 = pos;
		f->mem = s;
		f->v8 = a;
		f->kind = kind;
		f->count = ReadInt32(in);
		f->list = (GlyphRec **)tsi_AllocMem(s, f->count * 4);
		for (int i = 0; i < f->count; i++)
			f->list[i] = ReadGlyphRec(s, f->v4, in);
		f->i0c = 0;
		f->i10 = 0;
		f->w20 = 0;
		f->w14 = 0;
		f->w16 = 0;
		f->w18 = 0;
		f->i3c = 0;
		f->i38 = 0;
	}
	return f;
}
#pragma code_seg(".text$008A7B4C")
struct TabRec {
	tsiMemObject *mem;      // +0
	int v4;
	int kind;               // +8
	int count;              // +0xc
	unsigned char *ents;    // +0x10
};
TabRec *New_TabRec(tsiMemObject *mem, InputStream *in)
{
	TabRec *t = 0;
	int kind = ReadInt32(in);
	if (kind >= 0x20000 && kind < 0x30000) {
		int i, j;
		t = (TabRec *)tsi_AllocMem(mem, 0x14);
		t->mem = mem;
		t->kind = kind;
		t->count = ReadInt32(in);
		t->ents = (unsigned char *)tsi_AllocMem(mem, t->count * 0x1c);
		for (i = 0; i < t->count; i++) {
			for (j = 0; j < 12; j++)
				ReadUnsignedByteMacro(in, t->ents[i * 0x1c + j]);
			for (j = 0; j < 12; j++)
				ReadUnsignedByteMacro(in, t->ents[i * 0x1c + 0xc + j]);
			ReadUnsignedByteMacro(in, t->ents[i * 0x1c + 0x18]);
			ReadUnsignedByteMacro(in, t->ents[i * 0x1c + 0x19]);
			ReadUnsignedByteMacro(in, t->ents[i * 0x1c + 0x1a]);
			ReadUnsignedByteMacro(in, t->ents[i * 0x1c + 0x1b]);
		}
	}
	return t;
}
#pragma code_seg()

