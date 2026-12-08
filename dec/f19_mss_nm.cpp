// Miles Sound System (statically linked AIL code, /O2; names inferred).
// Driver table at 0xB52A78: 0x50-byte entries.
#include <stddef.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct MssBlk
{
	int f0;
	int f4;
	int f8;
	int fc;
	int f10;
	int f14;
	u16 w18;
	u8 b1a;
};

struct MssDrv
{
	u8 pad[0x30];
	int f30;
	int f34;
	int f38;
	int f3c;
	MssBlk *f40;
	MssBlk *f44;
	MssBlk *f48;
	MssBlk *f4c;
};

extern MssDrv *gMssDrv;      // 0x00B52A78 (array)
extern u8 gMssB5288E;        // 0x00B5288E
extern u8 gMssB50A7F;        // 0x00B50A7F

void *__cdecl FUN_00868a60(int size);
int __cdecl FUN_00873790(MssBlk *b, int a, int c);
void __cdecl FUN_0086d140(void *p, MssBlk *b);
int __cdecl FUN_00873570(MssBlk *b, int n);
void __cdecl FUN_00873910(void *p, int n);
int __cdecl FUN_00873880(void *p, int a, int b, int c);

#pragma code_seg(".text$00870470")
int __cdecl FUN_00870470(int idx, int n)
{
	MssDrv *d = &gMssDrv[idx];
	int flag = 0;
	if (n > 0x40000)
		n = 0x40000;
	if (!d->f40)
	{
		d->f40 = (MssBlk *)FUN_00868a60(0x3c);
		if (gMssB5288E >= 0x32)
			flag = 1;
		d->f40->f4 = 0;
		d->f40->w18 = 0xa0;
		FUN_00873790(d->f40, gMssB50A7F, flag);
		FUN_0086d140(&d->f30, d->f40);
	}
	return FUN_00873570(d->f40, n);
}

#pragma code_seg(".text$008706E0")
typedef int (__cdecl *MssReadFn)(void *, int, int, int, int);
int __cdecl FUN_008706e0(MssBlk *o, int a, int b, int c)
{
	int r;
	void *cb = (void *)o->f8;
	if (cb)
	{
		r = (*(MssReadFn *)cb)(cb, a, c, b, o->b1a);
		if (r <= 0)
			return r;
	}
	else
		r = a;
	FUN_00873880((char *)o + 0x1c, r, b, c);
	return r;
}

#pragma code_seg(".text$00870730")
void __cdecl FUN_00870730(char *o, int *p)
{
	*(float *)(o + 0x1c + 0x34) = (float)(p[0] >> 7) / (p[1] >> 8);
	FUN_00873910(o + 0x1c, 3);
}

#pragma code_seg()
