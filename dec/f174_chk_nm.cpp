// flags: o1
// T2K font scaler (names follow the public T2K source where known).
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
void *tsi_AllocMem(tsiMemObject *t, size_t size);
#define M(T, p, off) (*(T *)((char *)(p) + (off)))
extern "C" {
void Seek_89add0(InputStream *in, int pos);
void Read_89aa77(InputStream *in, void *buf, int n);
tsiMemObject *New_Mem_89a594(int *err);
void *Table_89b1f7(tsiMemObject *mem, InputStream *in);
void *Find_89c233(void *dir, unsigned long tag);
void Del_89b2b6(void *dir);
void Free_89a7c6(tsiMemObject *mem, void *p);
void DelMem_89a8a7(tsiMemObject *mem);
}
#pragma code_seg(".text$008A1986")
int Chk_8a1986(InputStream *in)
{
	unsigned char b[10];
	int ok = 0;
	Seek_89add0(in, 0);
	Read_89aa77(in, b, 10);
	if (b[0] == 0 ? ((b[1] == 1 || b[1] == 2) && b[2] == 0 && b[3] == 0)
	    : (b[0] == 'O' && b[1] == 'T' && b[2] == 'T' && b[3] == 'O')) {
		int err;
		void **o;
		tsiMemObject *mem;
		Seek_89add0(in, 0);
		mem = New_Mem_89a594(&err);
		o = (void **)tsi_AllocMem(mem, 0xd8);
		o[0] = Table_89b1f7(mem, in);
		ok = Find_89c233(o, 0x44534947) != 0;
		Del_89b2b6(o[0]);
		Free_89a7c6(mem, o);
		DelMem_89a8a7(mem);
	}
	Seek_89add0(in, 0);
	return ok;
}
#pragma code_seg()
