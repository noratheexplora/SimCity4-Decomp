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
struct TableDir;
struct sfntClass;
void Delete_Tbl1(TableDir *t);
struct Tbl2 { tsiMemObject *mem; long a, b; short *p; short *q; };
void Delete_Tbl2(Tbl2 *t);
void Delete_T1Font(void *p);          // 8A18F7
void Delete_8A7AF6(void *p);
void Delete_8A7F84(void *p);
void Delete_8A7545(void *p);
void Delete_8A4792(void *p);
struct MemBox { tsiMemObject *mem; };
struct CmapTab { tsiMemObject *mem; short a; short n; long b; MemBox **tables; unsigned char *data; };
struct Hmtx { tsiMemObject *mem; long x; long *y; };
struct Hhea { tsiMemObject *mem; long x; long y; unsigned char *p; };
struct Loca { tsiMemObject *mem; long *offs; };
struct sfntClass {
	TableDir *dir;                  // +0
	int pad4[4];
	void *cache14; void *cache18;   // +0x14, +0x18
	unsigned short unitsPerEm; short pad1e;
	void *t1;                       // +0x20
	void *o24; void *o28; void *pad2c; void *o30; void *o34;
	Hhea *hhea;                     // +0x38
	MemBox *head;                   // +0x3c
	MemBox *maxp;                   // +0x40
	Loca *loca;                     // +0x44
	Hmtx *hmtx;                     // +0x48
	MemBox *t4c, *t50;              // +0x4c, +0x50
	Tbl2 *t54, *t58;                // +0x54, +0x58
	CmapTab *cmap;                  // +0x5c
	char pad60[0xc8 - 0x60];
	tsiMemObject *mem;              // +0xC8
};
#pragma code_seg(".text$0089B12D")
static __declspec(noinline) void Free_Cmap(CmapTab *c)
{
	if (c != 0) {
		for (int i = 0; i < c->n; i++)
			tsi_DeAllocMem(c->mem, c->tables[i]);
		tsi_DeAllocMem(c->mem, c->tables);
		tsi_DeAllocMem(c->mem, c->data);
		tsi_DeAllocMem(c->mem, c);
	}
}
#pragma code_seg(".text$0089B1DD")
static __declspec(noinline) void Free_Hmtx(Hmtx *h)
{
	if (h != 0) {
		tsi_DeAllocMem(h->mem, h->y);
		tsi_DeAllocMem(h->mem, h);
	}
}
#pragma code_seg(".text$0089B530")
static __declspec(noinline) void Free_Hhea(Hhea *h)
{
	if (h != 0) {
		tsi_DeAllocMem(h->mem, h->p);
		tsi_DeAllocMem(h->mem, h);
	}
}
#pragma code_seg(".text$0089B839")
static __declspec(noinline) void Free_Loca(Loca *l)
{
	if (l != 0) {
		tsi_DeAllocMem(l->mem, l->offs);
		tsi_DeAllocMem(l->mem, l);
	}
}
#pragma code_seg(".text$0089CABE")
void Delete_sfntClass(sfntClass *t, int *errCode)
{
	if (errCode) {
		int err = setjmp(t->mem->env);
		*errCode = err;
		if (err) {
			tsi_EmergencyShutDown(t->mem);
			return;
		}
	}
	Hhea *hhea = t->hhea;
	Free_Hhea(hhea);
	Delete_Tbl1(t->dir);
	MemBox *p;
	p = t->head;
	if (p) tsi_DeAllocMem(p->mem, p);
	p = t->t4c;
	if (p) tsi_DeAllocMem(p->mem, p);
	p = t->t50;
	if (p) tsi_DeAllocMem(p->mem, p);
	Delete_Tbl2(t->t54);
	Delete_Tbl2(t->t58);
	p = t->maxp;
	if (p) tsi_DeAllocMem(p->mem, p);
	Free_Loca(t->loca);
	Free_Cmap(t->cmap);
	Free_Hmtx(t->hmtx);
	Delete_T1Font(t->t1);
	Delete_8A7AF6(t->o24);
	Delete_8A7F84(t->o28);
	Delete_8A7545(t->o30);
	Delete_8A4792(t->o34);
	tsi_DeAllocMem(t->mem, t->cache14);
	tsi_DeAllocMem(t->mem, t);
}
#pragma code_seg()
