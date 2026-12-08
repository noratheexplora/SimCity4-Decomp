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

#pragma code_seg(".text$0089A92B")
int PRIVATE_Refill(InputStream *in)
{
	long avail = in->maxPos - in->pos;
	long n = avail;
	if (n > 8) n = 8;
	if ((long)in->cacheRemaining > n) n = in->cacheRemaining;
	if (n > avail) n = avail;
	PRIVATE_FillCache(in, n);
	return 0;
}
#pragma code_seg(".text$0089AA77")
void ReadSegment(InputStream *in, unsigned char *dest, long numBytes)
{
	if (numBytes > 0) {
		unsigned long pos = in->pos;
		if (pos + numBytes > in->maxPos) {
			long n = in->maxPos - pos;
			if (n < 0) tsi_Assert(in->mem, 0x2729);
			if (n < numBytes) memset(dest + n, 0, numBytes - n);
			numBytes = n;
		}
		if (in->ReadToRamFunc != 0) {
			if (in->ReadToRamFunc(in->nonRamID, dest, pos, numBytes) < 0)
				tsi_Assert(in->mem, 0x2728);
		} else {
			memcpy(dest, in->privateBase + pos, numBytes);
		}
		pos += numBytes;
		if (pos > in->maxPos) tsi_Assert(in->mem, 0x2729);
		in->pos = pos;
	}
}
#pragma code_seg(".text$0089ABAD")
InputStream *New_InputStream3(tsiMemObject *mem, InputStream *in, long offset, long length, int useCache, int *errCode)
{
	InputStream *s;
	if (errCode != 0) {
		int err = setjmp(mem->env);
		*errCode = err;
		if (err != 0) {
			s = 0;
			tsi_EmergencyShutDown(mem);
			goto done;
		}
	}
	if (useCache != 0)
		s = (InputStream *)tsi_AllocCache(mem, 0x23C, 2);
	else
		s = (InputStream *)tsi_AllocMem(mem, 0x23C);
	s->mem = mem;
	s->privateBase = in->privateBase;
	s->ReadToRamFunc = in->ReadToRamFunc;
	s->nonRamID = in->nonRamID;
	s->cacheCount = 0;
	s->cachePos = 0;
	s->maxPos = (s->pos = s->baseAddr = in->baseAddr + offset) + length;
	s->f230 = 0;
	s->f234 = 0;
	s->flag = 2;
	s->f238 = 0;
	PRIVATE_FillCache(s, length);
done:
	return s;
}
#pragma code_seg(".text$0089AE94")
unsigned long ReadVarUInt(InputStream *in)
{
	unsigned long value = 0;
	int shift = 0;
	unsigned char b;
	do {
		if (in->privateBase != 0) {
			if (in->ReadToRamFunc != 0) {
				if (in->pos - in->cachePos + 1 > in->cacheCount) PRIVATE_Refill(in);
				b = in->privateBase[in->pos - in->cachePos];
			} else {
				b = in->privateBase[in->pos];
			}
			in->pos++;
		} else {
			unsigned long pos = in->pos;
			in->pos = pos + 1;
			if (in->ReadToRamFunc(in->nonRamID, &in->byteBuf, pos, 1) < 0) {
				tsi_Assert(in->mem, 0x2728);
				b = 0;
			} else
				b = in->byteBuf;
		}
		value |= (unsigned long)(b & 0x7F) << shift;
		shift += 7;
	} while ((signed char)b < 0);
	return value;
}
#pragma code_seg()
