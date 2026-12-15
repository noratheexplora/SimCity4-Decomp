// flags: o1
// Bitmap row converters of the first image family (the buffer is at +0x1C,
// like cGZImageConv2): inferred names.
#include <string.h>
#include "gzcom.h"

struct tFmt
{
	uint32_t a, b;
};

class tBuf : public cIGZUnknown
{
public:
	virtual bool SetSize(uint32_t w, uint32_t h, tFmt f) = 0;   // +0x0C
	virtual void Reset() = 0;                                  // +0x10
	virtual void s5() = 0;
	virtual bool Lock(uint32_t flags) = 0;                     // +0x18
	virtual bool Unlock(uint32_t flags) = 0;                   // +0x1C
	virtual void s8() = 0;
	virtual uint32_t GetWidth() = 0;                           // +0x24
	virtual uint32_t GetHeight() = 0;                          // +0x28
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;
	virtual tFmt GetFormat() = 0;                              // +0x3C
	virtual int32_t GetBitsPerPixel() = 0;                     // +0x40
	virtual uint32_t GetBytesPerPixel() = 0;                   // +0x44
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0;
	virtual void PutPixel(uint32_t x, uint32_t y, uint32_t c) = 0;   // +0x58
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0;
	virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0;   // +0x78
	virtual void ColorToRGB(uint32_t c, uint8_t *r, uint8_t *g, uint8_t *b) = 0;   // +0x7C
	virtual void s32() = 0; virtual void s33() = 0;
	virtual uint8_t *Bits() = 0;                               // +0x88
	virtual uint32_t Pitch() = 0;                               // +0x8C
};

struct tDib
{
	uint32_t size;
	int32_t width;
	int32_t height;
	uint8_t pad[0x28 - 12];
	uint8_t pal[256][4];
};

bool __stdcall f135Rows24to16(tBuf *b, const uint8_t *src, int w, int h);

struct cF135Conv
{
	char pad[0x1C];
	tBuf *buf;
	bool Conv24b(const tDib *dib, const uint8_t *src);
	bool Conv24c(const tDib *dib, const uint8_t *src);
	bool Conv24d(const tDib *dib, const uint8_t *src);
	bool Conv24e(const tDib *dib, const uint8_t *src);
	bool Conv8a(const tDib *dib, const uint8_t *src);
	bool Conv8b(const tDib *dib, const uint8_t *src);
	bool Conv8c(const tDib *dib, const uint8_t *src);
	bool Conv4(const tDib *dib, const uint8_t *src);
};



#pragma code_seg(".text$0097723F")
bool __stdcall f135Rows24to16(tBuf *b, const uint8_t *src, int w, int h)
{
	int pad = w % 4;
	if (!b->Lock(0x8040))
		return false;
	uint32_t pitch = b->Pitch() >> 1;
	uint16_t *row = (uint16_t *)b->Bits() + (h - 1) * pitch;
	if (h > 0)
	{
		int y = h;
		do
		{
			uint16_t *dst = row;
			if (w > 0)
			{
				int n = w;
				do
				{
					*dst++ = (uint16_t)b->MakeColor(*src++, *src++, *src++);
				} while (--n);
			}
			src += pad;
			row -= pitch;
		} while (--y);
	}
	b->Unlock(0x8040);
	return true;
}

#pragma code_seg(".text$0097739E")
bool cF135Conv::Conv4(const tDib *dib, const uint8_t *src)
{
	uint32_t pal[16];
	int i;
	for (i = 0; i < 16; i++)
		pal[i] = buf->MakeColor(dib->pal[i][2], dib->pal[i][1], dib->pal[i][0]);
	int w = dib->width;
	int h = dib->height;
	uint32_t pitch = buf->Pitch() >> 1;
	uint8_t *bits = buf->Bits();
	int bytes = (w + (w & 1)) / 2;
	int pad = ((bytes - 1) | 3) - bytes + 1;
	if (h > 0)
	{
		int step = -(int)pitch << 1;
		uint16_t *row = (uint16_t *)(bits + (h * 2 - 2) * pitch);
		int y = h;
		do
		{
			uint16_t *dst = row;
			i = 0;
			if (w > 0)
			{
				do
				{
					int v = *src++;
					*dst++ = (uint16_t)pal[(v >> 4) & 0xf];
					i++;
					*dst++ = (uint16_t)pal[v & 0xf];
					i++;
				} while (i < w);
			}
			src += pad;
			row = (uint16_t *)((uint8_t *)row + step);
		} while (--y);
	}
	return true;
}
#pragma code_seg()


// submitted: noratheexplora
// improves: 0097739E
