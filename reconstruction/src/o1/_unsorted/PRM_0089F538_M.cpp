// flags: o1
// T2K_0089F538 font scaler: t2kstrm.c (InputStream_0089F538; names follow the public T2K_0089F538 source).
#include <setjmp.h>
#include <string.h>
#pragma intrinsic(memset)
typedef unsigned long uint32;
struct tsiMemObject_0089F538 {
	uint32 stamp1; long numPointers; long maxPointers; void **base; jmp_buf env;
	void *cache[7]; unsigned long cacheSize[7]; int cacheInUse[7]; long nextSlot; uint32 stamp2; uint32 stamp3;
};
typedef int (*ReadDataProc)(void *id, unsigned char *dst, unsigned long pos, unsigned long n);
struct InputStream_0089F538 {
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
	tsiMemObject_0089F538 *mem;              // +0x22C
	unsigned long f230, f234;
	unsigned char f238;
};
void tsi_Assert(tsiMemObject_0089F538 *t, int err);
void *tsi_AllocMem(tsiMemObject_0089F538 *t, size_t size);
void *tsi_AllocCache(tsiMemObject_0089F538 *t, unsigned long size, int which);
void tsi_DeAllocMem(tsiMemObject_0089F538 *t, void *p);
void tsi_EmergencyShutDown(tsiMemObject_0089F538 *t);
void tsi_DeleteMemhandler(tsiMemObject_0089F538 *t);
struct T1Fnt_0089F538 { char pad[0x220]; long f220; };
struct sfntClass_0089F538 {
	void *dir;                      // +0
	char pad04[0x1c];
	T1Fnt_0089F538 *t1;                      // +0x20
	char pad24[0x8c - 0x24];
	void *f8c;                      // +0x8c
	char pad90[0xb0 - 0x90];
	long fb0;                       // +0xb0
	long pad_b4;
	long fb8;                       // +0xb8
	char padbc[0xd0 - 0xbc];
	long numGlyphs;                 // +0xd0
};
struct T2KAux_0089F538 { tsiMemObject_0089F538 *mem; long a, b, c; void *f10; };
struct T2K_0089F538;
struct T2K_0089F538 {
	unsigned long stamp1;           // +0
	tsiMemObject_0089F538 *mem;              // +4
	char pad08[0x10];
	T2KAux_0089F538 *f18;                    // +0x18
	char pad1c[8];
	long f24, f28, f2c;
	char pad30[0x10];
	void (*cb)(T2K_0089F538 *, long);        // +0x40
	long cbarg;                     // +0x44
	char pad48[8];
	void *f50;
	void *f54;
	char pad58[0xcc - 0x58];
	long fcc;
	char padd0[0xe8 - 0xd0];
	long fe8;
	char padec[0x120 - 0xec];
	long f120;
	char pad124[0x178 - 0x124];
	long f178;
	char pad17c[4];
	sfntClass_0089F538 *font;                // +0x180
	long f184;
	unsigned long stamp2;           // +0x188
};
unsigned short sfnt_CharToGlyph(sfntClass_0089F538 *t, unsigned short ch);
unsigned short sfnt_T1Func(sfntClass_0089F538 *t, unsigned short x);
void *T1_8A0F13(void *t1, long a, long b);
void sfnt_C267(sfntClass_0089F538 *f, long a, long b, void **p, void **q);
void T2K_E1F5(int x);
int T2K_EFD1(long code, unsigned char grey, unsigned long cmd);
void T2K_E2DA(T2K_0089F538 *t, long code, int a, char x, char y, unsigned char grey, unsigned long cmd);
#pragma code_seg(".text$0089F538")
int T2K_HasGlyph(T2K_0089F538 *t, long code, unsigned long flags, int *errCode)
{
    long r = 1;
    *errCode = 0;
    if (flags & 8)
    {
        if (code < t->font->numGlyphs)
        {
            r = 1;
        }
    }
    else
    {
        *errCode = setjmp(t->mem->env);
        if (0 == *errCode)
        {
            sfntClass_0089F538 **pf = &t->font;
            if (sfnt_CharToGlyph(*pf, (unsigned short)code) == 0)
            {
                T1Fnt_0089F538 *t1 = (*pf)->t1;
                r = 0;
                T1Fnt_0089F538 * c_70 = t1;
                if (c_70 != 0)
                {
                    r = c_70->f220;
                }
            }
            else
            {
                r = 1;
            }
        }
        else
        {
            tsi_EmergencyShutDown(t->mem);
        }
    }
    return r;
}
#pragma code_seg()
