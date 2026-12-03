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
struct T1Fnt { char pad[0x220]; long f220; };
struct sfntClass {
	void *dir;                      // +0
	char pad04[0x1c];
	T1Fnt *t1;                      // +0x20
	char pad24[0x8c - 0x24];
	void *f8c;                      // +0x8c
	char pad90[0xb0 - 0x90];
	long fb0;                       // +0xb0
	long pad_b4;
	long fb8;                       // +0xb8
	char padbc[0xd0 - 0xbc];
	long numGlyphs;                 // +0xd0
};
struct T2KAux { tsiMemObject *mem; long a, b, c; void *f10; };
struct T2K;
struct T2K {
	unsigned long stamp1;           // +0
	tsiMemObject *mem;              // +4
	char pad08[0x10];
	T2KAux *f18;                    // +0x18
	char pad1c[8];
	long f24, f28, f2c;
	char pad30[0x10];
	void (*cb)(T2K *, long);        // +0x40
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
	sfntClass *font;                // +0x180
	long f184;
	unsigned long stamp2;           // +0x188
};
unsigned short sfnt_CharToGlyph(sfntClass *t, unsigned short ch);
unsigned short sfnt_T1Func(sfntClass *t, unsigned short x);
void *T1_8A0F13(void *t1, long a, long b);
void sfnt_C267(sfntClass *f, long a, long b, void **p, void **q);
int T2K_EFD1(long code, unsigned char grey, unsigned long cmd);
void T2K_E2DA(T2K *t, long code, int a, char x, char y, unsigned char grey, unsigned long cmd);
extern "C" void Done_8a2c7d(void *g);
struct T2KRec {
	char p0[4];
	tsiMemObject *mem;     // +4
	char p8[0x30 - 8];
	int own118;            // +0x30
	int own11c;            // +0x34
	char p38[0x104 - 0x38];
	void *glyph;           // +0x104
	char p108[0x118 - 0x108];
	void *buf118;          // +0x118
	void *buf11c;          // +0x11c
};
#pragma code_seg(".text$0089E1F5")
static void T2K_Release(int level, T2KRec *t)
{
	Done_8a2c7d(t->glyph);
	t->glyph = 0;
	if (level > 0) {
		if (t->buf118 != 0 && t->own118 != 0) {
			if (t->buf118 == t->mem->cache[5])
				t->mem->cacheInUse[5] = 1;
			else
				tsi_DeAllocMem(t->mem, t->buf118);
			t->buf118 = 0;
			if (level > 99 && t->mem->cacheSize[5] > 0x100) {
				tsi_DeAllocMem(t->mem, t->mem->cache[5]);
				t->mem->cache[5] = 0;
				t->mem->cacheSize[5] = 0;
				t->mem->cacheInUse[5] = 1;
			}
		}
		if (t->buf11c != 0 && t->own11c != 0) {
			tsi_DeAllocMem(t->mem, t->buf11c);
			t->buf11c = 0;
		}
	}
}
#pragma code_seg(".text$0089E29E")
void T2K_ReleaseSafe(T2KRec *t, int level, int *err)
{
	if ((*err = setjmp(t->mem->env)) == 0)
		T2K_Release(level, t);
	else
		tsi_EmergencyShutDown(t->mem);
}
#pragma code_seg(".text$0089F23B")
void T2K_RenderGlyph(T2K *t, long code, char xFrac, char yFrac, unsigned char grey, unsigned long cmd, int *errCode)
{
	unsigned long ucmd = cmd;
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0) {
		int one;
		if (t->mem->stamp2 != 0xAA005501) tsi_Assert(t->mem, 0x2723);
		t->font->fb0 = ucmd & 0x80;
		t->font->fb8 = grey;
		ucmd &= 0xFFFE;
		one = 1;
		t->f28 = (t->f24 != 0 && t->cb == 0 && (ucmd & 0x100) == 0) ? one : 0;
		t->f2c = ~(ucmd >> 8) & one;
		if (t->f178 != 0 && (ucmd & 2) != 0) {
			if (T2K_EFD1(code, grey, ucmd) != 0) {
				t->f120 = one;
				goto done;
			}
		}
		t->f120 = 0;
		T2K_E2DA(t, code, 0, xFrac, yFrac, grey, ucmd);
		t->fe8 = 0;
		t->fcc = one;
	done:
		if (t->cb != 0)
			t->cb(t, t->cbarg);
	} else {
		tsi_EmergencyShutDown(t->mem);
	}
}
#pragma code_seg(".text$0089F353")
void T2K_NewTransformation(T2K *t, long a, long b, int *errCode)
{
	sfntClass *font = t->font;
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0) {
		tsi_DeAllocMem(t->mem, t->f50);
		t->f50 = 0;
		tsi_DeAllocMem(t->mem, t->f54);
		t->f54 = 0;
		if (font->t1 != 0)
			t->f50 = T1_8A0F13(font->t1, a, b);
		else
			sfnt_C267(font, a, b, &t->f50, &t->f54);
	} else {
		tsi_EmergencyShutDown(t->mem);
	}
}
#pragma code_seg(".text$0089F3E6")
void T2K_DeleteT2K(T2K *t, int *errCode)
{
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0) {
		T2KAux *x;
		if (t->stamp1 != 0x5A1234A5 || t->stamp2 != 0xA5FEDC5A)
			tsi_Assert(t->mem, 0x2717);
		T2K_Release(2, (T2KRec *)t);
		tsi_DeAllocMem(t->mem, t->font->f8c);
		t->font->f8c = 0;
		tsi_DeAllocMem(t->mem, t->f50);
		tsi_DeAllocMem(t->mem, t->f54);
		x = t->f18;
		if (x != 0) {
			tsi_DeAllocMem(x->mem, x->f10);
			tsi_DeAllocMem(x->mem, x);
		}
		tsi_DeleteMemhandler(t->mem);
		tsi_DeAllocMem(t->mem, t);
	} else {
		tsi_EmergencyShutDown(t->mem);
	}
}
#pragma code_seg(".text$0089F4B2")
unsigned short T2K_GetGlyphIndex(T2K *t, unsigned short ch, int *errCode)
{
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0)
		return sfnt_CharToGlyph(t->font, ch);
	tsi_EmergencyShutDown(t->mem);
	return 0;
}
#pragma code_seg(".text$0089F4F3")
long T2K_GetT1Value(T2K *t, unsigned short x, int *errCode)
{
	long r;
	*errCode = setjmp(t->mem->env);
	if (*errCode == 0)
		r = sfnt_T1Func(t->font, x);
	else
		tsi_EmergencyShutDown(t->mem);
	return r;
}
#pragma code_seg()
