// flags: o1
// T2K font scaler: object destructor (names inferred).
struct tsiMemObject;
void tsi_DeAllocMem(tsiMemObject *t, void *p);
struct TObj { tsiMemObject *mem; };
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
#pragma code_seg(".text$008A4792")
void Delete_Font4792(TObj *t)
{
	if (t != 0) {
		tsi_DeAllocMem(t->mem, M(void *, t, 0x32c));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x334));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x33c));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x344));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x358));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x35c));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x360));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x364));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x368));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x36c));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x370));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x374));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x2c0));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x2c8));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x2d0));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x2d8));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x2e0));
		tsi_DeAllocMem(t->mem, M(void *, t, 0x2e8));
		tsi_DeAllocMem(t->mem, t);
	}
}
#pragma code_seg()
