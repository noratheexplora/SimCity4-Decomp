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

#pragma code_seg(".text$0089A8C5")
void PRIVATE_FillCache(InputStream *in, long size)
{
	if (in->ReadToRamFunc != 0) {
		long n = 512;
		if (size < n) n = size;
		in->cacheRemaining = size - n;
		in->privateBase = in->cache;
		if (in->ReadToRamFunc(in->nonRamID, in->cache, in->pos, n) < 0)
			tsi_Assert(in->mem, 0x2728);
		in->cacheCount = n;
		in->cachePos = in->pos;
	}
}
#pragma code_seg(".text$0089A965")
long ReadInt32(InputStream *in)
{
	unsigned long pos = in->pos;
	unsigned char *p = in->privateBase;
	unsigned char buffer[4];
	long v;
	if (p != 0) {
		long off = pos;
		if (in->ReadToRamFunc != 0) {
			if (pos - in->cachePos + 4 > in->cacheCount) PRIVATE_Refill(in);
			off = pos - in->cachePos;
		}
		p += off;
	} else {
		p = buffer;
		if (in->ReadToRamFunc(in->nonRamID, p, pos, 4) < 0)
			tsi_Assert(in->mem, 0x2728);
	}
	in->pos = pos + 4;
	v = *p++;
	v = (v << 8) | *p++;
	v = (v << 8) | *p++;
	v = (v << 8) | *p;
	return v;
}
#pragma code_seg(".text$0089A9FA")
short ReadInt16(InputStream *in)
{
	unsigned long pos = in->pos;
	unsigned char *p = in->privateBase;
	unsigned char buffer[2];
	if (p != 0) {
		long off = pos;
		if (in->ReadToRamFunc != 0) {
			if (pos - in->cachePos + 2 > in->cacheCount) PRIVATE_Refill(in);
			off = pos - in->cachePos;
		}
		p += off;
	} else {
		p = buffer;
		if (in->ReadToRamFunc(in->nonRamID, p, pos, 2) < 0)
			tsi_Assert(in->mem, 0x2728);
	}
	in->pos = pos + 2;
	return (short)((p[0] << 8) | p[1]);
}
#pragma code_seg(".text$0089AB40")
long SizeInStream(InputStream *in)
{
	return in->maxPos - in->baseAddr;
}
#pragma code_seg(".text$0089AB51")
unsigned char *ExtractPtr(InputStream *in)
{
	if (in->privateBase == 0 && in->ReadToRamFunc != 0) {
		in->flag = 1;
		in->privateBase = (unsigned char *)tsi_AllocMem(in->mem, in->maxPos);
		if (in->ReadToRamFunc(in->nonRamID, in->privateBase, 0, in->maxPos) < 0)
			tsi_Assert(in->mem, 0x2728);
	}
	return in->privateBase + in->baseAddr;
}
#pragma code_seg(".text$0089AC7E")
InputStream *New_InputStream2(tsiMemObject *mem, unsigned char *data, long size, int *errCode)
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
	s = (InputStream *)tsi_AllocMem(mem, 0x23C);
	s->privateBase = data;
	s->mem = mem;
	s->ReadToRamFunc = 0;
	s->nonRamID = 0;
	s->cacheCount = 0;
	s->cachePos = 0;
	s->pos = 0;
	s->baseAddr = 0;
	s->maxPos = size;
	s->f230 = 0;
	s->f234 = 0;
	s->flag = 3;
	s->f238 = 0;
done:
	return s;
}
#pragma code_seg(".text$0089AD13")
InputStream *New_InputStream(tsiMemObject *mem, void *nonRamID, ReadDataProc proc, long size, int *errCode)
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
	s = (InputStream *)tsi_AllocMem(mem, 0x23C);
	s->ReadToRamFunc = proc;
	s->nonRamID = nonRamID;
	s->mem = mem;
	s->privateBase = 0;
	s->cacheCount = 0;
	s->cachePos = 0;
	s->pos = 0;
	s->baseAddr = 0;
	s->maxPos = size;
	s->f230 = 0;
	s->f234 = 0;
	s->flag = 4;
	s->f238 = 0;
done:
	return s;
}
#pragma code_seg(".text$0089ADAB")
void Rewind_InputStream(InputStream *in)
{
	in->pos = in->baseAddr;
	if (in->pos < in->cachePos) {
		in->cacheCount = 0;
		in->cachePos = 0;
	}
}
#pragma code_seg(".text$0089ADD0")
void Seek_InputStream(InputStream *in, long offset)
{
	in->pos = in->baseAddr + offset;
	if (in->pos < in->cachePos) {
		in->cacheCount = 0;
		in->cachePos = 0;
	}
}
#pragma code_seg(".text$0089ADFB")
long Tell_InputStream(InputStream *in)
{
	return in->pos - in->baseAddr;
}
#pragma code_seg(".text$0089AE0C")
void Delete_InputStream(InputStream *in, int *errCode)
{
	if (in != 0) {
		if (errCode != 0) {
			int err = setjmp(in->mem->env);
			*errCode = err;
			if (err != 0) {
				tsi_EmergencyShutDown(in->mem);
				return;
			}
		}
		if (in->flag == 1) {
			tsi_DeAllocMem(in->mem, in->privateBase);
			tsi_DeAllocMem(in->mem, in);
		} else {
			tsiMemObject *m = in->mem;
			if (in == (InputStream *)m->cache[2]) {
				m->cacheInUse[2] = 1;
			} else {
				tsi_DeAllocMem(m, in);
			}
		}
	}
}
#pragma code_seg()
