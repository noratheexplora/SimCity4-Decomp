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
struct Metrics {
	long valid;             // +0
	short v4, v6, v8, va;   // +4..
	long vc, v10;           // +0xC, +0x10
	short v14, v16;         // +0x14
};
struct T1Font { char pad[0x1e8]; short a1e8; short p1ea; short a1ec; short p1ee; short a1f0; short p1f2; short a1f4; short p1f6; long a1f8; short a1fc; short p1fe; short a200; };
struct MetTab { tsiMemObject *mem; long x; short a8, aa, ac, ae; long p10; short p14, a16, a18; };
struct sfntClass {
	void *dir;                      // +0
	unsigned short (*fn)(void *, unsigned short); // +4 (see below)
	char pad08[4];
	unsigned short (*fnc)(void *, unsigned short); // +0xc
	void *arg10;                    // +0x10
	unsigned short *keys;           // +0x14
	unsigned short *vals;           // +0x18
	char pad1c[4];
	T1Font *t1;                     // +0x20
	char pad24[0x4c - 0x24];
	MetTab *t4c;                    // +0x4c
	MetTab *t50;                    // +0x50
	char pad54[0x78 - 0x54];
	short f78, f7a;
	char pad7c[0xc8 - 0x7c];
	tsiMemObject *mem;              // +0xC8
};
long Fix_8A1DBD(long a);
#pragma code_seg(".text$0089C859")
unsigned short sfnt_CachedLookup(sfntClass *t, unsigned short key)
{
	unsigned short idx = key % 251;
	unsigned short val;
	unsigned short *k = t->keys;
	if (k == 0) {
		unsigned short *p = (unsigned short *)tsi_AllocMem(t->mem, 0x3EC);
		t->vals = p + 251;
		t->keys = p;
		memset(p, 0xFF, 0x1F6);
	} else if (*(unsigned short *)((char *)k + idx * 2) == key) {
		return t->vals[idx];
	}
	val = t->fnc(t->arg10, key);
	t->keys[idx] = key;
	t->vals[idx] = val;
	return val;
}
#pragma code_seg()
