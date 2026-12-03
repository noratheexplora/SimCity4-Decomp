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

struct GlyphP {
	tsiMemObject *mem;     // +0
	char p4[4];
	int maxPts;            // +8
	char pc[0x38 - 0xc];
	short nPts;            // +0x38
	char p3a[0x44 - 0x3a];
	short *x;              // +0x44
	short *y;              // +0x48
	unsigned char *on;     // +0x4c
	void *block;           // +0x50
};
extern "C" void Zone_Alloc(GlyphP *g, int n);   // 8A2C3A
#pragma code_seg(".text$008A2CFB")
void AddPt(GlyphP *g, short x, short y, unsigned char on)
{
	int k;
	if (g->nPts >= g->maxPts) {
		void *oldBlock = g->block;
		unsigned char *oldOn = g->on;
		short *oldY = g->y;
		short *oldX = g->x;
		int n;
		Zone_Alloc(g, g->maxPts + (g->maxPts >> 1) + 0x20);
		n = g->nPts + 4;
		{ short *nx = g->x, *ny = g->y; unsigned char *no = g->on; int i;
		for (i = 0; i < n; i++) { nx[i] = oldX[i]; ny[i] = oldY[i]; no[i] = oldOn[i]; } }
		if (oldBlock == g->mem->cache[1])
			g->mem->cacheInUse[1] = 1;
		else
			tsi_DeAllocMem(g->mem, oldBlock);
	}
	k = g->nPts;
	g->x[k] = x;
	g->y[k] = y;
	g->on[k] = on;
	g->nPts = k + 1;
}
#pragma code_seg()
