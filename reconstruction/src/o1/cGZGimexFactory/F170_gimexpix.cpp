// flags: o1
// Gimex codec pixel-format conversion (cClassA2FFB5D3 helpers): register-argument
// static converters between 16-bit surface formats and 32-bit ARGB, and the row
// copy/convert members that call them (names inferred).
#include <string.h>

struct GRect { int left, top, right, bottom; };
struct GSurfInfo
{
	unsigned format;
	unsigned bits;
	GSurfInfo(unsigned v);   // 0x0044A490
	GSurfInfo() {}
};
class cIGimexSurface
{
public:
	virtual void S0();
	virtual void S1();
	virtual void S2();
	virtual bool Create(int w, int h, GSurfInfo fmt);        // 3 (+0x0C)
	virtual void S4();                                       // 4 (+0x10)
	virtual void S5();
	virtual bool Lock(unsigned flags);                       // 6 (+0x18)
	virtual bool Unlock(unsigned flags);                     // 7 (+0x1C)
	virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11();
	virtual void S12(); virtual void S13();
	virtual void SetInfo(GSurfInfo *info);                   // 14 (+0x38)
	virtual void GetInfo(GSurfInfo *info);                   // 15 (+0x3C)
	virtual int GetBpp();                                    // 16 (+0x40)
	virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20();
	virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
	virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28();
	virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32();
	virtual void S33();
	virtual char *GetBits();                                 // 34 (+0x88)
	virtual unsigned GetStride();                            // 35 (+0x8C)
	virtual void S36(); virtual void S37(); virtual void S38();
	virtual bool IsLocked();                                 // 39 (+0x9C)
};

struct GImage
{
	int pad[4];
	int width;      // +0x10
	int height;     // +0x14
	int bitCount;   // +0x18
	int pad2[3];
	unsigned char palette[256][4];   // +0x28
};

class cClassCA316C55
{
public:
	virtual void P0(); virtual void P1();
	virtual unsigned Release();
	virtual void P3(); virtual void P4(); virtual void P5();
	virtual bool Begin(int kind, int one);          // 6 (+0x18)
	virtual bool Write(void *desc, void *buf, unsigned rowBytes);   // 7 (+0x1C)
	virtual void End();                             // 8 (+0x20)
};
class cClass2A316C02
{
public:
	virtual void P0(); virtual void P1();
	virtual unsigned Release();
	virtual void P3(); virtual void P4(); virtual void P5();
	virtual bool Begin(int kind, unsigned *count);  // 6 (+0x18)
	virtual GImage *GetImage(unsigned index);       // 7 (+0x1C)
	virtual bool Read(GImage *img, void *buf, unsigned rowBytes);   // 8 (+0x20)
	virtual void FreeImage(GImage *img);            // 9 (+0x24)
	virtual void End();                             // 10 (+0x28)
};

struct tRZFileBuffer
{
	char *b;
	char *e;
	char *c;
	void ResizeNotInline(unsigned n);   // 0x00478AA0
};

struct GBmpDesc
{
	int f0;
	int size;
	int kind;
	int f0c;
	int width;
	int height;
	int bpp;
	int bpp2;
	int f20;
	int f24;
	char pad[0x428 - 0x28];
	int f428;
	int f42c;
	int f430;
	int dataSize;
	int alphaBits;
	int rBits;
	int gBits;
	int bBits;
	char tail[0x2a70 - 0x448];
};

unsigned PackRGB565(unsigned char r, unsigned char g, unsigned char b);     // 0x0090AE0E
unsigned PackRGB555(unsigned char r, unsigned char g, unsigned char b);     // 0x0090AE31
unsigned PackARGB4444(unsigned char r, unsigned char g, unsigned char b);   // 0x0090AE54
unsigned PackRGB555B(unsigned char r, unsigned char g, unsigned char b);    // 0x0090AE31 (the same code under another name)

#define R5(s) ((((s) >> 10) & 0x1f) * 255 / 31)

