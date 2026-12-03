// flags: o1
// T2K font scaler: t2kstrm.c (InputStream; names follow the public T2K source).
#include <setjmp.h>
#include <string.h>
#pragma intrinsic(memset)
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
void *tsi_AllocCache(tsiMemObject *t, unsigned long size, int which);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
void tsi_EmergencyShutDown(tsiMemObject *t);
long ReadInt32(InputStream *in);
short ReadInt16(InputStream *in);
long FixMul_8A1C52(long a, long b);
struct DirEntry { tsiMemObject *mem; long tag; long checkSum; long offset; long length; };
struct TableDir { tsiMemObject *mem; long version; unsigned short numTables; short a, b, c; DirEntry **entries; };
struct sfntLoca { tsiMemObject *mem; long *offsets; long n; short fmt; };
struct T1Obj2 { char pad[0x30]; short v30; };
struct MaxpTab { tsiMemObject *mem; long version; unsigned short numGlyphs; };
struct LocaTab { tsiMemObject *mem; long *offs; long n; };
struct HeadTab {
	tsiMemObject *mem; long a; long b; long c; long magic;
	short flags; unsigned short unitsPerEm;
};
struct sfntClass {
	TableDir *dir;                  // +0
	char pad04[0x18];
	unsigned short unitsPerEm;      // +0x1c
	short pad1e;
	T1Obj2 *t1;                     // +0x20
	char pad24[0x3c - 0x24];
	HeadTab *head;                  // +0x3c
	MaxpTab *maxp;                  // +0x40
	LocaTab *loca;                  // +0x44
	char pad48[0x74 - 0x48];
	unsigned short platformID;      // +0x74
	unsigned short specificID;      // +0x76
	char pad78[0x7c - 0x78];
	long f7c;
	short f80, f82;
	char pad84[0xc8 - 0x84];
	tsiMemObject *mem;              // +0xC8
	char padcc[4];
	long numGlyphs;                 // +0xD0
	long fd4;
};
struct T2K {
	unsigned long stamp1;           // +0
	tsiMemObject *mem;              // +4
	char pad08[0x10];
	long f18, pad1c, f20, f24;
	char pad28[8];
	long f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54;
	long f58, f5c;
	short f60, f62;
	char pad64[0x104 - 0x64];
	long f104;
	short f108;
	char pad10a[0x118 - 0x10a];
	long f118, f11c;
	char pad120[0x168 - 0x120];
	long f168, f16c;
	char pad170[0x180 - 0x170];
	sfntClass *font;                // +0x180
	long f184;
	unsigned long stamp2;           // +0x188
};
unsigned short T1_GetUnitsPerEm(void *t1, unsigned short x);   // 8A195E
#pragma code_seg(".text$0089B79A")
LocaTab *New_loca(tsiMemObject *mem, InputStream *in, short fmt, long length)
{
	LocaTab *t = (LocaTab *)tsi_AllocMem(mem, 0x10);
	long n, i;
	t->mem = mem;
	n = length >> (fmt + 1);
	*(short *)((char *)t + 0xC) = fmt;
	t->n = n;
	t->offs = (long *)tsi_AllocMem(mem, n * 4);
	if (in != 0) {
		if (fmt == 1) {
			for (i = 0; i < n; i++)
				t->offs[i] = ReadInt32(in);
		} else if (fmt == 0) {
			for (i = 0; i < n; i++)
				t->offs[i] = (unsigned short)ReadInt16(in) << 1;
		} else {
			tsi_Assert(mem, 0x2729);
		}
	}
	return t;
}
#pragma code_seg(".text$0089C1FF")
unsigned short sfnt_GetUnitsPerEm(sfntClass *t)
{
	if (t->unitsPerEm == 0) {
		unsigned short v = 0x800;
		if (t->t1 != 0)
			v = *(unsigned short *)((char *)t->t1 + 0x1E0);
		else if (t->head != 0)
			v = t->head->unitsPerEm;
		t->unitsPerEm = v;
	}
	return t->unitsPerEm;
}
#pragma code_seg(".text$0089C233")
DirEntry *FindTable(sfntClass *t, long tag)
{
	TableDir *d = t->dir;
	int i;
	int n = d->numTables;
	for (i = 0; i < n; i++) {
		if (d->entries[i]->tag == tag)
			return d->entries[i];
	}
	return 0;
}
#pragma code_seg(".text$0089C567")
int sfnt_GetNumGlyphs(sfntClass *t)
{
	if (t->t1)
		return t->t1->v30;
	int n = t->maxp->numGlyphs;
	if (t->loca && t->loca->n <= n)
		n = t->loca->n - 1;
	return n;
}
#pragma code_seg(".text$0089C7EC")
unsigned short sfnt_T1Func(sfntClass *t, unsigned short x)
{
	if (t->t1 != 0)
		return T1_GetUnitsPerEm(t->t1, x);
	return 0;
}
#pragma code_seg(".text$0089C848")
unsigned short sfnt_LookupShort(sfntClass *t, unsigned short idx)
{
	return ((unsigned short *)*(void **)((char *)t + 0x10))[idx];
}
#pragma code_seg(".text$0089D8DC")
T2K *New_T2K(tsiMemObject *mem, sfntClass *font, int *errCode)
{
	T2K *t;
	if (mem == 0) {
		*errCode = 0x2710;
		return 0;
	}
	*errCode = setjmp(mem->env);
	if (*errCode == 0) {
		t = (T2K *)tsi_AllocMem(mem, 0x18C);
		t->mem = mem;
		t->stamp1 = 0x5A1234A5;
		t->font = font;
		t->f58 = font->fd4;
		t->f168 = t->f16c = -1;
		t->stamp2 = 0xA5FEDC5A;
		t->f104 = 0;
		t->f108 = 0;
		t->f184 = 0;
		t->f118 = 0;
		t->f11c = 0;
		t->f30 = 0;
		t->f34 = 0;
		t->f50 = 0;
		t->f54 = 0;
		t->f20 = 0;
		t->f24 = 0;
		t->f38 = 0;
		t->f3c = 0;
		t->f40 = 0;
		t->f44 = 0;
		t->f48 = 0;
		t->f4c = 0;
		t->f5c = font->f7c;
		t->f60 = font->f80;
		t->f62 = font->f82;
		font->platformID = 0xFFFF;
		t->font->specificID = 0xFFFF;
		t->f18 = 0;
		return t;
	}
	tsi_EmergencyShutDown(mem);
	return 0;
}
#pragma code_seg()
