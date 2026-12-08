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
#include <stdlib.h>
#pragma intrinsic(memset)
void PRIVATE_FillCache(InputStream *in, long size);   // 0x0089A8C5
long FixDiv_8A1D6C(long a, long b);   // 0x008A1D6C
struct ScaleRec {
	short a;        // +0
	short shift;    // +2
	long b;         // +4
	long half;      // +8
	long fix;       // +0xC
	short flag;     // +0x10
};

// NM 0089A594 tsi_NewMemhandler (names follow the public T2K source): orig 158 B
#pragma code_seg(".text$0089A594")
tsiMemObject *tsi_NewMemhandler(int *errCode)
{
	long i;
	tsiMemObject *t;
	*errCode = 0;
	t = (tsiMemObject *)malloc(sizeof(tsiMemObject));
	if (t != 0) {
		t->stamp1 = 0xAB1500FF;
		t->stamp2 = 0xAA005501;
		t->stamp3 = 0xA5A55A5A;
		t->numPointers = 0;
		t->maxPointers = 501;
		t->nextSlot = 0;
		t->base = (void **)malloc(t->maxPointers * sizeof(void *));
		if (t->base != 0) {
			for (i = 0; i < t->maxPointers; i++)
				t->base[i] = 0;
		} else {
			free(t);
			t = 0;
			*errCode = 0x2718;
		}
	} else {
		*errCode = 0x2718;
	}
	if (t != 0) {
		for (i = 0; i < 7; i++) {
			t->cache[i] = 0;
			t->cacheSize[i] = 0;
			t->cacheInUse[i] = 1;
		}
	}
	return t;
}

// NM 0089A92B PRIVATE_Refill: orig 58 B
#pragma code_seg(".text$0089A92B")
int PRIVATE_Refill(InputStream *in)
{
	long left = in->maxPos - in->pos;
	long n = left;
	if (n > 8)
		n = 8;
	if ((long)in->cacheRemaining > n)
		n = in->cacheRemaining;
	if (n > left)
		n = left;
	PRIVATE_FillCache(in, n);
	return 0;
}

// NM 0089AA77 ReadSegment: orig 201 B
#pragma code_seg(".text$0089AA77")
void ReadSegment(InputStream *in, unsigned char *dst, long numBytes)
{
	long n = numBytes;
	if (n > 0) {
		unsigned long pos = in->pos;
		if (pos + n > in->maxPos) {
			numBytes = in->maxPos - pos;
			if (numBytes < 0)
				tsi_Assert(in->mem, 0x2729);
			if (numBytes < n)
				memset(dst + numBytes, 0, n - numBytes);
			n = numBytes;
		}
		if (in->ReadToRamFunc != 0) {
			if (in->ReadToRamFunc(in->nonRamID, dst, pos, n) < 0)
				tsi_Assert(in->mem, 0x2728);
		} else {
			memcpy(dst, in->privateBase + pos, n);
		}
		pos += n;
		if (pos > in->maxPos)
			tsi_Assert(in->mem, 0x2729);
		in->pos = pos;
	}
}

// NM 0089AF4E scale record set-up (names inferred): orig 134 B
#pragma code_seg(".text$0089AF4E")
void SetScaleRec(long a, long b, ScaleRec *r)
{
	long half;
	a <<= 6;
	long t = a | b;
	while ((t & 1) == 0) {
		b >>= 1;
		a >>= 1;
		t = b | a;
	}
	half = b >> 1;
	r->flag = 2;
	r->fix = FixDiv_8A1D6C(a, b);
	if (a > -32768 && a < 32768) {
		short shift = 0;
		r->a = (short)a;
		while (((b >> shift) & 1) == 0)
			shift++;
		r->shift = shift;
		r->b = b;
		r->half = half;
		r->flag = (b >> shift) != 1;
	}
}
#pragma code_seg()
