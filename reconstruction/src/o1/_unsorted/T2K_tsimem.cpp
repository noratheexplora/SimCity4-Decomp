// flags: o1
// T2K font scaler: tsimem.c (memory handler with guarded blocks).
#include <setjmp.h>
#include <stdlib.h>
typedef unsigned long uint32;
struct tsiMemObject {
	uint32 stamp1;          // 0xAB1500FF
	long numPointers;       // +4
	long maxPointers;       // +8
	void **base;            // +0xC
	jmp_buf env;            // +0x10
	void *cache[7];         // +0x50
	unsigned long cacheSize[7]; // +0x6C
	int cacheInUse[7];      // +0x88
	long nextSlot;          // +0xA4
	uint32 stamp2;          // +0xA8
	uint32 stamp3;          // +0xAC
};
struct tsiBlock {
	uint32 magic;           // 0xAA53C5AA
	long size;
	long index;
	long pad;
};
void tsi_Assert(tsiMemObject *t, int err);
void *tsi_AllocMem(tsiMemObject *t, size_t size);
void tsi_DeAllocMem(tsiMemObject *t, void *p);
void tsi_DeleteMemhandler(tsiMemObject *t);

#pragma code_seg(".text$0089A578")
void tsi_Assert(tsiMemObject *t, int err)
{
	t->stamp2 = 0x5500AAFF;
	longjmp(t->env, err);
}
#pragma code_seg(".text$0089A632")
void tsi_EmergencyShutDown(tsiMemObject *t)
{
	if (t != 0) {
		long n = t->maxPointers;
		void **base = t->base;
		for (long i = 0; i < n; i++) {
			if (base[i] != 0) free(base[i]);
		}
		free(base);
		free(t);
	}
}
#pragma code_seg(".text$0089A670")
void *tsi_AllocMem(tsiMemObject *t, size_t size)
{
	tsiBlock *p;
	unsigned long i, n, slot;
	void **base;
	if (t == 0) tsi_Assert(t, 0x271B);
	p = (tsiBlock *)malloc(size + 0x12);
	if (p == 0) tsi_Assert(t, 0x2718);
	p->magic = 0xAA53C5AA;
	p->size = size;
	((unsigned char *)p)[size + 0x10] = 0x5A;
	((unsigned char *)p)[size + 0x11] = 0xF0;
	n = t->maxPointers;
	if (t->numPointers >= (long)n) tsi_Assert(t, 0x271C);
	base = t->base;
	slot = t->nextSlot;
	for (i = 0; (long)i < (long)n; i++) {
		if (base[slot] == 0) {
			base[slot] = p;
			p->index = slot;
			t->numPointers++;
			break;
		}
		slot = (slot + 1) % n;
	}
	t->nextSlot = slot;
	if ((long)i >= (long)n) tsi_Assert(t, 0x2721);
	return (char *)p + 0x10;
}
#pragma code_seg(".text$0089A714")
void *tsi_ReAllocMem(tsiMemObject *t, void *old, size_t size)
{
	if (old != 0) {
		tsiBlock *p = (tsiBlock *)((char *)old - 0x10);
		void **base;
		long idx;
		if (p->magic != 0xAA53C5AA) tsi_Assert(t, 0x2719);
		if (((unsigned char *)p)[p->size + 0x10] != 0x5A) tsi_Assert(t, 0x2719);
		if (((unsigned char *)p)[p->size + 0x11] != 0xF0) tsi_Assert(t, 0x2719);
		base = t->base;
		if (t->numPointers <= 0 || t->numPointers > t->maxPointers) tsi_Assert(t, 0x271D);
		idx = p->index;
		p = (tsiBlock *)realloc(p, size + 0x12);
		base[idx] = p;
		if (p == 0) tsi_Assert(t, 0x271E);
		if (p->magic != 0xAA53C5AA) tsi_Assert(t, 0x2719);
		p->size = size;
		((unsigned char *)p)[size + 0x10] = 0x5A;
		((unsigned char *)p)[size + 0x11] = 0xF0;
		if (idx >= t->maxPointers) tsi_Assert(t, 0x271F);
		return (char *)p + 0x10;
	}
	return 0;
}
#pragma code_seg(".text$0089A7C6")
void tsi_DeAllocMem(tsiMemObject *t, void *old)
{
	if (old != 0) {
		tsiBlock *p = (tsiBlock *)((char *)old - 0x10);
		unsigned long idx;
		void **base;
		if (p->magic != 0xAA53C5AA) tsi_Assert(t, 0x2719);
		if (((unsigned char *)p)[p->size + 0x10] != 0x5A) tsi_Assert(t, 0x2719);
		if (((unsigned char *)p)[p->size + 0x11] != 0xF0) tsi_Assert(t, 0x2719);
		base = t->base;
		idx = p->index;
		if (base[idx] != p) tsi_Assert(t, 0x271F);
		base[idx] = 0;
		t->numPointers--;
		free(p);
	}
}
#pragma code_seg(".text$0089A822")
void *tsi_AllocCache(tsiMemObject *t, unsigned long size, int which)
{
	if (t->cacheInUse[which] != 0) {
		t->cacheInUse[which] = 0;
		if (size > t->cacheSize[which]) {
			tsi_DeAllocMem(t, t->cache[which]);
			t->cache[which] = tsi_AllocMem(t, size);
			t->cacheSize[which] = size;
		}
		return t->cache[which];
	}
	return tsi_AllocMem(t, size);
}
#pragma code_seg(".text$0089A878")
void tsi_DeleteMemhandler(tsiMemObject *t)
{
	for (int i = 0; i < 7; i++) {
		tsi_DeAllocMem(t, t->cache[i]);
		t->cache[i] = 0;
		t->cacheSize[i] = 0;
		t->cacheInUse[i] = 1;
	}
}
#pragma code_seg(".text$0089A8A7")
void tsi_DestroyMem(tsiMemObject *t)
{
	tsi_DeleteMemhandler(t);
	free(t->base);
	free(t);
}
#pragma code_seg()
