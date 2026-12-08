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
struct BitSetD {
	tsiMemObject *mem;      // +0
	long f4, f8;            // +4, +8
	long size;              // +0xC
	unsigned short *start;  // +0x10
	unsigned short *mid;    // +0x14
};
struct SfntPart { char pad[0x30]; void *f30; };
struct T2KObj3 {
	char pad0[8];
	long m0, m4, m8, mc;         // +8
	char pad18[4];
	long identity;               // +0x1C
	char pad20[0x124 - 0x20];
	long xRes, yRes;             // +0x124
	char pad12c[0x168 - 0x12C];
	long lastX, lastY;           // +0x168
	unsigned char flag170;       // +0x170
	char pad171[0x180 - 0x171];
	SfntPart *sfnt;              // +0x180
};
void T2K_ApplyRes(void *p, long x, long y);   // 0x008A707C
void T2K_UpdateRes(T2KObj3 *t);   // 0x0089D9D9

// NM 0089D891 allocate a bit set (size in eax, mem in edi in the original): orig 75 B
#pragma code_seg(".text$0089D891")
BitSetD *New_BitSet(tsiMemObject *mem, long nbits)
{
	BitSetD *b = (BitSetD *)tsi_AllocMem(mem, 0x18);
	b->f8 = -1;
	b->f4 = -1;
	b->mem = mem;
	if (nbits > 0x800)
		nbits = 0x800;
	b->size = ((nbits + 7) >> 3) << 1;
	b->start = (unsigned short *)tsi_AllocMem(mem, b->size);
	b->mid = (unsigned short *)((char *)b->start + (b->size >> 1));
	return b;
}

// NM 0089D9D9 re-apply the resolution when it changed (object in esi in the original): orig 90 B
#pragma code_seg(".text$0089D9D9")
void T2K_UpdateRes(T2KObj3 *t)
{
	if (t->lastX != t->xRes || t->lastY != t->yRes) {
		if (t->sfnt->f30) {
			t->flag170 = 0;
			T2K_ApplyRes(t->sfnt->f30, t->xRes, t->yRes);
		}
		t->lastX = t->xRes;
		t->lastY = t->yRes;
	}
}

// NM 0089DAEC set the transform matrix (matrix in eax in the original): orig 95 B
#pragma code_seg(".text$0089DAEC")
void T2K_SetMatrix(T2KObj3 *t, long *m, int apply, long xRes, long yRes)
{
	t->m0 = m[0];
	t->m4 = m[1];
	t->m8 = m[2];
	t->mc = m[3];
	t->identity = t->m0 == 0x10000 && t->m4 == 0 && t->m8 == 0 && m[3] == 0x10000;
	t->xRes = xRes;
	t->yRes = yRes;
	if (apply)
		T2K_UpdateRes(t);
}
#pragma code_seg()
