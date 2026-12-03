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
struct ScaleRec {
	short a;        // +0
	short shift;    // +2
	long b;         // +4
	long half;      // +8
	long fix;       // +0xC
	short flag;     // +0x10
};
long FixDiv_8A1D6C(long a, long b);
struct Rec14 { tsiMemObject *mem; long v0, v1, v2, v3; };
struct Tbl1 {
	tsiMemObject *mem; long version; unsigned short n; short a, b, c; Rec14 **recs;
};
struct Tbl2 {
	tsiMemObject *mem; long a, b; short *p; short *q;
};
#pragma code_seg(".text$0089B1F7")
Tbl1 *New_Tbl1(tsiMemObject *mem, InputStream *in)
{
	int i;
	Tbl1 *t = (Tbl1 *)tsi_AllocMem(mem, 0x14);
	t->mem = mem;
	t->version = ReadInt32(in);
	t->n = ReadInt16(in);
	t->a = ReadInt16(in);
	t->b = ReadInt16(in);
	t->c = ReadInt16(in);
	t->recs = (Rec14 **)tsi_AllocMem(mem, t->n * 4);
	for (i = 0; i < t->n; i++) {
		Rec14 *r = (Rec14 *)tsi_AllocMem(mem, 0x14);
		r->mem = mem;
		r->v0 = ReadInt32(in);
		r->v1 = ReadInt32(in);
		r->v2 = ReadInt32(in);
		r->v3 = ReadInt32(in);
		t->recs[i] = r;
	}
	return t;
}
#pragma code_seg(".text$0089B2B6")
void Delete_Tbl1(Tbl1 *t)
{
	if (t != 0) {
		for (int i = 0; i < t->n; i++) {
			Rec14 *r = t->recs[i];
			tsi_DeAllocMem(r->mem, r);
		}
		tsi_DeAllocMem(t->mem, t->recs);
		tsi_DeAllocMem(t->mem, t);
	}
}
#pragma code_seg(".text$0089B3B9")
Tbl2 *New_Tbl2(tsiMemObject *mem, long a, long b)
{
	Tbl2 *t = (Tbl2 *)tsi_AllocMem(mem, 0x14);
	t->mem = mem;
	t->a = a;
	t->b = b;
	if (b <= 0) tsi_Assert(mem, 0x2729);
	if (a <= 0) tsi_Assert(mem, 0x2729);
	t->p = (short *)tsi_AllocMem(mem, a * 2);
	t->q = (short *)tsi_AllocMem(mem, a * 2);
	return t;
}
#pragma code_seg(".text$0089B497")
void Delete_Tbl2(Tbl2 *t)
{
	if (t != 0) {
		tsi_DeAllocMem(t->mem, t->p);
		tsi_DeAllocMem(t->mem, t->q);
		tsi_DeAllocMem(t->mem, t);
	}
}
#pragma code_seg()
