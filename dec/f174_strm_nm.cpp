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
void tsi_DeleteMemhandler(tsiMemObject *t);
void PRIVATE_FillCache(InputStream *in, long size);
int PRIVATE_Refill(InputStream *in);

long Tell_InputStream(InputStream *in);
void Seek_InputStream(InputStream *in, long offset);
int PRIVATE_Refill(InputStream *in);
extern "C" int FixDiv16(int a, int b);
extern "C" void *AllocZ_89a822(tsiMemObject *t, size_t size, int flag);

__forceinline unsigned char RUB(InputStream *in)
{
	unsigned char v;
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

#pragma code_seg(".text$0089AA77")
void ReadSegment(InputStream *in, unsigned char *dest, long numBytes)
{
	unsigned long pos;
	if (numBytes > 0) {
		pos = in->pos;
		if (pos + numBytes > in->maxPos) {
			long k = in->maxPos - pos;
			if (k < 0) tsi_Assert(in->mem, 0x2729);
			if (k < numBytes) memset(dest + k, 0, numBytes - k);
			numBytes = k;
		}
		if (in->ReadToRamFunc) {
			if (in->ReadToRamFunc(in->nonRamID, dest, pos, numBytes) < 0)
				tsi_Assert(in->mem, 0x2728);
		} else
			memcpy(dest, in->privateBase + pos, numBytes);
		pos += numBytes;
		if (pos > in->maxPos) tsi_Assert(in->mem, 0x2729);
		in->pos = pos;
	}
}
struct FixRec { short a, n; int b, half, q; short mode; };
#pragma code_seg(".text$0089AF4E")
void MakeFixRec(int a, int b, FixRec *s)
{
	int half;
	a <<= 6;
	while (!((a | b) & 1)) {
		b >>= 1;
		a >>= 1;
	}
	half = b >> 1;
	s->mode = 2;
	s->q = FixDiv16(a, b);
	if (a > -0x8000 && a < 0x8000) {
		short n = 0;
		s->a = a;
		if (!(b & 1)) { do n++; while (!((b >> n) & 1)); }
		s->n = n; s->mode = (b >> n) != 1; s->b = b; s->half = half;
	}
}
#pragma code_seg()