// 16-bit to 32-bit ARGB converters (register arguments: count, dst, src); the first six are
// compiled for speed (16-byte aligned)
#pragma optimize("t", on)
#pragma code_seg(".text$0090AE80")
static void Conv1555ToArgb(unsigned count, unsigned *dst, const unsigned short *src)
{
	unsigned *q = dst;
	const unsigned short *p = src;
	while (count--)
	{
		unsigned s = *p;
		unsigned r = ((s >> 10) & 0x1f) * 255 / 31;
		unsigned g = ((s >> 5) & 0x1f) * 255 / 31;
		unsigned b = (s & 0x1f) * 255 / 31;
		*q = (((0xff << 8 | r) << 8 | g) << 8) | b;
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090AF20")
static void Conv565ToArgb(unsigned count, unsigned *dst, const unsigned short *src)
{
	unsigned *q = dst;
	const unsigned short *p = src;
	while (count--)
	{
		unsigned s = *p;
		unsigned r = ((s >> 11) & 0x1f) * 255 / 31;
		unsigned g = ((s >> 5) & 0x3f) * 255 / 63;
		unsigned b = (s & 0x1f) * 255 / 31;
		*q = (((0xff << 8 | r) << 8 | g) << 8) | b;
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090AFC0")
static void Conv1555AToArgb(unsigned count, unsigned *dst, const unsigned short *src)
{
	unsigned *q = dst;
	const unsigned short *p = src;
	while (count--)
	{
		unsigned s = *p;
		unsigned r = ((s >> 10) & 0x1f) * 255 / 31;
		unsigned g = ((s >> 5) & 0x1f) * 255 / 31;
		unsigned b = (s & 0x1f) * 255 / 31;
		unsigned a = ((s >> 15) & 1) * 0xff000000;
		*q = (((r << 8) | g) << 8 | b) | a;
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090B070")
static void ConvArgbTo1555(unsigned count, const unsigned *src, unsigned short *dst)
{
	unsigned short *q = dst;
	const unsigned *p = src;
	while (count--)
	{
		unsigned v = *p;
		*q = (unsigned short)(((v >> 9) & 0xfc00) | ((v >> 6) & 0x3e0) | ((v >> 3) & 0x1f) | 0x8000);
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090B0C0")
static void ConvArgbTo565(unsigned count, const unsigned *src, unsigned short *dst)
{
	unsigned short *q = dst;
	const unsigned *p = src;
	while (count--)
	{
		unsigned v = *p;
		*q = (unsigned short)(((v >> 8) & 0xf800) | ((v >> 6) & 0x3e0) | ((v >> 3) & 0x1f));
		p++;
		q++;
	}
}

#pragma code_seg(".text$0090B110")
static void ConvArgbTo1555A(unsigned count, const unsigned *src, unsigned short *dst)
{
	unsigned short *q = dst;
	const unsigned *p = src;
	while (count--)
	{
		unsigned v = *p;
		*q = (unsigned short)(((v >> 9) & 0x7c00) | ((v >> 6) & 0x3e0) | ((v >> 3) & 0x1f) | ((v >> 16) & 0x8000));
		p++;
		q++;
	}
}

#pragma optimize("t", off)
#pragma code_seg(".text$0090B3C1")
static void ConvArgbTo4444(unsigned count, const unsigned *src, unsigned short *dst)
{
	while (count--)
	{
		unsigned v = *src;
		*dst = (unsigned short)(((v >> 16) & 0xfffff000) | ((v >> 12) & 0xffff0f00) | ((v >> 8) & 0xffff00f0) | ((v >> 4) & 0xf));
		src++;
		dst++;
	}
}

#pragma code_seg(".text$0090B408")
static void Conv4444ToArgb(unsigned count, const unsigned short *src, unsigned *dst)
{
	while (count--)
	{
		unsigned w = *src;
		*dst = (((((w & 0xf00000) | (w >> 20)) >> 4) | (w & 0xf000)) >> 4) | (w & 0xf0);
		src++;
		dst++;
	}
}
#pragma code_seg()

// Anchor: keeps the register-convention converters referenced (their real callers ReadSurface/WriteSurface are near misses).
template<int N> struct cF170PixAnchor
{
	static __declspec(noinline) void Run(unsigned width, unsigned *d32, const unsigned *s32, unsigned short *d16, const unsigned short *s16)
	{
		Conv1555ToArgb(width, d32, s16);
		Conv565ToArgb(width, d32, s16);
		Conv1555AToArgb(width, d32, s16);
		Conv4444ToArgb(width, s16, d32);
		ConvArgbTo1555(width, s32, d16);
		ConvArgbTo565(width, s32, d16);
		ConvArgbTo1555A(width, s32, d16);
		ConvArgbTo4444(width, s32, d16);
	}
};
template struct cF170PixAnchor<0>;
