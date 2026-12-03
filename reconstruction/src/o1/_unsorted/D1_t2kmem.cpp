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
#include <stdlib.h>
// MATCH 0089A594 tsi_NewMemhandler (names follow the public T2K source): orig 158 B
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

#pragma code_seg()
