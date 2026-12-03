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
void Seek_InputStream(InputStream *in, long offset);
InputStream *New_InputStream3(tsiMemObject *mem, InputStream *in, long offset, long length, int useCache, int *errCode);
void Delete_InputStream(InputStream *in, int *errCode);
struct TableDir;
struct sfntClass;
void Delete_Tbl1(TableDir *t);
struct Tbl2 { tsiMemObject *mem; long a, b; short *p; short *q; };
void Delete_Tbl2(Tbl2 *t);
Tbl2 *New_Tbl2(tsiMemObject *mem, long a, long b);
void Rewind_InputStream(InputStream *in);
void Delete_T1Font(void *p);          // 8A18F7
void Delete_8A7AF6(void *p);
void Delete_8A7F84(void *p);
void Delete_8A7545(void *p);
void Delete_8A4792(void *p);
struct DirEntry { tsiMemObject *mem; long tag; long checkSum; long offset; unsigned long length; };
struct MemBox { tsiMemObject *mem; };
struct CmapTab { tsiMemObject *mem; short a; short n; long b; MemBox **tables; unsigned char *data; };
struct Hmtx { tsiMemObject *mem; unsigned short version; unsigned short numRanges; unsigned short *ranges; };
struct TtcHdr { tsiMemObject *mem; long version; long numFonts; long *offsets; };
struct Loca { tsiMemObject *mem; long *offs; long n; };
struct HeadTab { tsiMemObject *mem; long version, rev, csum, magic; unsigned short flags, upem; long cr0, cr1, mo0, mo1; short xMin, yMin, xMax, yMax, macStyle, lowestRec, dirHint, locaFmt, glyphFmt; };
struct HheaTab { tsiMemObject *mem; long version; unsigned short s[16]; };
struct MaxpTab { tsiMemObject *mem; long version; unsigned short s[15]; };
typedef void (*HmtxCB)(Tbl2 *tab, tsiMemObject *mem, unsigned short upem, void *ctx);
struct sfntClass {
	TableDir *dir;                  // +0
	void *f4; void *f8; void *fc; void *f10;
	void *cache14; void *cache18;   // +0x14, +0x18
	unsigned short unitsPerEm; short pad1e;
	void *t1;                       // +0x20
	void *o24; void *o28; void *o2c; void *o30; void *o34;
	TtcHdr *ttc;                    // +0x38
	HeadTab *head;                  // +0x3c
	MaxpTab *maxp;                  // +0x40
	Loca *loca;                     // +0x44
	Hmtx *gasp;                     // +0x48
	HheaTab *hhea, *vhea;           // +0x4c, +0x50
	Tbl2 *hmtx, *vmtx;              // +0x54, +0x58
	CmapTab *cmap;                  // +0x5c
	long pad60;
	long cffOff, cffLen;            // +0x64, +0x68
	long dsigOff, dsigLen;          // +0x6c, +0x70
	unsigned short platformID, specificID;   // +0x74
	short postA, postB; long postC; // +0x78
	short os2a, os2b;               // +0x80
	long f84, f88, f8c;
	long cbA;                       // +0x90
	HmtxCB cb;                      // +0x94
	long cbctx[4];                  // +0x98
	long fa8, fac, fb0;
	long padb4[2];
	InputStream *in;                // +0xBC
	long fc0;
	long fc4;
	tsiMemObject *mem;              // +0xC8
	long fcc;
	long numGlyphs;                 // +0xD0
	long numFonts;                  // +0xD4
};
DirEntry *FindTable(sfntClass *t, long tag);                 // 89C233
TableDir *New_Tbl1(tsiMemObject *mem, InputStream *in);          // 89B1F7 (really TableDir)
Loca *New_loca(tsiMemObject *mem, InputStream *in, short fmt, long length);  // 89B79A
void *New_8A7A36(tsiMemObject *mem, int flag, InputStream *in);
void *New_8A7B4C(tsiMemObject *mem, InputStream *in);
void *New_8A6CF5(tsiMemObject *mem, InputStream *in, sfntClass *t);
struct CbInfo { long a; HmtxCB cb; long ctx[4]; };
struct T1Info { char pad[0x214]; long v214; short v218, v21a; };
void tsi_DeleteMemhandler(tsiMemObject *t);
int SizeInStream(InputStream *in);                         // 89AB40
T1Info *New_T1Font(tsiMemObject *mem, InputStream *in, long size);   // 8A1834
void *New_8A3343(tsiMemObject *mem, unsigned short upem);
unsigned short sfnt_LookupShort(sfntClass *t, unsigned short idx);   // 89C848
unsigned short sfnt_CachedLookup(sfntClass *t, unsigned short key);  // 89C859
unsigned short Func_8A1267(void *t1, unsigned short ch);
#pragma code_seg(".text$0089B173")
static __declspec(noinline) Hmtx *New_Gasp(tsiMemObject *mem, InputStream *in)
{
	Hmtx *t = (Hmtx *)tsi_AllocMem(mem, 0xC);
	int i;
	t->mem = mem;
	t->version = ReadInt16(in);
	t->numRanges = ReadInt16(in);
	t->ranges = (unsigned short *)tsi_AllocMem(mem, t->numRanges * 4);
	for (i = 0; i < t->numRanges; i++) {
		t->ranges[i * 2] = ReadInt16(in);
		t->ranges[i * 2 + 1] = ReadInt16(in);
	}
	return t;
}
#pragma code_seg(".text$0089B2F9")
static __declspec(noinline) HheaTab *New_Hhea(tsiMemObject *mem, InputStream *in)
{
	HheaTab *t = (HheaTab *)tsi_AllocMem(mem, 0x28);
	t->mem = mem;
	t->version = ReadInt32(in);
	t->s[0] = ReadInt16(in);
	t->s[1] = ReadInt16(in);
	t->s[2] = ReadInt16(in);
	t->s[3] = ReadInt16(in);
	t->s[4] = ReadInt16(in);
	t->s[5] = ReadInt16(in);
	t->s[6] = ReadInt16(in);
	t->s[7] = ReadInt16(in);
	t->s[8] = ReadInt16(in);
	t->s[9] = ReadInt16(in);
	t->s[10] = ReadInt16(in);
	t->s[11] = ReadInt16(in);
	t->s[12] = ReadInt16(in);
	t->s[13] = ReadInt16(in);
	t->s[14] = ReadInt16(in);
	t->s[15] = ReadInt16(in);
	return t;
}
#pragma code_seg(".text$0089B41D")
static __declspec(noinline) Tbl2 *New_Hmtx(int numHM, tsiMemObject *mem, InputStream *in, int numGlyphs)
{
	int n = numHM, i;
	Tbl2 *t;
	short last;
	if (n > numGlyphs) n = numGlyphs;
	t = New_Tbl2(mem, numGlyphs, n);
	for (i = 0; i < n; i++) {
		t->q[i] = ReadInt16(in);
		t->p[i] = ReadInt16(in);
	}
	last = t->q[i - 1];
	for (; i < numGlyphs; i++) {
		t->q[i] = last;
		t->p[i] = ReadInt16(in);
	}
	return t;
}
#pragma code_seg(".text$0089B4C1")
static __declspec(noinline) TtcHdr *New_Ttc(tsiMemObject *mem, InputStream *in)
{
	TtcHdr *t = 0;
	int i;
	Rewind_InputStream(in);
	if (ReadInt32(in) == 0x74746366) {
		t = (TtcHdr *)tsi_AllocMem(mem, 0x10);
		t->mem = mem;
		t->version = ReadInt32(in);
		t->numFonts = ReadInt32(in);
		t->offsets = (long *)tsi_AllocMem(mem, t->numFonts * 4);
		for (i = 0; i < t->numFonts; i++)
			t->offsets[i] = ReadInt32(in);
	}
	Rewind_InputStream(in);
	return t;
}
#pragma code_seg(".text$0089B54A")
static __declspec(noinline) HeadTab *New_Head(tsiMemObject *mem, InputStream *in)
{
	HeadTab *t = (HeadTab *)tsi_AllocMem(mem, 0x3C);
	t->mem = mem;
	t->version = ReadInt32(in);
	t->rev = ReadInt32(in);
	t->csum = ReadInt32(in);
	t->magic = ReadInt32(in);
	t->flags = ReadInt16(in);
	t->upem = ReadInt16(in);
	t->cr0 = ReadInt32(in);
	t->cr1 = ReadInt32(in);
	t->mo0 = ReadInt32(in);
	t->mo1 = ReadInt32(in);
	t->xMin = ReadInt16(in);
	t->yMin = ReadInt16(in);
	t->xMax = ReadInt16(in);
	t->yMax = ReadInt16(in);
	t->macStyle = ReadInt16(in);
	t->lowestRec = ReadInt16(in);
	t->dirHint = ReadInt16(in);
	t->locaFmt = ReadInt16(in);
	t->glyphFmt = ReadInt16(in);
	if (!((t->version & 0x10000) && t->magic == 0x5F0F3CF5 && t->locaFmt <= 1)) {
		tsi_DeAllocMem(t->mem, t);
		t = 0;
	}
	return t;
}
#pragma code_seg(".text$0089B639")
static __declspec(noinline) MaxpTab *New_Maxp(tsiMemObject *mem, InputStream *in)
{
	MaxpTab *t = (MaxpTab *)tsi_AllocMem(mem, 0x24);
	t->mem = mem;
	t->version = ReadInt32(in);
	t->s[0] = ReadInt16(in);
	if (t->version == 0x10000) {
		t->s[1] = ReadInt16(in);
		t->s[2] = ReadInt16(in);
		t->s[3] = ReadInt16(in);
		t->s[4] = ReadInt16(in);
		t->s[5] = ReadInt16(in);
		t->s[6] = ReadInt16(in);
		t->s[7] = ReadInt16(in);
		t->s[8] = ReadInt16(in);
		t->s[9] = ReadInt16(in);
		t->s[10] = ReadInt16(in);
		t->s[11] = ReadInt16(in);
		t->s[12] = ReadInt16(in);
		t->s[13] = ReadInt16(in);
	} else {
		t->s[1] = 4;
		t->s[2] = 0;
		t->s[3] = 0;
		t->s[4] = 0;
		t->s[5] = 1;
		t->s[6] = 0;
		t->s[7] = 0;
		t->s[8] = 1;
		t->s[9] = 0;
		t->s[10] = 1;
		t->s[11] = 0;
		t->s[12] = 0;
		t->s[13] = 0;
	}
	if (t->s[8] < 1) t->s[8] = 1;
	if (t->s[1] == 0) t->s[1] = 4;
	if (t->s[10] == 0) t->s[10] = 1;
	if (t->s[5] == 0) t->s[5] = (t->s[6] != 0) + 1;
	if (t->version != 0x10000 && t->version != 0x5000) {
		tsi_DeAllocMem(t->mem, t);
		t = 0;
	}
	if (t->s[13] > 1) t->s[13] = 1;
	t->s[10] += 0x30;
	return t;
}
#pragma code_seg(".text$0089C808")
static __declspec(noinline) void Set_CbInfo(sfntClass *t, CbInfo *src)
{
	if (src) {
		t->cbA = src->a;
		t->cb = src->cb;
		for (int i = 0; i < 4; i++)
			t->cbctx[i] = src->ctx[i];
	} else {
		t->cbA = 0;
		t->cb = 0;
	}
}
#pragma code_seg()

// Anchor: keeps the matched statics referenced (their real callers sfnt_Reload/New_sfntClass are near misses).
template<int N> struct cF170SfntAnchor
{
	static __declspec(noinline) void Run(sfntClass *t, tsiMemObject *mem, InputStream *s, CbInfo *src)
	{
		t->ttc = New_Ttc(mem, s);
		t->head = New_Head(mem, s);
		t->hhea = New_Hhea(mem, s);
		t->vhea = New_Hhea(mem, s);
		t->maxp = New_Maxp(mem, s);
		t->hmtx = New_Hmtx(1, mem, s, 2);
		t->vmtx = New_Hmtx(3, mem, s, 4);
		t->gasp = New_Gasp(mem, s);
		Set_CbInfo(t, src);
	}
};
template struct cF170SfntAnchor<0>;
